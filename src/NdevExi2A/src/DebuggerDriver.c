typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef int BOOL;
typedef struct OSContext OSContext;
typedef void (*OSInterruptHandler)(s16 intr, OSContext* ctx);
typedef OSInterruptHandler __OSInterruptHandler;

#define FALSE 0
#define TRUE 1
#define NULL ((void*)0)
#define DECL_ADDRESS(addr) : addr
#define ROUNDUP(x, a) (((x) + ((a) - 1)) & ~((a) - 1))

extern BOOL OSDisableInterrupts(void);
extern BOOL OSRestoreInterrupts(BOOL status);
extern u32 __OSMaskInterrupts(u32 mask);
extern u32 __OSUnmaskInterrupts(u32 mask);
extern __OSInterruptHandler __OSSetInterruptHandler(s16 intr, __OSInterruptHandler handler);
extern void __DBEXIInit(void);
extern BOOL __DBEXIReadReg(u32 cmd, void* mem, s32 size);
extern BOOL __DBEXIWriteReg(u32 cmd, const void* mem, s32 size);
extern BOOL __DBEXIReadRam(u32 cmd, void* mem, s32 size);
extern BOOL __DBEXIWriteRam(u32 cmd, const void* mem, s32 size);

extern u32 __DBRecvDataSize_805582D0;
extern u32 __DBRecvMail_805582CC;
extern u8 __DBEXIInputFlag_805582C8;
extern OSInterruptHandler __DBDbgCallback_805582C4;
extern OSInterruptHandler __DBMtrCallback_805582C0;
extern u8 lbl_80557260;

static BOOL __DBReadMailbox(u32* mailOut) {
    return __DBEXIReadReg(0x34000200, mailOut, sizeof(*mailOut));
}

static BOOL __DBRead(u32 ofs, void* dest, u32 size) {
    return __DBEXIReadRam(((ofs + 0xD10000) * 0x40) & 0x3FFFFF00, dest, size);
}

static BOOL __DBWriteMailbox(u32 mail) {
    return __DBEXIWriteReg(0xB4000100, &mail, sizeof(mail));
}

static BOOL __DBWrite(u32 ofs, const void* src, u32 size) {
    return __DBEXIWriteRam(
        (((ofs + 0xD10000) * 0x40) & 0x3FFFFF00) | 0x80000000, src, size);
}

static u32 ODEMUGenMailData(u32 ofs, u32 size) {
    return (ofs & 0xff) << 0x10 | 0x1f000000 | size & 0x1fff;
}

static u32 ODEMUGetPage(u32 mail) {
    return (mail & 0xFF0000) >> 16;
}

static u32 ODEMUGetPc2NngcOffset(u32 mail) {
    if (!(ODEMUGetPage(mail) & 0x1)) {
        return 0;
    }
    return 0x800;
}

static BOOL ODEMUIsValidMail(u32 mail) {
    return (mail & 0x1F000000) == 0x1F000000;
}

static u32 ODEMUGetSize(u32 mail) {
    return mail & 0x1FFF;
}

static u8 __DBReadUSB_CSR(void);
static void __DBWaitForSendMail(void);

void __DBMtrHandler(s16 type, OSContext* ctx) {
    __DBEXIInputFlag_805582C8 = TRUE;

    if (__DBMtrCallback_805582C0 != NULL)
        __DBMtrCallback_805582C0(0, ctx);
}

volatile unsigned int __PIRegs_803DD534[12] DECL_ADDRESS(0xCC003000);
void __DBIntrHandler(s16 type, OSContext* ctx) {
    __PIRegs_803DD534[0] = 0x1000;
    if (__DBDbgCallback_805582C4 != NULL)
        __DBDbgCallback_805582C4(type, ctx);
}

static void __DBCheckMailBox(void) {
    u8 csr = __DBReadUSB_CSR();
    if (!(csr & 0x8)) {
        u32 mail;
        __DBReadMailbox(&mail);
        if (ODEMUIsValidMail(mail)) {
            __DBRecvMail_805582CC = mail;
            __DBRecvDataSize_805582D0 = ODEMUGetSize(mail);
            __DBEXIInputFlag_805582C8 = TRUE;
        }
    }
}

static u8 __DBReadUSB_CSR(void) {
    u8 val;
    __DBEXIReadReg(0x34000000, &val, sizeof(val));
    return val;
}

void DBInitComm(u8** flagOut, OSInterruptHandler handler) {
    BOOL enabled = OSDisableInterrupts();

    *flagOut = &__DBEXIInputFlag_805582C8;
    __DBMtrCallback_805582C0 = handler;
    __DBEXIInit();

    OSRestoreInterrupts(enabled);
}

void DBInitInterrupts(void) {
    __OSMaskInterrupts(0x18000);
    __OSMaskInterrupts(0x40);
    __DBDbgCallback_805582C4 = __DBMtrHandler;
    __OSSetInterruptHandler(25, __DBIntrHandler);
    __OSUnmaskInterrupts(0x40);
}

u32 DBQueryData(void) {
    __DBEXIInputFlag_805582C8 = FALSE;

    if (__DBRecvDataSize_805582D0 == 0) {
        BOOL enabled = OSDisableInterrupts();
        __DBCheckMailBox();
        OSRestoreInterrupts(enabled);
    }

    return __DBRecvDataSize_805582D0;
}

BOOL DBRead(void* dst, u32 size) {
    BOOL enabled = OSDisableInterrupts();

    __DBRead(ODEMUGetPc2NngcOffset(__DBRecvMail_805582CC) + 0x1000, dst,
             ROUNDUP(size, 4));
    __DBRecvDataSize_805582D0 = 0;
    __DBEXIInputFlag_805582C8 = FALSE;

    OSRestoreInterrupts(enabled);

    return FALSE;
}

BOOL DBWrite(const void* src, u32 size) {
    BOOL enabled = OSDisableInterrupts();

    u32 ofs, mail;

    __DBWaitForSendMail();

    ofs = 0;
    if (!(++lbl_80557260 & 0x1)) {
        ofs = 0;
    } else {
        ofs = 0x800;
    }

    while (__DBWrite(ofs, src, ROUNDUP(size, 4)) == 0) {
    }

    __DBWaitForSendMail();

    mail = ODEMUGenMailData(lbl_80557260, size);
    while (__DBWriteMailbox(mail) == 0) {
    }

    __DBWaitForSendMail();

    OSRestoreInterrupts(enabled);

    return FALSE;
}

static void __DBWaitForSendMail(void) {
    while (__DBReadUSB_CSR() & 0x4) {
    }
}

void DBOpen(void) {}

void DBClose(void) {}
