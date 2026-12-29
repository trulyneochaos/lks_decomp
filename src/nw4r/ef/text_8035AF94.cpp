// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_80479B70[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern unsigned int GetZeroBufferAddress__Q44nw4r3snd6detail9AxManagerFv(void **p);
static inline void fn_80274D8C_lock(volatile int *pe) { *pe = OSDisableInterrupts(); }
void StopAtPoint__Q44nw4r3snd6detail7AxVoiceFPCvUl(char *self, unsigned int a2, unsigned int a3)
{
    volatile int lock0, lock1, lock2, lock3;
    char *p;
    unsigned int a;
    unsigned int b;
    unsigned int u;

    fn_80274D8C_lock(&lock0);
    if (*(char **)self == 0) {
        OSRestoreInterrupts(lock0);
        return;
    }
    u = GetZeroBufferAddress__Q44nw4r3snd6detail9AxManagerFv((void **)GetInstance__Q44nw4r3snd6detail9AxManagerFv());
    if (u != 0)
        u += 0x80000000;
    a = 0;
    switch (*(int *)(self + 0x14)) {
    case 1:
        a = u * 2 + 2;
        break;
    case 2:
        a = u;
        break;
    case 3:
        a = u >> 1;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x13e, lbl_80479B70 + 0x10);
        break;
    }
    b = 0;
    if (a2 != 0)
        a2 += 0x80000000;
    switch (*(int *)(self + 0x14)) {
    case 1:
        b = a2 * 2 + (a3 - 1) % 0xe + 2;
        break;
    case 2:
        b = a2 + a3 - 1;
        break;
    case 3:
        b = a3 + (a2 >> 1) - 1;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x13e, lbl_80479B70 + 0x10);
        break;
    }
    fn_80274D8C_lock(&lock1);
    p = *(char **)self;
    if (p == 0) {
        OSRestoreInterrupts(lock1);
    } else {
        *(unsigned short *)(p + 0x9a) = a >> 16;
        *(unsigned short *)(*(char **)self + 0x9c) = a;
        p = *(char **)self;
        if ((*(unsigned int *)(p + 0x1c) & 0x400) == 0)
            *(unsigned int *)(p + 0x1c) |= 0x1000;
        OSRestoreInterrupts(lock1);
    }
    fn_80274D8C_lock(&lock2);
    p = *(char **)self;
    if (p == 0) {
        OSRestoreInterrupts(lock2);
    } else {
        *(unsigned short *)(p + 0x9e) = b >> 16;
        *(unsigned short *)(*(char **)self + 0xa0) = b;
        p = *(char **)self;
        if ((*(unsigned int *)(p + 0x1c) & 0x400) == 0)
            *(unsigned int *)(p + 0x1c) |= 0x2000;
        OSRestoreInterrupts(lock2);
    }
    fn_80274D8C_lock(&lock3);
    p = *(char **)self;
    if (p == 0) {
        OSRestoreInterrupts(lock3);
    } else {
        *(unsigned short *)(p + 0x96) = 0;
        p = *(char **)self;
        if ((*(unsigned int *)(p + 0x1c) & 0x400) == 0)
            *(unsigned int *)(p + 0x1c) |= 0x800;
        OSRestoreInterrupts(lock3);
    }
    OSRestoreInterrupts(lock0);
}
