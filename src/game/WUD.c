#ifndef DECL_ADDRESS
#ifdef __MWERKS__
#define DECL_ADDRESS(addr) : (addr)
#else
#define DECL_ADDRESS(addr)
#endif
#endif
extern unsigned char lbl_805583D2;

// WUD.c: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803D0CAC.c
#pragma push
typedef struct S402F60 { unsigned char used; unsigned char x1[0xf]; unsigned char st; unsigned char x2[3]; unsigned short a; unsigned short b; unsigned char x3[0x1c]; } S402F60;
typedef struct E402F60 { unsigned char pad; unsigned char a : 2; unsigned char f : 1; unsigned char b : 5; } E402F60;
extern char *fn_80414494(unsigned int);
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void fn_80411BF0(int);
extern void fn_80413784(int);
extern unsigned char lbl_805477D0[];
extern const char lbl_804CB708[];
extern const char lbl_804CB720[];
extern const char lbl_804CB738[];
extern unsigned short fn_80403AE0(int, void *);
extern void fn_80400778(void *);
extern unsigned char lbl_80548508[];
extern void fn_8040B400(void);
extern unsigned char *fn_8040B080(unsigned char *, unsigned int);
extern void fn_8040C978(int, int, int);
extern int lbl_80558400;
extern unsigned char lbl_805583D8;
extern unsigned char lbl_80550740[];
extern char lbl_804D108C[];
extern int fn_8040F710(int, int);
extern void fn_80403D14(int, int, int, int, int);
extern char lbl_804CD468[];
extern void fn_8040BD78(void*, int, unsigned short*);
extern void fn_8040BF8C(void*, int, unsigned short*);
extern void fn_8040C148(void*, int, unsigned short*);
extern void fn_8040C270(void*, int, unsigned short*);
extern void fn_8040C3E4(void*, int, unsigned short*);
extern void fn_8040C504(void*, int, unsigned short*);
extern void fn_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void fn_8040CA08(void);
extern void fn_8040CB7C(void);
extern void fn_8040CED4(void);
extern void fn_8040CD18(void);
extern void fn_8040D024(void);
extern void fn_8040D210(void);
extern void fn_8040FE08(unsigned char *, int);
struct s805572A0 { unsigned short a; unsigned short b; };
void fn_80404174(unsigned short, void *);
void *fn_80413490(int, int, int);
void __ct__Q36nw4hbm3lyt16ResourceAccessorFv(void *);
extern unsigned char __vt__Q36nw4hbm3lyt19ArcResourceAccessor[];
void fn_804332C8(int, int);
int fn_80433B94(unsigned char *, int);
int fn_80433BB0(void *, int, int);
int fn_80419D3C(int, int, void (*)(int, int));
extern void fn_8040AA6C(unsigned char *, int, int);
extern void fn_8040A01C(unsigned char *, unsigned int, int, int);
extern const char *__HBMVersion[];
#define __HBMVersion (__HBMVersion[0])
extern unsigned char *getInstance__Q210homebutton10HomeButtonFv(void);
extern void calc__Q210homebutton10HomeButtonFPC17HBMControllerData(void *, void *);
extern int getSelectBtnNum__Q210homebutton10HomeButtonFv(void *);
extern void fn_80415FD0(int, int, int, int, int, unsigned long, void *, int, int, int);
extern void OSRegisterShutdownFunction(void *);
extern int fn_8042622C(void);
extern void __dl__FPv(void *);
extern void fn_8041A698(void *);
extern void fn_8041A75C(void *);
extern void (*lbl_804CF020[])(void *, unsigned char *);
extern void fn_8042939C(const char *, ...);
extern const char lbl_804D09C4[];
extern void fn_804184D8(void);
extern unsigned char lbl_805583A8;
extern int lbl_805583B8, lbl_805583C0, lbl_8055748C, lbl_805583BC;
extern unsigned char lbl_804CEDC8[];
extern void init__Q210homebutton10HomeButtonFv(void);
extern const char lbl_804CD2E8[];
extern const char lbl_804CD48C[];
extern void fn_8040AC94(void *, int);
extern const char lbl_804CD4A0[];
extern void fn_8040F868(void *);
extern void fn_8040DB18(void *, unsigned short);
extern const float lbl_804959D4[];
extern unsigned char lbl_804CA4BC[];
typedef struct {
    unsigned char flags[8];
    unsigned char firstAlarm[4][0x30];
    unsigned char secondAlarm[4][0x30];
    unsigned char *entries[4];
} StateAlarmTable;
extern unsigned char lbl_80553FF8[];
extern unsigned char* lbl_8054CF90[];
extern unsigned char lbl_8054DFA0[];
extern const char lbl_804CEF28[];
extern const char lbl_804CEF40[];
extern int fn_8041F3F4();
extern const char lbl_804D0A30[];
extern const char lbl_804D1074[];
extern const char lbl_804D0A58[];
extern unsigned int lbl_80553EB8[];
extern unsigned int lbl_80553FE0[];
extern const char* lbl_80557528;
extern int lbl_80558460;
extern void __mtspr(int, unsigned int);
unsigned char* fn_803F5DAC(unsigned char*);
extern unsigned char lbl_80544730[];
extern void fn_803F9A9C(void*, void*);
extern void fn_803F7EB0(void*, void*);
extern void fn_803FDA28(int);
extern void fn_803FDA34(void);
extern void fn_803FCD14(void);
extern void fn_803FD850(int, int);
extern unsigned char lbl_804C9738[];
extern unsigned char lbl_80544C58[];
extern unsigned char lbl_80557438[];
extern int fn_803CA3CC(void*, void*, int);
extern char lbl_804CA8A8[];
extern int fn_803FF2F0(void);
extern int fn_803FFE0C(void);
extern void fn_803FF84C(void*, void*);
extern unsigned char lbl_804C90A0[];
extern void fn_803ECB64(void);
extern void fn_803ECF20(void);
extern unsigned char lbl_805447B8[];
extern void fn_80429338(int, void*, int, int, int, int);
extern char lbl_8055F728;
extern void fn_803F9BC8(int);
extern void fn_803F7B04(void);
extern unsigned int lbl_80495750[];
typedef struct { unsigned int a, b, c, d; } Q4;
typedef struct { unsigned int x, y; } Q2;
typedef struct { short id; char pad[6]; unsigned char b8; char pad2[0x27]; int f30; } Msg34;
typedef struct { int unk0, unk4, unk8, unkC; } TRKSerialHandler;
extern unsigned char* p_bta_sys_cfg;
extern unsigned char lbl_80558390;
extern unsigned char lbl_805448F4[];
extern unsigned char lbl_80544A28[];
extern unsigned char lbl_80544C58[];
extern unsigned char lbl_804C9354[];
extern unsigned char fn_804010CC(void);
extern unsigned char fn_804015AC(unsigned int);
extern void fn_803F0BB0(void* a, int b, void* c);
extern void fn_803EF4E8(void* a, void* b);
typedef struct S805448F4 {
    unsigned char pad[0x72];
    unsigned char b72;
    unsigned char pad73;
    unsigned char t74[8];
    void (*cb)(void);
} S805448F4;
extern unsigned char BT_BD_ANY;
typedef struct {
    unsigned char pad0[0x31];
    unsigned char conn;
    unsigned char pad32[2];
    unsigned short unk34;
    unsigned char pad36[4];
    unsigned short unk3a;
    unsigned char pad3c[0x18];
    unsigned short unk54;
    unsigned char pad56[2];
    int unk58;
    unsigned char pad5c[0xc0];
} Slot80544C58;
typedef struct {
    Slot80544C58 slots[5];
    unsigned char pad58c[0x38];
    void (*cb)(void*);
} Global80544C58;
typedef struct {
    unsigned char b0;
    unsigned char pad[7];
    unsigned short w8;
} Msg80544C58;
typedef struct {
    unsigned char pad[0x10];
    unsigned int unk10;
} P80544C58;
#define G80544C58 ((Global80544C58*)lbl_80544C58)
void fn_803F6130(void);
void fn_803F52C0(void);
void fn_803F1928(void);
void fn_803F3960(void);
extern unsigned char lbl_8055F718;
extern unsigned char lbl_8055F720;
extern unsigned char lbl_804C9080[];
extern unsigned char lbl_804C9708[];
void fn_80404360(int, int);
void fn_803EBAE0(void);
void* fn_803E85A8(int);
void fn_803FF9C4(void*, int);
void fn_803F3AAC(void (*)(void));
int fn_80404298(int, int, int);
extern unsigned char lbl_804CC228[];
extern unsigned char lbl_80552988[];
extern unsigned char lbl_80547420[];
extern unsigned char lbl_804CB040[];
void fn_803FCD84(void);
void fn_803FCF10(void);
void fn_803FD0EC(void);
void fn_803FD228(void);
void fn_803FD414(void);
void fn_803FD60C(void);
void fn_803FD71C(void);
void fn_803FBEB8(void);
void fn_803EE05C(void);
void fn_8040FE6C(void*, int, int, void*, int, int);
void fn_80400404(void*, int);
void fn_803F537C(int, int, int);
void fn_803F57F8(int, int, int);
void fn_803EE6E4(void);
unsigned short fn_803F23BC(void);
void fn_803EDAA4(void);
int fn_803F2F18(void*);
void fn_803EBF34(void);
void fn_803EBB50(void*, int, unsigned char);
extern void (*lbl_80495590[])(unsigned short*);
extern unsigned char lbl_804955C4[];
extern unsigned char lbl_805449F8[];
extern unsigned char* p_bta_dm_pm_cfg;
extern void fn_803FFB64(void*, void*);
extern void fn_803EE6FC(void);
extern void fn_803EEDFC(unsigned char*, unsigned char, unsigned short, unsigned char);
extern int fn_803F6E70(int, void*, void*);
extern void fn_803EEA7C(void*, int);
extern unsigned char lbl_80547D20[];
extern void *List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(void *, int);
extern void *List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(void *, void *);
extern void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *, void *);
extern unsigned char lbl_804D1D78[];
extern void __dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern void __dt__Q36nw4hbm3lyt16ResourceAccessorFv(void *, int);
extern int fn_8042D06C(unsigned int *, int, unsigned int *);
extern int fn_8042D4E8(unsigned int *);
extern unsigned int fn_8042D4FC(const unsigned int *);
extern int fn_8042D504(void);
extern const char *scBtnName__Q210homebutton10HomeButton[];
extern const char *scFuncTouchPaneName__Q210homebutton10HomeButton[];
extern const char lbl_804CB8B4[];
extern int fn_8040402C(void *);
extern const char lbl_804CBD00[], lbl_804CBD34[];
extern unsigned char *fn_80409280(int);
extern const char lbl_804CBFB0[], lbl_804CBFD0[];
extern unsigned char *fn_8040B080(unsigned char *, unsigned int);
extern void fn_8040A604(unsigned char *, unsigned int, unsigned int);
extern void fn_8040E7C0(unsigned char *, unsigned int, int, unsigned int);
extern void fn_8040FA3C(unsigned char *);
extern void fn_8040E598(unsigned char *, int);
extern void fn_8040AA6C(unsigned char *, int, int);
extern void fn_8040E61C(unsigned char *, int);
extern void fn_8040E318(unsigned char *, int, unsigned char *);
extern void *fn_804091C8(int, void *);
extern void fn_80404480(void *, int, void *);
extern unsigned char lbl_804CA218[];
extern unsigned char lbl_804CA258[];
extern void fn_803FF98C(void*, int);
extern void fn_80400464(void*, int);
extern void fn_80400434(void*, int);
extern unsigned char fn_803FEA18(void*);
extern unsigned char lbl_804CA49C[];
void fn_803EBB9C(void*);
void fn_803E97A0(void*, int);
void fn_803EBCF0(void*, int);
void fn_80427020(void);
void fn_80426370(void);
typedef struct S80540EC0 {
    int w0;
    int pad[3];
    unsigned char b10, b11, b12, b13;
    int pad2[3];
    void (*cb)(int, int);
    int pad3;
    unsigned char b28, b29;
    unsigned char pad4[2];
    unsigned short w34;
    unsigned char pad5[2];
    unsigned char b38;
} S80540EC0;
extern S80540EC0 lbl_80540EC0;
extern unsigned char lbl_80558360;
extern unsigned char lbl_80558361;
extern unsigned char lbl_80540E80[];
void fn_803EA7D8(void *);
void fn_803EA9E0(void *, void (*)(void));
void fn_803E9B54(int, signed char);
void fn_803EB164(int);
void fn_803EAD04(void);
void fn_803EADB0(void);
void fn_803E9F10(void *, int);
typedef struct S80544C58Entry {
    unsigned short id;
    unsigned char pad0[0x108];
    unsigned short w10a;
    unsigned short w10c;
    unsigned char pad2[0xa];
    unsigned char b118;
    unsigned char enabled;
    unsigned char pad3[2];
} S80544C58Entry;
extern unsigned char lbl_80544C58[];
extern void OSCreateAlarm(void *);
extern long long OSGetTime(void);
extern unsigned int OS_BUS_CLOCK_SPEED;
extern unsigned int OS_BUS_CLOCK;
extern void fn_80399784(void *, long long, long long, void *);
extern char lbl_804CCCC4[];
extern char *fn_80407CEC(void *);
extern char *fn_80407D74(unsigned short);
extern void fn_80404480(void *, int, void *);
extern void fn_80407BEC(void *);
extern int fn_80409864(int);
extern void fn_8040967C(void);
extern int fn_80405D9C(unsigned short, int);
extern void fn_8040F9BC(unsigned char *, int);
extern void* memcpy(void*, const void*, unsigned long);
extern void* memset(void*, int, unsigned long);
extern void fn_8000449C(void *, const void *, unsigned long);
extern void* fn_803FB8CC(void*);
extern void fn_803F8FD0(void*, int, void*, void*);
extern void fn_803F8D30(void*, int, int, void*, void*);
extern void fn_803F6060(int);
extern void fn_803F5A98(void*, void*, void*);
extern void fn_803ED048(unsigned char*);
extern void fn_803ED0D8(unsigned char*);
extern void fn_803F8DF4(void*, int, void*);
extern unsigned char lbl_80495518[];

extern int fn_803E7CB4(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char lbl_804C8E38[];
extern unsigned char lbl_804C8E80[];
typedef struct {
    void (*f0)(int, int, int);
    void (*f1)(void*);
    void (*f2)(void);
} CbTable;
extern CbTable* lbl_80558378;
extern void* lbl_8055837C;
extern int fn_8042690C(void);
extern void fn_803E8844(int, int, int);
extern void fn_803EBC50(void*, int, int, int);
extern int fn_803EA1F0(void);
typedef struct OSContext { unsigned char data[0x2c8]; } OSContext;
extern void OSClearContext(OSContext *context);
extern void OSSetCurrentContext(OSContext *context);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int level);
typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
typedef __va_list_struct va_list[1];
extern void __builtin_va_info(void *);
extern unsigned char lbl_805583A0;
extern unsigned char lbl_8055747C;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void fn_803CC960(const char *, va_list);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
extern char lbl_80542F20[];
extern char lbl_80557418[];
extern void fn_803CCA5C(char *, const char *, va_list);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_803EB1D4(void);
extern char lbl_80543700[];
extern void fn_8039AEDC(void (*)(void), void *);
extern int lbl_80558384;
extern char lbl_80544700[];
extern void fn_80399808(void *);
extern void fn_803EAE78(void);
extern void fn_803E9954(void);
extern unsigned char ConfBuf_805103A0[];
extern unsigned char lbl_805183A0[];
extern unsigned char lbl_805447B8[];
extern void fn_80426324();
extern unsigned char lbl_80557428;
extern int lbl_8055742C;
extern int lbl_80558388;
extern int lbl_8055838C;
extern void fn_803FCB5C(void);
extern void fn_803EAEAC(void);
extern void fn_803EB90C(void);
extern void fn_803E96B4(void*, void*);
typedef struct LNode LNode;
struct LNode {
    LNode* next;
    int pad[2];
    int count;
};
typedef struct LHead {
    LNode* first;
    int unk_4;
    int total;
} LHead;
extern void* memset(void*, int, unsigned long);
extern void fn_803E8148(void);
extern void fn_803E936C(void);
extern int OSEnableInterrupts(void);
extern char Control_80510200[];
extern int fn_803E6FB8(void *, unsigned int, unsigned int);
void fn_803E65C4(void);
extern void fn_80415A14(int, void (*)(void), int);
extern void fn_8042682C(void);
extern void fn_803EA1FC(char);
extern int fn_803F5D34(void);
extern void* fn_803EBA90(void* p);
extern void fn_803F6060(int);
extern int fn_803F5980(void);
extern void fn_803F5990(void);
int fn_803E9AB0(void);
extern void fn_803E9ADC(void);
extern void fn_803E9AB8(void);
extern void fn_803E6488(void);
extern int lbl_805572B8;
extern char lbl_804C8BB0[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
extern void *memmove(void *dst, const void *src, unsigned long n);
extern unsigned short lbl_805526A8[];
void fn_803E3988(int result, void* block);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern void IPCSetBufferLo(int);
extern int iosCreateHeap(void *base, unsigned int size);
extern int hid_8055727C;
extern int __ios_Ipc2(void *request, int (*callback)(int, void *));
extern unsigned char bUseSerialIO[];
extern unsigned char lbl_8050FC50[];
extern int fn_803DD608(void);
extern int fn_803DD6AC(unsigned char *buf, int len);
extern void fn_803DD358(void *table, unsigned char *buf, int len);
extern void fn_803DD558();
extern void fn_803DD460(void *p, void *buf, int size);
extern unsigned char lbl_8050F750[];
extern void fn_803DD50C(void *p);

typedef void (*EXICallback)(int chan, OSContext *context);

typedef struct EXIControl {
    EXICallback exiCallback;
    EXICallback tcCallback;
    EXICallback extCallback;
    unsigned int state;
    int immLen;
    unsigned char *immBuf;
    unsigned int dev;
    unsigned int id;
    int idTime;
    int items;
    struct {
        unsigned int dev;
        EXICallback callback;
    } queue[3];
} EXIControl;

extern int fn_803D2460(double, double *);
extern double fn_803D27F8(double, double);
extern double fn_803D4014(double, double, int);
extern double fn_803D40D4(double, double, int);
extern unsigned char lbl_8054CFA0[];
extern void fn_80417AC8(void);
extern int fn_8039AF0C(void *, void *, int, int, void (*)(void), void *);
extern unsigned char bte_target_mode;
extern void fn_803EAED8(const char*, ...);
typedef struct TRKEvent {
    int type;
    unsigned int id;
    int bufferId;
} TRKEvent;

typedef struct TRKEventQueue {
    int mutex;
    int count;
    int head;
    TRKEvent events[2];
    unsigned int nextId;
} TRKEventQueue;

extern TRKEventQueue lbl_8050D7B0;
extern void Connect__Q210homebutton9RemoteSpkFl(void *self, int index);
extern void fn_803D8914(int bufferId);
extern int fn_803DA5F0(int *mutex);
extern int fn_803DA5F8(int *mutex);
extern void fn_8000449C(void *destination, const void *source, unsigned long size);
extern void *spAllocator;
extern int MEMAllocFromAllocator(void *object, int value);
extern void TRK_board_display(const char *message);
extern void fn_8000446C(void *dst, int value, unsigned long size);
extern unsigned int lbl_8050F1A8[];
static inline unsigned int trk_next_id(unsigned int *p)
{
    unsigned int id = *p;
    *p = id + 1;
    return id;
}
typedef struct WUDBuf {
    unsigned char pad0[4];
    int inUse;
    unsigned char rest[0x888];
} WUDBuf;

extern WUDBuf lbl_8050D7E0[3];
extern int fn_803D89A4(int *bufferId, void **buffer);
extern int fn_803D8610(void *buffer, const void *data, unsigned long length);
extern int fn_803DA250(void *buffer, int *bufferId, int a, int b, int c);
extern void *TRKGetBuffer(int bufferId);
extern int fn_803DCBAC(const void *data, unsigned long length);
#pragma fp_contract off

typedef struct DBCommTable {
    void (*unk_0x0)(void *arg0, void *arg1);
    int (*unk_0x4)(struct DBCommTable *table);
    void (*unk_0x8)(void);
    int (*unk_0xC)(struct DBCommTable *table);
    int (*unk_0x10)(void *arg0, int arg1);
    int (*unk_0x14)(void);
    void (*unk_0x18)(struct DBCommTable *table);
    void (*unk_0x20)(void);
    void (*unk_0x24)(void);
} DBCommTable;

extern DBCommTable gDBCommTable;
extern volatile unsigned char TRK_Use_BBA;

typedef struct WUDBufRing {
    unsigned char pad[8];
    unsigned long head;
    unsigned long tail;
    unsigned char buf[0x880];
} WUDBufRing;

typedef struct TRKNode {
    void *unk_0x0;
    void *unk_0x4;
} TRKNode;

typedef struct TRKNodeList {
    void *unk_0x0;
    void *unk_0x4;
    unsigned short unk_0x8;
    unsigned short unk_0xA;
} TRKNodeList;

#pragma dont_inline on

extern unsigned int lbl_804C82E8[];
int fn_803D0CAC(const signed char* left, const signed char* right) {
    signed char a, b;
    int raw;
    do {
        int c = *left++;
        raw = (c < 0) || (0x100 <= c);
        a = raw ? c : ((const unsigned char*)((unsigned int*)lbl_804C82E8[14])[4])[c];
        c = *right++;
        raw = (c < 0) || (0x100 <= c);
        b = raw ? c : ((const unsigned char*)((unsigned int*)lbl_804C82E8[14])[4])[c];
        if (a < b) return -1;
        if (a > b) return 1;
    } while (a != 0);
    return 0;
}

double fn_803D4014(double x, double y, int iy) {
    int ix = ((int*)&x)[0] & 0x7fffffff;
    double z, v, r;
    if (ix < 0x3e400000) {
        if ((int)x == 0) return x;
    }
    z = x * x;
    v = z * x;
    r = 8.33333333332248946124e-03 + z * (-1.98412698298579493134e-04 +
        z * (2.75573137070700676789e-06 + z * (-2.50507602534068634195e-08 +
        z * 1.58969099521155010221e-10)));
    if (iy == 0) return x + v * (-1.66666666666666324348e-01 + z * r);
    return x - ((z * (0.5 * y - v * r) - y) - v * -1.66666666666666324348e-01);
}

double fn_803D46AC(double x, double y) {
    unsigned int* high = (unsigned int*)&x;
    *high = (*high & 0x7fffffff) | (*(unsigned int*)&y & 0x80000000);
    return x;
}

double fn_803D46D8(double x) {
    double y[2], z = 0.0, r;
    int hi = ((int*)&x)[0] & 0x7fffffff;
    int n;
    if (hi <= 0x3fe921fb)
        return fn_803D27F8(x, z);
    if (hi >= 0x7ff00000)
        return x - x;
    n = fn_803D2460(x, y) & 3;
    switch (n) {
    case 0: r = fn_803D27F8(y[0], y[1]); break;
    case 1: r = -fn_803D4014(y[0], y[1], 1); break;
    case 2: r = -fn_803D27F8(y[0], y[1]); break;
    default: r = fn_803D4014(y[0], y[1], 1); break;
    }
    return r;
}

#pragma dont_inline reset
#pragma fp_contract on

double fn_803D48F0(double x, int *exp) {
    int hi = ((int *)&x)[0];
    int magnitude = hi & 0x7fffffff;
    int low = ((int *)&x)[1];
    *exp = 0;
    if (magnitude >= 0x7ff00000 || (magnitude | low) == 0)
        return x;
    if (magnitude < 0x00100000) {
        x *= 18014398509481984.0;
        hi = ((int *)&x)[0];
        magnitude = hi & 0x7fffffff;
        *exp = -54;
    }
    *exp += (magnitude >> 20) - 1022;
    ((int *)&x)[0] = (hi & 0x800fffff) | 0x3fe00000;
    return x;
}

double fn_803D4AE4(double x, double *integer) {
    int hi = ((int *)&x)[0];
    unsigned int low = ((unsigned int *)&x)[1];
    int exponent = ((hi >> 20) & 0x7ff) - 1023;
    if (exponent < 20) {
        if (exponent < 0) {
            ((unsigned int *)integer)[0] = hi & 0x80000000;
            ((unsigned int *)integer)[1] = 0;
            return x;
        } else {
            int mask = 0x000fffff >> exponent;
            if (((hi & mask) | low) == 0) {
                *integer = x;
                ((unsigned int *)&x)[0] = hi & 0x80000000;
                ((unsigned int *)&x)[1] = 0;
                return x;
            }
            ((int *)integer)[0] = hi & ~mask;
            ((unsigned int *)integer)[1] = 0;
            return x - *integer;
        }
    } else if (exponent > 51) {
        *integer = x;
        ((unsigned int *)&x)[0] = hi & 0x80000000;
        ((unsigned int *)&x)[1] = 0;
        return x;
    } else {
        unsigned int mask = 0xffffffffU >> (exponent - 20);
        if ((low & mask) == 0) {
            *integer = x;
            ((unsigned int *)&x)[0] = hi & 0x80000000;
            ((unsigned int *)&x)[1] = 0;
            return x;
        }
        ((int *)integer)[0] = hi;
        ((unsigned int *)integer)[1] = low & ~mask;
        return x - *integer;
    }
}

double fn_803D4BE0(double x) {
    double y[2], z = 0.0;
    int hi = ((int*)&x)[0] & 0x7fffffff;
    int n;
    if (hi <= 0x3fe921fb)
        return fn_803D4014(x, z, 0);
    if (hi >= 0x7ff00000)
        return x - x;
    n = fn_803D2460(x, y) & 3;
    switch (n) {
    case 0: return fn_803D4014(y[0], y[1], 1);
    case 1: return fn_803D27F8(y[0], y[1]);
    case 2: return -fn_803D4014(y[0], y[1], 1);
    default: return -fn_803D27F8(y[0], y[1]);
    }
}

double fn_803D4CB8(double x) {
    double y[2], z = 0.0;
    int hi = ((int*)&x)[0] & 0x7fffffff;
    int n;
    if (hi <= 0x3fe921fb)
        return fn_803D40D4(x, z, 1);
    if (hi >= 0x7ff00000)
        return x - x;
    n = fn_803D2460(x, y);
    return fn_803D40D4(y[0], y[1], 1 - ((n & 1) << 1));
}

void acos(void) {
    fn_803D0D54();
}

void fn_803D4D34(void) {
    fn_803D1018();
}

void fn_803D4D38(void) {
    fn_803D12B0();
}

void fn_803D4D3C(void) {
    fn_803D1520();
}

void log10(void) {
    fn_803D1B04();
}

void fn_803D4D44(void) {
    fn_803D1C18();
}

extern double fn_803D4D48(double);

void fn_803D4F90(void) {
}

double fn_803D4F94(double x) {
    return fn_803D4D48(x);
}

extern void (*lbl_8050F1AC[])(void);
extern unsigned char gTRKCPUState[];
extern unsigned char lbl_804C893C[];
extern EXIControl Ecb_8050D4D0[];
extern unsigned int __OSMaskInterrupts(unsigned int);
extern unsigned int __OSUnmaskInterrupts(unsigned int);
extern int fn_8039F074(int);
#pragma scheduling off
void SetExiInterruptMask(int chan, EXIControl *exi) {
    const EXIControl *blocks = Ecb_8050D4D0;
    switch (chan) {
    case 0:
        if ((!exi->exiCallback && !blocks[2].exiCallback) || (exi->state & 16))
            __OSMaskInterrupts(0x410000);
        else
            __OSUnmaskInterrupts(0x410000);
        break;
    case 1:
        if (!exi->exiCallback || (exi->state & 16))
            __OSMaskInterrupts(0x80000);
        else
            __OSUnmaskInterrupts(0x80000);
        break;
    case 2:
        if (!fn_8039F074(25) || (exi->state & 16))
            __OSMaskInterrupts(0x40);
        else
            __OSUnmaskInterrupts(0x40);
        break;
    }
}
#pragma scheduling reset
extern int EXIImm(int chan, void *buffer, int length, int mode, EXICallback callback);
extern int EXISync(int chan);
int fn_803D5304(int chan, char *bytes, int length, int mode)
{
    while (length != 0) {
        int chunk = length < 4 ? length : 4;
        if (!EXIImm(chan, bytes, chunk, mode, 0))
            return 0;
        if (!EXISync(chan))
            return 0;
        bytes += chunk;
        length -= chunk;
    }
    return 1;
}

#pragma scheduling off
#pragma opt_propagation off
int EXIDma(int chan, void *buffer, int length, int mode, EXICallback callback)
{
    volatile EXIControl *exi = &Ecb_8050D4D0[chan];
    int enabled = OSDisableInterrupts();
    unsigned int ioBase = 0xcd000000;
    volatile unsigned int *regs;
    if ((exi->state & 3) || !(exi->state & 4)) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->tcCallback = callback;
    if (callback != 0) {
        regs = (volatile unsigned int *)(ioBase + chan * 0x14);
        regs[0x1a00] = (regs[0x1a00] & 0x7f5) | 8;
        __OSUnmaskInterrupts(0x200000U >> (chan * 3));
    }
    exi->state |= 1;
    regs = (volatile unsigned int *)(ioBase + chan * 0x14);
    regs[0x1a01] = (unsigned int)buffer & ~31U;
    regs[0x1a02] = length;
    regs[0x1a03] = (mode << 2) | 3;
    OSRestoreInterrupts(enabled);
    return 1;
}
#pragma opt_propagation reset
#pragma scheduling reset
extern void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling off
#pragma dont_inline on
EXICallback fn_803D571C(int chan, EXICallback callback)
{
    EXIControl *blocks = Ecb_8050D4D0;
    EXIControl *exi = &blocks[chan];
    int enabled = OSDisableInterrupts();
    EXICallback previous = exi->exiCallback;
    exi->exiCallback = callback;
    if (chan != 2)
        SetExiInterruptMask(chan, exi);
    else
        SetExiInterruptMask(0, blocks);
    OSRestoreInterrupts(enabled);
    return previous;
}
#pragma dont_inline reset
#pragma scheduling reset
extern unsigned long spHomeButtonObj__Q210homebutton10HomeButton[8];
#pragma scheduling off
void EXTIntrruptHandler(short interrupt, OSContext *context)
{
    int chan;
    EXIControl *exi;
    EXICallback callback;

    chan = (interrupt - 11) / 3;
    __OSMaskInterrupts(0x500000u >> (3 * chan));
    exi = &Ecb_8050D4D0[chan];
    callback = exi->extCallback;
    exi->state &= ~8;
    if (callback) {
        OSContext exceptionContext;
        OSClearContext(&exceptionContext);
        OSSetCurrentContext(&exceptionContext);
        exi->extCallback = 0;
        callback(chan, context);
        OSClearContext(&exceptionContext);
        OSSetCurrentContext(context);
    }
}
#pragma dont_inline on
int EXILock(int chan, unsigned int dev, EXICallback unlockedCallback)
{
    EXIControl *exi = &Ecb_8050D4D0[chan];
    int enabled;
    int i;

    enabled = OSDisableInterrupts();
    if (exi->state & 16) {
        if (unlockedCallback) {
            for (i = 0; i < exi->items; i++) {
                if (exi->queue[i].dev == dev) {
                    OSRestoreInterrupts(enabled);
                    return 0;
                }
            }
            exi->queue[exi->items].callback = unlockedCallback;
            exi->queue[exi->items].dev = dev;
            exi->items++;
        }
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->state |= 16;
    exi->dev = dev;
    SetExiInterruptMask(chan, exi);
    OSRestoreInterrupts(enabled);
    return 1;
}
int EXIUnlock(int chan)
{
    EXIControl *exi = &Ecb_8050D4D0[chan];
    int enabled;
    EXICallback unlockedCallback;

    enabled = OSDisableInterrupts();
    if (!(exi->state & 16)) {
        OSRestoreInterrupts(enabled);
        return 0;
    }
    exi->state &= ~16;
    SetExiInterruptMask(chan, exi);
    if (0 < exi->items) {
        unlockedCallback = exi->queue[0].callback;
        if (0 < --exi->items) {
            memmove(&exi->queue[0], &exi->queue[1], sizeof(exi->queue[0]) * exi->items);
        }
        unlockedCallback(chan, 0);
    }
    OSRestoreInterrupts(enabled);
    return 1;
}
#pragma dont_inline reset
extern int EXIGetID(int, unsigned int, unsigned int *);
extern void OSRegisterVersion(const char *);
extern void SISetSamplingRate(void *);
extern void SIInterruptHandler(int, void *);
extern void __OSSetInterruptHandler(int, void (*)(int, void *));
extern unsigned int SIGetType(int);
extern int OSRestoreInterrupts(int);
extern const char *__SIVersion;
extern int Si_804C87B8[];
extern int Packet_8050D590[][8];
extern int fn_803DEA2C(void *, int, int);
void UnlockedHandler(int chan, void *context)
{
    unsigned int id;
    EXIGetID(chan, 0, &id);
}

void SIInit(void)
{
    static int Initialized;
    int chan;
    int *siMode;
    if (Initialized)
        return;
    OSRegisterVersion(__SIVersion);
    Packet_8050D590[3][0] = -1;
    Packet_8050D590[2][0] = -1;
    Packet_8050D590[1][0] = -1;
    Packet_8050D590[0][0] = -1;
    siMode = &Si_804C87B8[1];
    *siMode = 0;
    SISetSamplingRate(0);
    while (*(volatile unsigned int *)0xCD006434 & 1)
        ;
    *(volatile unsigned int *)0xCD006434 = 0x80000000;
    __OSSetInterruptHandler(20, SIInterruptHandler);
    __OSUnmaskInterrupts(0x800);
    SIGetType(0);
    SIGetType(1);
    SIGetType(2);
    SIGetType(3);
    Initialized = 1;
}

unsigned int SISetXY(unsigned int x, unsigned int y)
{
    unsigned int xy;
    int enabled;
    xy = (y << 8) | (x << 16);
    enabled = OSDisableInterrupts();
    xy = xy | (Si_804C87B8[1] & ~0x03FFFF00u);
    Si_804C87B8[1] = xy;
    xy = xy;
    *(volatile unsigned int *)0xCD006430 = xy;
    OSRestoreInterrupts(enabled);
    return xy;
}

extern unsigned char lbl_8050D650[];
extern int fn_803D748C(int, int, int, int, int);
int fn_803D7698(void *p)
{
    unsigned char *base = lbl_8050D650;
    int index = ((unsigned int)((unsigned char *)p - base)) / 0x20;
    int *entry = &Packet_8050D590[index][0];
    if (*entry == -1)
        return 0;
    if (!fn_803D748C(entry[1], entry[2], entry[3], entry[4], entry[5]))
        return 0;
    *entry = -1;
    return 1;
}

#pragma optimize_for_size reset
#pragma scheduling reset
extern unsigned long SamplingRate_805582A8;
void SISetSamplingRate(void* p);
void fn_803D7DCC(void) {
    SISetSamplingRate((void*)SamplingRate_805582A8);
}

void TRKDestructEvent(TRKEvent *event)
{
    fn_803D8914(event->bufferId);
}

void fn_803D7EF0(TRKEvent *event, int type)
{
    *event = *(TRKEvent *)&type;
    event->id = 0;
    event->bufferId = -1;
}

int fn_803D7F08(const TRKEvent *event)
{
    int result = 0;

    fn_803DA5F8(&lbl_8050D7B0.mutex);
    if (lbl_8050D7B0.count == 2) {
        result = 0x100;
    } else {
        int index = (lbl_8050D7B0.head + lbl_8050D7B0.count) % 2;
        fn_8000449C(&lbl_8050D7B0.events[index], event, sizeof(*event));
        lbl_8050D7B0.events[index].id = lbl_8050D7B0.nextId;
        lbl_8050D7B0.nextId = lbl_8050D7B0.nextId + 1;
        if (lbl_8050D7B0.nextId < 0x100) {
            lbl_8050D7B0.nextId = 0x100;
        }
        ++lbl_8050D7B0.count;
    }
    fn_803DA5F0(&lbl_8050D7B0.mutex);
    return result;
}

int TRKGetNextEvent(TRKEvent *event)
{
    int found = 0;

    fn_803DA5F8(&lbl_8050D7B0.mutex);
    if (lbl_8050D7B0.count > 0) {
        TRKEvent *events = lbl_8050D7B0.events;
        fn_8000449C(event, &events[lbl_8050D7B0.head], sizeof(*event));
        lbl_8050D7B0.head = lbl_8050D7B0.head + 1;
        lbl_8050D7B0.count = lbl_8050D7B0.count - 1;
        if (lbl_8050D7B0.head == 2) {
            lbl_8050D7B0.head = 0;
        }
        found = 1;
    }
    fn_803DA5F0(&lbl_8050D7B0.mutex);
    return found;
}

int TRKInitializeEventQueue(void)
{
    TRKEventQueue *q = &lbl_8050D7B0;

    fn_803DA600(&q->mutex);
    fn_803DA5F8(&q->mutex);
    q->count = 0;
    q->head = 0;
    q->nextId = 0x100;
    fn_803DA5F0(&q->mutex);
    return 0;
}

void TRKNubWelcome(void)
{
    TRK_board_display("MetroTRK for Revolution v0.");
    lbl_8050D7B0.count = 0;
}

int TRKTerminateNub(void* arg) {
    fn_803D8AE0(arg);
    return 0;
}

int fn_803D8278(unsigned char *self)
{
    fn_803DCBAC(self + 0x10, *(unsigned int *)(self + 0x8));
    return 0;
}

int fn_803D8610(void *ring, const void *src, unsigned long n)
{
    unsigned long count = 0;
    int result = 0;
    const unsigned char *p = src;
    while (count < n) {
        unsigned char c = *p++;
        unsigned long head = *(unsigned long *)((char *)ring + 0xc);
        if (head >= 0x880) {
            result = 0x301;
        } else {
            *((unsigned char *)ring + 0x10 + head) = c;
            *(unsigned long *)((char *)ring + 0xc) = head + 1;
            result = 0;
            *(unsigned long *)((char *)ring + 0x8) += 1;
        }
        count++;
        if (result != 0)
            break;
    }
    return result;
}

int fn_803D8774(WUDBufRing *ring, void *src, unsigned long len)
{
    unsigned long status = 0;
    unsigned long remain;
    unsigned char *buffer;

    if (len == 0) {
        return 0;
    }
    remain = ring->head - ring->tail;
    buffer = (unsigned char *)ring + 0x10 + ring->tail;
    if (len > remain) {
        status = 0x302;
        len = remain;
    }
    fn_8000449C(buffer, src, len);
    ring->tail += len;
    return status;
}

int fn_803D8800(unsigned char *self, unsigned char *data, unsigned int len)
{
    unsigned int room;
    int err = 0;

    if (len == 0)
        return 0;
    room = 0x880 - *(unsigned int *)(self + 0xc);
    if (room < len) {
        err = 0x301;
        len = room;
    }
    if (len == 1)
        self[0x10 + *(unsigned int *)(self + 0xc)] = data[0];
    else
        fn_8000449C(self + 0x10 + *(unsigned int *)(self + 0xc), data, len);
    *(unsigned int *)(self + 0xc) += len;
    *(unsigned int *)(self + 0x8) = *(unsigned int *)(self + 0xc);
    return err;
}

int fn_803D88A4(unsigned char *self, unsigned int len)
{
    int err;

    err = 0;
    if (len > 0x880) {
        err = 0x301;
    } else {
        *(unsigned int *)(self + 0xc) = len;
        if (len > *(unsigned int *)(self + 0x8))
            *(unsigned int *)(self + 0x8) = len;
    }
    return err;
}

void fn_803D88D4(unsigned char *self, int flag)
{
    *(unsigned int *)(self + 0x8) = 0;
    *(unsigned int *)(self + 0xc) = 0;
    if (flag == 0)
        memset(self + 0x10, 0, 0x880);
}

void fn_803D8914(int bufferId)
{
    char *buf;

    if (bufferId == -1)
        return;
    if (bufferId < 0)
        return;
    if (bufferId >= 3)
        return;
    buf = (char *)lbl_8050D7E0 + bufferId * 0x890;
    fn_803DA5F8((int *)buf);
    *(int *)(buf + 4) = 0;
    fn_803DA5F0((int *)buf);
}

void *TRKGetBuffer(int bufferId)
{
    void *buf = 0;

    if (bufferId >= 0 && bufferId < 3)
        buf = &lbl_8050D7E0[bufferId];
    return buf;
}

int TRKInitializeMessageBuffers(void)
{
    char *buf = (char *)lbl_8050D7E0;
    int i = 0;
    int zero = 0;

    while (i < 3) {
        fn_803DA600((int *)buf);
        fn_803DA5F8((int *)buf);
        *(int *)(buf + 4) = zero;
        fn_803DA5F0((int *)buf);
        i++;
        buf += 0x890;
    }
    return 0;
}

int fn_803D8AE0(void)
{
    return 0x0;
}

extern unsigned char lbl_8050F190[];
extern char lbl_8050F190c[];
extern void fn_803D7EF0(TRKEvent *event, int type);
extern int fn_803D7F08(const TRKEvent *event);
extern int fn_803D8BBC(void);
int TRKInitializeSerialHandler(void)
{
    int init = -1;
    *(int *)(lbl_8050F190 + 0) = init;
    *(int *)(lbl_8050F190 + 8) = 0;
    *(int *)(lbl_8050F190 + 0xc) = 0;
    return 0;
}

void fn_803D8B0C(int a)
{
    int init = -1;
    TRKEvent event;
    fn_803D7EF0(&event, 2);
    event.id = a;
    *(int *)(lbl_8050F190 + 0) = init;
    fn_803D7F08(&event);
}

void TRKGetInput(void)
{
    int id = fn_803D8BBC();
    if (id != -1) {
        TRKEvent event;
        TRKGetBuffer(id);
        fn_803D7EF0(&event, 2);
        event.id = id;
        ((volatile int *)lbl_8050F190)[0] = -1;
        fn_803D7F08(&event);
    }
}

void usr_put_initialize(void)
{
}

int TRKInitializeDispatcher(void)
{
    return 0x0;
}

int fn_803D9CF4(void)
{
    return 0x0;
}

int fn_803D9CFC(void)
{
    return 0x0;
}

int fn_803DC850(void);
int fn_803D9D04(void)
{
    unsigned char msg[0x40];

    fn_8000446C(msg, 0, 0x40);
    msg[4] = 0x80;
    *(unsigned int *)(msg + 0xc) = trk_next_id(lbl_8050F1A8);
    *(unsigned int *)msg = sizeof(msg);
    msg[8] = 0;
    *(unsigned int *)(msg + 0xc) = trk_next_id(lbl_8050F1A8);
    fn_803DCBAC(msg, sizeof(msg));
    fn_803DC850();
    return 0;
}

void fn_803D9DFC(void)
{
    TRKEvent event;

    *(unsigned int *)lbl_8050F1AC = 0;
    fn_803D7EF0(&event, 1);
}

#pragma global_optimizer off
int fn_803D9E98(void)
{
    unsigned char msg[0x40];
    unsigned int id;

    *(unsigned int *)lbl_8050F1AC = 1;
    fn_8000446C(msg, 0, 0x40);
    *(unsigned int *)msg = 0x40;
    msg[4] = 0x80;
    msg[8] = 0;
    id = lbl_8050F1A8[0];
    *(unsigned int *)(lbl_8050F1A8 + 0) = id + 1;
    *(unsigned int *)msg = id;
    id = lbl_8050F1A8[0];
    *(unsigned int *)(lbl_8050F1A8 + 0) = id + 1;
    *(unsigned int *)msg = id;
    fn_803DCBAC(msg, 0x40);
    return 0;
}
#pragma global_optimizer reset
void fn_803D9F20(void (*callback)(void)) {
    lbl_8050F1AC[0] = callback;
}

#pragma scheduling off
extern int fn_803E2D20(void*, void*, void*, int*, int, int);
extern void nandGenerateAbsPath(char*, const char*);
extern char s_currentDir_804C8A40[];
extern void nandConvertPath(char*, const char*, const char*);
extern int nandIsPrivatePath(const char*);
extern int nandIsRelativePath(const char*);
extern int fn_803E0090(const char*);
#pragma global_optimizer off
int fn_803D9F2C(void)
{
    int *p = (int *)lbl_8050F1AC;
    return *p;
}
#pragma global_optimizer reset
#pragma scheduling reset
int fn_803DA04C(int arg0, int *arg1)
{
    unsigned char msg[0x40];
    void *buffer;
    void *reply;
    int bufferId;
    int replyId;
    int err;

    fn_8000446C(msg, 0, 0x40);
    msg[4] = 0xd3;
    *(unsigned int *)msg = 0x40;
    *(unsigned int *)(msg + 8) = arg0;
    err = fn_803D89A4(&bufferId, &buffer);
    if (err == 0)
        err = fn_803D8610(buffer, msg, 0x40);
    if (err == 0) {
        *arg1 = 0;
        err = fn_803DA250(buffer, &replyId, 3, 3, 0);
        if (err == 0)
            reply = TRKGetBuffer(replyId);
        if (err == 0)
            *arg1 = *(int *)((char *)reply + 0x20);
        fn_803D8914(replyId);
    }
    fn_803D8914(bufferId);
    return err;
}

void fn_803D9F20(void (*callback)(void));

int fn_803DA5F0(int *mutex)
{
    return 0x0;
}

int fn_803DA5F8(int *mutex)
{
    return 0x0;
}

int fn_803DA600(int *mutex)
{
    return 0x0;
}

int fn_803DA608(int arg0)
{
    void *buffer;
    void *reply;
    int bufferId;
    int replyId;
    int err;

    err = fn_803D89A4(&bufferId, &buffer);
    if (err == 0) {
        if (arg0 == 0x90)
            fn_803DAF4C(bufferId);
        else
            fn_803DAEC8(bufferId);
        if ((err = fn_803DA250(buffer, &replyId, 2, 3, 1)) == 0) {
            reply = TRKGetBuffer(replyId);
            fn_803D8914(bufferId);
            fn_803D8914(replyId);
        }
    }
    return err;
}

extern void DCFlushRange(void *, unsigned long);
extern void ICInvalidateRange(void *, unsigned long);
void __dcbf(void *addr, int size);
void __sync(void);
void __icbi(void *addr, int size);
void __isync(void);
void __dcbst(void *addr, int reg);
void __dcbf(void *addr, int reg);
void __icbi(void *addr, int reg);
void fn_803DA6A0(void *addr, unsigned long size)
{
    void *p = (void *)((unsigned int)addr & ~0x1f);
    unsigned long len = size + ((unsigned int)addr - (unsigned int)p);

    while ((int)len > 0) {
        __dcbst(p, 1);
        __dcbf(p, 1);
        __sync();
        __icbi(p, 1);
        len -= 0x20;
        p = (char *)p + 0x20;
    }
    __isync();
}

void fn_803DA6D8(unsigned char *dst, unsigned char value, unsigned int count)
{
    int val = value;

    for (; count != 0; count--)
        *dst++ = (unsigned char)val;
}

int fn_803DA790(const char *s)
{
    const char *p = s - 1;
    int n = -1;

    do {
        p++;
        n++;
    } while (*p != 0);
    return n;
}

extern void fn_8000449C(void *destination, const void *source, unsigned long size);
extern unsigned int PPCMfmsr(void);
extern unsigned int __mfmsr(void);
#pragma inline on
unsigned int __mfmsr(void);
#pragma inline on
unsigned int fn_803DA7AC(void)
{
    return __mfmsr();
}
void fn_803DA7B4(unsigned int value);
extern void PPCMtmsr(unsigned int value);
extern void __mtmsr(unsigned int value);
#pragma inline on
void fn_803DA7B4(unsigned int value)
{
    __mtmsr(value);
}

unsigned int fn_803DA7BC(unsigned char *dst, const unsigned char *src, unsigned int count, unsigned int msr1, unsigned int msr2)
{
    unsigned int saved = __mfmsr();
    unsigned int i;

    for (i = 0; i != count; i++) {
        mtmsr(msr1);
        dst[i] = src[i];
        mtmsr(msr2);
    }
    mtmsr(saved);
    return saved;
}

extern unsigned char gTRKExceptionStatus_804C892C[];
extern unsigned int PPCMfsrr0(void);
extern void PPCMtsrr0(unsigned int value);
extern void TerminalReport(void);
extern void __restorecr(void);
extern void __restoregpr(void);
extern void __restoregpr3(void);
extern unsigned int __mfsrr0(void);
extern void __mtsrr0(unsigned int);
#pragma inline on
void TRKExceptionHandler(unsigned short exceptionID)
{
    *(volatile unsigned short *)(gTRKExceptionStatus_804C892C + 0x8) = exceptionID;
    *(volatile unsigned int *)(gTRKExceptionStatus_804C892C + 0x0) = __mfsrr0();
    switch (*(volatile unsigned short *)(gTRKExceptionStatus_804C892C + 0x8)) {
    case 0x200:
    case 0x300:
    case 0x400:
    case 0x600:
    case 0x700:
    case 0x800:
    case 0x1000:
    case 0x1100:
    case 0x1200:
    case 0x1300:
        break;
    default:
        __mtsrr0(__mfsrr0() + 4);
        *(volatile unsigned char *)(gTRKExceptionStatus_804C892C + 0xd) = 1;
        break;
    }
    __restorecr();
    __restoregpr();
    __restoregpr3();
}

unsigned char gTRKState[];
extern void TRKPostInterruptEvent(void);
void TRKInterruptHandlerEnableInterrupts(void)
{
    *(unsigned int *)(gTRKState + 0x8c) &= 0x8000;
    TRKPostInterruptEvent();
}

double __mffs(void);
#pragma inline on
void fn_803DAB40(double *p)
{
    *p = __mffs();
}
void fn_803DAB64(unsigned int *value)
{
    lbl_8050F1AC[0] = (void (*)(void))value;
}

extern unsigned char gTRKState[];
void TRKTargetSetInputPendingPtr(void *p)
{
    *(void **)(gTRKState + 0xa0) = p;
}

int fn_803DAB98(void)
{
    volatile int *p = (volatile int *)(gTRKState + 0x98);
    *p = 1;
    return 0;
}

int TRKTargetStopped(void)
{
    int *p = (int *)(gTRKState + 0x98);
    return *p;
}

int fn_803DADD0(void)
{
    return *(int *)(gTRKCPUState + 0x80);
}

int fn_803DADE0(int arg0, int arg1, int arg2)
{
    if (arg2 == 0) {
        return 0x703;
    }
    *(volatile unsigned int *)(gTRKCPUState + 0x1f8) |= 0x400;
    *(volatile int *)(gTRKState + 0x0) = 1;
    *(volatile int *)(gTRKState + 0x4) = 1;
    *(volatile int *)(gTRKState + 0xc) = arg0;
    *(volatile int *)(gTRKState + 0x10) = arg1;
    *(volatile int *)(gTRKState + 0x8) = 0;
    *(volatile int *)(gTRKState + 0x98) = 0;
    return 0;
}

int fn_803DAE5C(int arg0, int arg1)
{
    if (arg1 == 0) {
        return 0x703;
    }
    *(volatile int *)(gTRKState + 0x8) = arg0;
    *(volatile int *)(gTRKState + 0x4) = 0;
    *(volatile unsigned int *)(gTRKCPUState + 0x1f8) |= 0x400;
    *(volatile int *)(gTRKState + 0x0) = 1;
    *(volatile int *)(gTRKState + 0x8) -= 1;
    *(volatile int *)(gTRKState + 0x98) = 0;
    return 0;
}

int fn_803DAEC8(int arg0)
{
    unsigned char msg[0x40];

    fn_8000446C(msg, 0, 0x40);
    *(unsigned int *)msg = 0x40;
    *(unsigned char *)(msg + 4) = 0x91;
    *(int *)(msg + 8) = 0;
    *(int *)(msg + 0xc) = fn_803DBD88();
    *(unsigned int *)(msg + 0x10) = *(unsigned int *)(gTRKExceptionStatus_804C892C + 0x0);
    *(unsigned int *)(msg + 0x14) = *(unsigned short *)(gTRKExceptionStatus_804C892C + 0x8);
    return fn_803D8610((void *)arg0, msg, 0x40);
}

int fn_803DAF4C(int bufferId)
{
    unsigned char msg[0x40];
    TRKEvent event;

    fn_8000446C(msg, 0, 0x40);
    *(unsigned int *)msg = 0x40;
    event.type = 0x90;
    event.id = *(unsigned int *)(gTRKCPUState + 0x80);
    msg[4] = 0x90;
    event.bufferId = *(unsigned int *)(gTRKCPUState + 0x2f8) & 0xffff;
    *(int *)(msg + 8) = bufferId;
    *(int *)(msg + 0xc) = event.bufferId;
    return fn_803D8610((void *)bufferId, (const void *)msg, 0x40);
}

void TRKPostInterruptEvent(void)
{
    int type;

    if (*(int *)(gTRKState + 0x9c) != 0) {
        *(int *)(gTRKState + 0x9c) = 0;
    } else {
        *(int *)(gTRKState + 0x9c) = 0;
        switch (*(unsigned int *)(gTRKCPUState + 0x2f8) & 0xffff) {
        case 0xd00:
        case 0x700:
            type = 3;
            break;
        default:
            type = 4;
            break;
        }
        fn_803D7EF0((TRKEvent *)&type, 0);
    }
}

int fn_803DBD88(void);
extern int fn_803DBDD4(void *, void *, int *, int);
int fn_803DBD88(void)
{
    int eventList;
    int result;

    eventList = 4;
    result = fn_803DBDD4(0, (void *)TRKGetBuffer(4), &eventList, 1);
    if (result != 0 || (unsigned int)eventList == 4)
        return result;
    return 0x700;
}

int fn_803DBDD4(void *addr, void *data, int *length, int a4)
{
    int saved[4];
    unsigned int aligned;
    int result;
    unsigned int msr;

    saved[0] = *(unsigned int *)(gTRKExceptionStatus_804C892C + 0x0);
    saved[1] = *(unsigned int *)(gTRKExceptionStatus_804C892C + 0x4);
    saved[2] = *(unsigned int *)(gTRKExceptionStatus_804C892C + 0x8);
    saved[3] = *(unsigned int *)(gTRKExceptionStatus_804C892C + 0xc);
    *(unsigned char *)(gTRKExceptionStatus_804C892C + 0xd) = 0;
    aligned = fn_803DC97C((unsigned int)addr);
    result = fn_803DBF20(aligned, *length, a4 == 0, 0);
    if (result != 0) {
        *length = 0;
    } else {
        msr = fn_803DA7AC();
        if (a4 != 0)
            fn_803DA7BC((unsigned char *)addr, (const unsigned char *)aligned, *length, msr, msr | (*(unsigned int *)(gTRKCPUState + 0x1f8) & 0x10));
        else
            fn_803DA7BC((unsigned char *)aligned, (const unsigned char *)addr, *length, msr | (*(unsigned int *)(gTRKCPUState + 0x1f8) & 0x10), msr);
        fn_803DA6A0((void *)aligned, *length);
        if ((unsigned int)addr != aligned)
            fn_803DA6A0(addr, *length);
    }
    if (*(unsigned char *)(gTRKExceptionStatus_804C892C + 0xd) != 0) {
        result = 0x702;
        *length = 0;
    }
    *(unsigned int *)(gTRKExceptionStatus_804C892C + 0x0) = saved[0];
    *(unsigned int *)(gTRKExceptionStatus_804C892C + 0x4) = saved[1];
    *(unsigned int *)(gTRKExceptionStatus_804C892C + 0x8) = saved[2];
    *(unsigned int *)(gTRKExceptionStatus_804C892C + 0xc) = saved[3];
    return result;
}

extern unsigned char fn_803DCF2C(void);
extern int fn_803DC1D0(int chan, int mode, void *dst, int *src);
extern int fn_803D9F2C(void);
int fn_803DC61C(int *ctx, int offset, int *out)
{
    signed char err;
    int level;
    int t;

    if (!fn_803DCF2C())
        return 1;
    if (fn_803D9F2C() == 0)
        return 1;
    t = *out;
    err = fn_803DC1D0(0xd1, 0, &t, ctx);
    *out = t;
    switch (err) {
    case 0:
        level = 0;
        break;
    case 1:
        level = 1;
        break;
    case 2:
        level = 2;
        break;
    default:
        level = -1;
        break;
    }
    return level;
}

void TRKUARTInterruptHandler(void)
{
}

int fn_803DCBE8(void *arg0, int arg1)
{
    return -(gDBCommTable.unk_0x10(arg0, arg1) != 0);
}

extern unsigned long strnlen(const char *, unsigned long);
extern int IOS_OpenAsync(const char *, int, int (*)(int, void *), void *);
extern int fn_803E1CF0(int);
extern int fn_803E1C10(int, void *, int, int (*)(int, void *), void *);
#pragma push
#pragma optimize_for_size off
#pragma global_optimizer off
void fn_803DCC24(void)
{
    int result = gDBCommTable.unk_0xC(&gDBCommTable);

    (void)result;
}
#pragma pop
#pragma push
#pragma optimize_for_size off
void fn_803DCC54(void)
{
    if (TRK_Use_BBA == 0) {
        if (gDBCommTable.unk_0x4 != 0)
            gDBCommTable.unk_0x4(&gDBCommTable);
    }
}
#pragma pop
#pragma optimize_for_size reset
extern unsigned char lbl_80544878[];
extern void OSEnableScheduler(void);
extern void TRKLoadContext(OSContext* context, int id);
extern void TRKTargetSetStopped(int stopped);
extern void UnreserveEXI2Port(void);
extern void TRKSwapAndGo(void);
extern void ReserveEXI2Port(void);
extern void TRKEXICallBack(int chan, OSContext* context);
#pragma push
#pragma optimization_level 1
int TRKInitializeIntDrivenUART(unsigned int baudRate, unsigned int port, unsigned int length, unsigned char* buffer, DBCommTable* commTable) {
    void *cb = (void *)TRKEXICallBack;
    DBCommTable *t;
    gDBCommTable.unk_0x0(buffer, cb);
    t = &gDBCommTable;
    t->unk_0x18(t);
    return 0;
}
#pragma pop
void TRKEXICallBack(int chan, OSContext* context) {
    OSEnableScheduler();
    TRKLoadContext(context, 0x500);
}

int TRKTargetContinue(void) {
    TRKTargetSetStopped(0);
    UnreserveEXI2Port();
    TRKSwapAndGo();
    ReserveEXI2Port();
    return 0;
}

#pragma opt_propagation off
unsigned char fn_803DCF2C(void)
{
    unsigned char *p = bUseSerialIO;
    return *p;
}
#pragma opt_propagation reset
void SetUseSerialIO(unsigned char value) {
    bUseSerialIO[0] = value;
}

int udp_cc_post_stop(void)
{
    return -1;
}

int udp_cc_pre_continue(void)
{
    return -1;
}

int udp_cc_peek(void)
{
    return 0x0;
}

int udp_cc_write(void)
{
    return 0x0;
}

int udp_cc_read(void)
{
    return 0x0;
}

int udp_cc_close(void)
{
    return -1;
}

int udp_cc_open(void)
{
    return -1;
}

int udp_cc_shutdown(void)
{
    return -1;
}

int udp_cc_initialize(void)
{
    return -1;
}

extern void fn_803DD5B4(void*);
int gdev_cc_initinterrupts(void* arg) {
    fn_803DD5B4(arg);
    return 0;
}

int gdev_cc_peek(void)
{
  unsigned char buf[0x500];
  int len;

  len = fn_803DD608();
  if (len <= 0)
    return 0;
  if (fn_803DD6AC(buf, len) == 0)
    fn_803DD358(lbl_8050FC50, buf, len);
  else
    return -10009;
  return len;
}

extern void fn_803DD83C(void*);
int gdev_cc_post_stop(void* arg) {
    fn_803DD83C(arg);
    return 0;
}

extern void fn_803DD840(void*);
int gdev_cc_pre_continue(void* arg) {
    fn_803DD840(arg);
    return 0;
}

extern int lbl_805582B8;
extern int fn_803DD72C(void *, unsigned long);
int gdev_cc_write(void* buf, int len) {
    int rv;
    if (lbl_805582B8 == 0) {
        return -0x2711;
    }
    while (len > 0) {
        rv = fn_803DD72C(buf, len);
        if (rv == 0) {
            break;
        }
        buf = (char *)buf + rv;
        len -= rv;
    }
    return 0;
}

extern void *fn_803DD4B0(void *p);
extern void fn_803DD250(void *, void *, unsigned long);
#pragma push
#pragma use_lmw_stmw on
#pragma optimization_level 1
int gdev_cc_read(void* buf, int len) {
    unsigned char tmp[0x500];
    unsigned char* cc;
    unsigned int count;
    unsigned int rv = 0;
    int n;
    void* dst = buf;
    if (lbl_805582B8 == 0) {
        return -0x2711;
    }
    cc = lbl_8050FC50;
    count = len;
    while ((unsigned long)fn_803DD4B0(cc) < count) {
        rv = 0;
        if ((n = fn_803DD608()) == 0) {
            continue;
        }
        rv = fn_803DD6AC(tmp, count);
        if (rv != 0) {
            continue;
        }
        fn_803DD358(cc, tmp, n);
    }
    if (rv == 0) {
        fn_803DD250(cc, dst, count);
    }
    return rv;
}
#pragma pop
int gdev_cc_close(void)
{
    return 0x0;
}

int gdev_cc_shutdown(void)
{
    return 0x0;
}

int gdev_cc_initialize(void)
{
    fn_803DD558();
    fn_803DD460(lbl_8050FC50, lbl_8050F750, 0x500);
    return 0;
}

#pragma push
#pragma optimization_level 2
void fn_803DD204(void *p, int n)
{
    int i = 0;
    while (i < n) {
        i++;
    }
}
#pragma pop
extern void DCInvalidateRange(void *addr, unsigned long len);
extern void fn_80415B38(int a, int b, unsigned long c, void *d, int e, int f, int g, int h);
extern void fn_803DD558();
extern void fn_803DD460(void *p, void *buf, int size);
extern unsigned char lbl_8050F750[];
extern void fn_803DD50C(void *p);
#pragma push
#pragma peephole off
void fn_803DD460(void *p, void *buf, int size)
{
    volatile unsigned char *s = (volatile unsigned char *)p;
    *(void * volatile *)(s + 0x8) = buf;
    *(volatile int *)(s + 0xc) = size;
    *(void * volatile *)(s + 0x0) = *(void * volatile *)(s + 0x8);
    *(void * volatile *)(s + 0x4) = *(void * volatile *)(s + 0x8);
    *(volatile int *)(s + 0x10) = 0;
    *(volatile int *)(s + 0x14) = *(volatile int *)(s + 0xc);
    fn_803DD50C((void *)(s + 0x18));
}
#pragma pop
void* fn_803DD4B0(void* p) {
    return *(void**)((char*)p + 0x10);
}

void fn_803DD4B8(int* level)
{
    OSRestoreInterrupts(*level);
}

#pragma push
#pragma scheduling off
void fn_803DD4DC(int* level)
{
    *level = OSDisableInterrupts();
}
#pragma pop
void fn_803DD50C(void* p)
{
}

typedef void (*IntrCb)(int);
typedef void (*VoidCb)(void);
extern IntrCb lbl_805582C0;
extern VoidCb lbl_805582C4;
extern unsigned char lbl_805582C8;
extern void fn_803DDB2C(void);
void fn_803DD510(void)
{
    IntrCb cb = lbl_805582C0;
    lbl_805582C8 = 1;
    if (cb) {
        cb(0);
    }
}

volatile unsigned int __PIRegs_803DD534[12] DECL_ADDRESS(0xCC003000);
void fn_803DD534(int chan, void* ctx)
{
    __PIRegs_803DD534[0] = 0x1000;
    if (lbl_805582C4) {
        ((void (*)(int, void*))lbl_805582C4)(chan, ctx);
    }
}

#pragma push
#pragma optimize_for_size on
void fn_803DD558(unsigned char** p, IntrCb cb)
{
    int enabled = OSDisableInterrupts();
    lbl_805582C0 = cb;
    *p = &lbl_805582C8;
    fn_803DDB2C();
    OSRestoreInterrupts(enabled);
}
#pragma pop
void fn_803DD5B4(void* arg)
{
    __OSMaskInterrupts(0x18000);
    __OSMaskInterrupts(0x40);
    lbl_805582C4 = fn_803DD510;
    __OSSetInterruptHandler(0x19, (void (*)(int, void*))fn_803DD534);
    __OSUnmaskInterrupts(0x40);
}

extern unsigned int lbl_805582CC;
extern int lbl_805582D0;
extern void fn_803DDBE8(unsigned int, void*, int);
int fn_803DD608(void)
{
    int enabled;
    unsigned char status;
    unsigned int reg;
    lbl_805582C8 = 0;
    if (lbl_805582D0 == 0) {
        enabled = OSDisableInterrupts();
        fn_803DDBE8(0x34000000, &status, 1);
        if (!(status & 8)) {
            fn_803DDBE8(0x34000200, &reg, 4);
            if ((reg & 0x1F000000) == 0x1F000000) {
                lbl_805582CC = reg;
                lbl_805582D0 = reg & 0x1FFF;
                lbl_805582C8 = 1;
            }
        }
        OSRestoreInterrupts(enabled);
    }
    return lbl_805582D0;
}

extern void fn_803DDE10(unsigned int, void*, unsigned int);
int fn_803DD6AC(unsigned char* buf, int len)
{
    int enabled = OSDisableInterrupts();
    int e;
    fn_803DDE10((((lbl_805582CC & 0x10000) ? 0x800 : 0) + 0xD10000 + 0x1000) << 6 & 0x3FFFFF00, buf, (len + 3) & ~3);
    e = enabled;
    lbl_805582D0 = 0;
    lbl_805582C8 = 0;
    OSRestoreInterrupts(e);
    return 0;
}

extern int hId_80558304;
extern void *fn_803E2768(int, unsigned, unsigned);
extern int IpcNumPendingReqs_80558330;
extern int IpcNumUnIssuedReqs_80558334;
extern void *IpcReqPtrArray_8050FE40[32];
extern int IpcFdArray_8050FDC0[32];
extern void* iosAllocAligned(int, unsigned, unsigned);
extern void _isfsFuncCb(int, void*);
extern int fn_803E1800(int, void*, int, void (*)(int, void*), void*);
extern unsigned __OSMaskInterrupts(unsigned);
extern int fn_803DD844(void*, int, int);
void fn_803DD83C(void* arg)
{
}

void fn_803DD840(void* arg)
{
}

void fn_803DDB2C(void)
{
    volatile unsigned* exi = (volatile unsigned*)0xCD006828;
    unsigned second;
    unsigned first;
    __OSMaskInterrupts(0x18000);
    while ((exi[3] & 1) == 1) {
    }
    exi[0] = 0;
    first = 0xB4000000;
    second = 0xD4000000;
    exi[0] = (exi[0] & 0x405) | 0xC0;
    fn_803DD844(&first, 4, 1);
    while (exi[3] & 1) {
    }
    fn_803DD844(&second, 4, 1);
    while (exi[3] & 1) {
    }
    exi[0] &= 0x405;
}

void fn_803DDE10(unsigned int arg0, void *arg1, unsigned int arg2)
{
    volatile unsigned *exi = (volatile unsigned *)0xCD006828;
    unsigned int buf;
    int flag;
    char *p = (char *)arg1;

    buf = arg0;
    exi[0] = (exi[0] & 0x405) | 0xC0;
    flag = fn_803DD844(&buf, 4, 1) == 0;
    while (exi[3] & 1) {
    }
    while ((int)arg2 > 0) {
        flag |= fn_803DD844(&buf, 4, 0) == 0;
        while (exi[3] & 1) {
        }
        arg2 -= 4;
        *(unsigned int *)p = buf;
        p += 4;
    }
    exf: ;
    exi[0] &= 0x405;
    (void)flag;
}

int fn_803DDEF0(int arg0, unsigned *arg1, int arg2)
{
    volatile unsigned *exi = (volatile unsigned *)0xCD006828;
    int count = arg2;
    unsigned *p = arg1;
    unsigned first;
    unsigned second;
    int ok;

    first = arg0;
    exi[0] = (exi[0] & 0x405) | 0xC0;
    ok = fn_803DD844(&first, 4, 1) == 0;
    while (exi[3] & 1) {
    }
    while (count > 0) {
        second = *p;
        p++;
        ok |= fn_803DD844(&second, 4, 1) == 0;
        while (exi[3] & 1) {
        }
        count -= 4;
    }
    exi[0] &= 0x405;
    return ok == 0;
}

int fn_803DE640(void *heap, unsigned int start, int end)
{
    unsigned char *self = (unsigned char *)heap + 0x3c;
    unsigned int m = ~(end - 1);
    unsigned int len = 0;
    unsigned char *found = 0;
    unsigned int best = 0xffffffff;
    unsigned char *node = *(unsigned char **)(self + 4);
    int mode = (*(unsigned short *)(self + 0x12) & 1) == 0;

    while (node != 0) {
        unsigned char *p = node + 0x10;
        unsigned int sz = *(unsigned int *)(node + 4);
        unsigned int s = m & (unsigned int)(start + (unsigned int)p - 1);
        if ((int)(s - (unsigned int)p) >= 0 && best > sz) {
            found = node;
            best = sz;
            len = s;
            if (!mode && sz == start)
                break;
        }
        node = *(unsigned char **)(node + 0xc);
    }
    if (found == 0)
        return 0;
    return fn_803DE43C(self, found, len, start, 0);
}

int fn_803DE43C(void *, void *, int, int, int);
int fn_803DE71C(char *self, unsigned int start, int end)
{
    unsigned int cur, best, bestlen, len;
    char *found;
    char *node;
    unsigned int m;

    self += 0x3c;
    m = ~(end - 1);
    found = 0;
    best = 0xffffffff;
    node = *(char **)(self + 4);
    len = 0;
    if ((*(unsigned short *)(self + 0x12) & 1) == 0) {
        while (node != 0) {
            unsigned int sz = *(unsigned int *)(node + 4);
            char *p = node + 0x10;
            unsigned int n = (sz + (unsigned int)p) - start;
            unsigned int s = m & n;
            if ((int)(s - (unsigned int)p) < 0)
                goto next;
            if (best <= sz)
                goto next;
            found = node;
            best = sz;
            len = s;
            if ((*(unsigned short *)(self + 0x12) & 1) == 0 && sz == start)
                goto out;
        next:
            node = *(char **)(node + 8);
        }
        if (found == 0)
            return 0;
    }
out:
    return fn_803DE43C(self, found, len, start, 1);
}

void fn_803DE2D0(void* p);
void* fn_803DE9FC(void* p) {
    fn_803DE2D0(p);
    return p;
}

void fn_803DEADC(heap, memory)
char *heap;
char *memory;
{
    extern void fn_803A02D0(void *);
    extern void fn_803A03AC(void *);
    extern void fn_803DE7E4(void *, void *);
    char *list;
    char *block;
    char *range[2];
    char *next;
    char *prev;
    if (memory == 0)
        return;
    list = heap + 0x3c;
    block = memory - 0x10;
    if (*(unsigned int *)(heap + 0x38) & 4)
        fn_803A02D0(heap + 0x20);
    range[0] = block - (*(unsigned short *)(block + 2) >> 8 & 0x7f);
    range[1] = block + *(unsigned int *)(block + 4) + 0x10;
    prev = *(char **)(block + 8);
    next = *(char **)(block + 0xc);
    if (prev)
        *(char **)(prev + 0xc) = next;
    else
        *(char **)(list + 8) = next;
    if (next)
        *(char **)(next + 8) = prev;
    else
        *(char **)(list + 0xc) = prev;
    fn_803DE7E4(list, range);
    if (*(unsigned int *)(heap + 0x38) & 4)
        fn_803A03AC(heap + 0x20);
}

int fn_803DECFC(int p)
{
    return *(int *)(p - 0xc);
}

extern void fn_803A02D0(void *);
extern void fn_803A03AC(void *);
extern void fn_803DE110(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
unsigned int fn_803DED04(unsigned int base, unsigned int size, unsigned int flags) {
    unsigned int end = (base + size) & ~3U;
    unsigned int start = (base + 3) & ~3U;
    unsigned int *heap = (unsigned int *)start;
    if (start > end || end - start < 0x48)
        return 0;
    fn_803DE110(start, 0x46524d48, start + 0x48, end, flags);
    heap[0xf] = heap[6];
    heap[0x10] = heap[7];
    heap[0x11] = 0;
    return start;
}

void fn_803DE2D0(void* p);
void* fn_803DED88(void* p) {
    fn_803DE2D0(p);
    return p;
}

void fn_803DEED8(unsigned int *heap, unsigned int mode)
{
    if (heap[14] & 4)
        fn_803A02D0(heap + 8);
    if (mode & 1) {
        unsigned int start = heap[6];
        heap[17] = 0;
        heap[15] = start;
    }
    if (mode & 2) {
        unsigned int *state;
        for (state = (unsigned int *)heap[17]; state != 0; state = (unsigned int *)state[3])
            state[2] = heap[7];
        heap[16] = heap[7];
    }
    if (heap[14] & 4)
        fn_803A03AC(heap + 8);
}

#pragma push
#pragma optimize_for_size on
unsigned int fn_803DEF78(unsigned int *heap, int alignment)
{
    unsigned int aligned;
    unsigned int end;
    int level;
    
    alignment = __abs(alignment);
    level = OSDisableInterrupts();
    aligned = (heap[15] + alignment - 1) & ~(alignment - 1);
    end = heap[16];
    if (aligned > end)
        alignment = 0;
    else
        alignment = end - aligned;
    OSRestoreInterrupts(level);
    return alignment;
}
#pragma pop
// --- fn_803DEC24
extern void fn_803A02D0(void *);
extern void fn_803A03AC(void *);
void* fn_803DEFF0(void* p) {
    fn_803DE2D0(p);
    return p;
}

extern void *memset(void *, int, unsigned long);
void *fn_803DF020(unsigned int *pool)
{
    void **block;
    if (pool[14] & 4)
        fn_803A02D0(pool + 8);
    block = (void **)pool[15];
    if (block != 0)
        pool[15] = (unsigned int)*block;
    if (pool[14] & 4)
        fn_803A03AC(pool + 8);
    if (block != 0) {
        unsigned int size = pool[16];
        if (pool[14] & 1)
            memset(block, 0, size);
    }
    return block;
}

void fn_803DF0B4(unsigned int *pool, unsigned int *block)
{
    if (block != 0) {
        unsigned int flags;
        if (pool[14] & 4)
            fn_803A02D0(pool + 8);
        *block = pool[15];
        flags = pool[14];
        pool[15] = (unsigned int)block;
        if (flags & 4)
            fn_803A03AC(pool + 8);
    }
}

int fn_803DF124(void **args, int alignment)
{
    return fn_803DEA2C(args[1], alignment, (int)args[2]);
}

void fn_803DEADC();
void fn_803DF134(void* self) {
    fn_803DEADC(*(char**)((char*)self + 4));
}

extern int fn_803DEDB8(void *, int, int);
int fn_803DF13C(void **args, int alignment)
{
    return fn_803DEDB8(args[1], alignment, (int)args[2]);
}

void fn_803DF14C(void)
{
}

int MEMAllocFromAllocator(void *object, int value)
{
    return (*(int (***)(void *, int))object)[0](object, value);
}

void MEMFreeToAllocator(void* self, void* arg)
{
    (*(void (***)(void*, void*))self)[1](self, arg);
}

extern char lbl_8055F6E8[];
void MEMInitAllocatorForExpHeap(int *p, int a, int b)
{
    *(void **)&p[0] = &lbl_8055F6E8;
    p[1] = a;
    p[2] = b;
    p[3] = 0;
}

void fn_803DF1A8(void *self, unsigned short value)
{
    *(unsigned short *)((char *)self + 0xa) = value;
    *(unsigned int *)((char *)self + 0x0) = 0;
    *(unsigned int *)((char *)self + 0x4) = 0;
    *(unsigned short *)((char *)self + 0x8) = 0;
}

void fn_803DF1C0(TRKNodeList *list, void *data)
{
    if (list->unk_0x0 == 0) {
        TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);
        node->unk_0x4 = 0;
        node->unk_0x0 = 0;
        list->unk_0x0 = data;
        list->unk_0x4 = data;
        list->unk_0x8++;
    } else {
        TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);
        node->unk_0x0 = list->unk_0x4;
        node->unk_0x4 = 0;
        ((TRKNode *)((char *)list->unk_0x4 + list->unk_0xA))->unk_0x4 = data;
        list->unk_0x4 = data;
        list->unk_0x8++;
    }
}

void fn_803DF230(TRKNodeList *list, void *data)
{
    TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);

    if (node->unk_0x0 == 0) {
        list->unk_0x0 = node->unk_0x4;
    } else {
        ((TRKNode *)((char *)node->unk_0x0 + list->unk_0xA))->unk_0x4 = node->unk_0x4;
    }
    if (node->unk_0x4 == 0) {
        list->unk_0x4 = node->unk_0x0;
    } else {
        ((TRKNode *)((char *)node->unk_0x4 + list->unk_0xA))->unk_0x0 = node->unk_0x0;
    }
    node->unk_0x0 = 0;
    node->unk_0x4 = 0;
    list->unk_0x8--;
}

extern unsigned char lbl_8050F730[];
extern char lbl_8049518C[];
extern void OSReport(const char *, ...);
extern void PPCHalt(void);
extern void ICInvalidateRange(void *, unsigned long);
extern void DCFlushRange(void *, unsigned long);
extern char EndofProgramInstruction_80495188[];
#pragma push
#pragma peephole off
void TRK_board_display(const char *message)
{
    OSReport(lbl_8049518C, message);
}

void UnreserveEXI2Port(void)
{
    gDBCommTable.unk_0x20();
}

void ReserveEXI2Port(void)
{
    gDBCommTable.unk_0x24();
}

int fn_803DCBAC(const void *data, unsigned long length)
{
    DBCommTable *t = (DBCommTable *)data;

    return -(t->unk_0x14() != 0);
}

#pragma pop

void InitializeProgramEndTrap(void)
{
    char *vector = (char *)PPCHalt;

    fn_8000449C(vector + 4, EndofProgramInstruction_80495188, 4);
    ICInvalidateRange(vector + 4, 4);
    DCFlushRange(vector + 4, 4);
}

void TRKInitializeTarget(void)
{
    *(unsigned int *)(gTRKState + 0x8c) = fn_803DA7AC();
    *(unsigned int *)lbl_8050F730 = 0xe0000000;
    *(unsigned int *)(gTRKState + 0x98) = 1;
}

int fn_803DC97C(unsigned int addr)
{
    unsigned char *state;
    unsigned int base;
    unsigned char sp;

    base = *(unsigned int *)lbl_8050F730;
    if (addr < base || addr >= base + 0x4000) {
        state = gTRKCPUState;
        sp = *(unsigned int *)(state + 0x238);
        if ((sp & 2) != 0)
            return 0;
        if (0x7e000000 <= addr && addr <= 0x80000000)
            return 0;
    }
    return (addr & ~3) | 0x80000000;
}

int TRKInitializeNub(void);
void TRKNubWelcome(void);
void TRKNubMainLoop(void);
int TRKTerminateNub(void *arg);
int TRK_mainError_8050F738;
int TRK_main(void)
{
    int err;

    err = TRKInitializeNub();
    TRK_mainError_8050F738 = err;
    if (err == 0) {
        TRKNubWelcome();
        TRKNubMainLoop();
        err = TRKTerminateNub(0);
        TRK_mainError_8050F738 = err;
    }
    return err;
}

void TRKLoadContext(OSContext *context, int id)
{
    unsigned character[8];
    __sync();
    context = (OSContext *)context;
}

void* fn_803DF29C(void* self, void* base)
{
    if (base == 0)
        return *(void**)((char*)self + 0x0);
    return *(void**)((char*)base + *(unsigned short*)((char*)self + 0xa) + 0x4);
}

int fn_803DF3B8(void)
{
    extern unsigned int OSGetConsoleType(void);
    extern unsigned int lbl_805582EC;
    if (!(OSGetConsoleType() & 0x10000000)) {
        lbl_805582EC = 0;
        return 2;
    }
    lbl_805582EC = 0xa5ff005a;
    return 0;
}

extern unsigned int OSGetConsoleType(void);
extern unsigned int lbl_805582EC;
extern int __fsFd_80557268;
extern int IOS_IoctlAsync(int, int, void*, int, void*, int, void (*)(int, void*), void*);
int fn_803DF8D4(void* path, void (*callback)(int, void*), void* arg)
{
    char* request;
    if (path == 0)
        return -101;
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void*))(request + 0x100) = callback;
    *(void**)(request + 0x104) = arg;
    *(int*)(request + 0x108) = 1;
    *(void**)(request + 0x10c) = path;
    return IOS_IoctlAsync(__fsFd_80557268, 2, 0, 0, request, 0x1c, _isfsFuncCb, request);
}

extern void* memcpy(void *, const void *, unsigned long);
extern int IOS_IoctlvAsync(int, int, unsigned int, unsigned int, void *, void (*)(int, void *), void *);
int fn_803DFCBC(const char* path, int flag, int* out, void (*callback)(int, void*), void* context)
{
    unsigned long len;
    char* request;
    void* vec;
    int* args;
    int numIn;
    int numOut;

    if (path == 0 || flag == 0 || __fsFd_80557268 < 0)
        goto invalid;
    if ((unsigned int)flag & 0x1f)
        goto invalid;
    len = strnlen(path, 64);
    if (len == 64) {
    invalid:
        return -101;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (!request)
        return -118;
    *(void (**)(int, void*))(request + 0x100) = callback;
    *(void**)(request + 0x104) = context;
    *(int*)(request + 0x108) = 2;
    *(int**)(request + 0x10c) = out;
    vec = (void*)(((unsigned int)request + 0x3f) & ~31);
    memcpy(vec, path, len + 1);
    *(void**)request = vec;
    *(int*)(request + 4) = 0x40;
    args = (int*)(((unsigned int)vec + 0x5f) & ~31);
    *(int**)(request + 8) = args;
    *(int*)(request + 0xc) = 4;
    if (flag) {
        numIn = 2;
        numOut = 2;
        *args = *out;
        *(int*)(request + 0x10) = flag;
        *(int*)(request + 0x14) = *out * 0xd;
        *(int**)(request + 0x18) = args;
        *(int*)(request + 0x1c) = 4;
    } else {
        numIn = 1;
        numOut = 1;
    }
    return IOS_IoctlvAsync(__fsFd_80557268, 4, numIn, numOut, request, _isfsFuncCb, request);
}

#pragma push
#pragma dont_inline on
#pragma optimize_for_size on
extern unsigned long strnlen(const char*, unsigned long);
extern void* iosAllocAligned(int, unsigned int, unsigned int);
int fn_803E0168(char* path, void (*callback)(int, void*), void* context)
{
    char* request;
    unsigned long len;
    if (!path || __fsFd_80557268 < 0)
        goto invalid;
    len = strnlen(path, 64);
    if (len == 64) {
    invalid:
        return -101;
    }
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (!request)
        return -118;
    memcpy(request, path, len + 1);
    *(void (**)(int, void*))(request + 0x100) = callback;
    *(void**)(request + 0x104) = context;
    *(void**)(request + 0x108) = 0;
    return IOS_IoctlAsync(__fsFd_80557268, 7, request, 64, 0, 0, _isfsFuncCb, request);
}
#pragma pop

#pragma global_optimizer off
int ISFS_Open(const char *path, int mode)
{
    int result = 0;
    char *request = 0;
    unsigned long length;
    int fd;

    if (!path || (length = strnlen(path, 64)) == 64) {
        result = -101;
    } else {
        request = iosAllocAligned(hId_80558304, 0x140, 32);
        if (request == 0) {
            result = -118;
        } else {
            memcpy(request, path, length + 1);
            fd = IOS_Open(request, mode);
            result = fd;
        }
    }
    if (request != 0)
        iosFree(hId_80558304, request);
    return result;
}
#pragma global_optimizer reset
extern void *memcpy(void *, const void *, unsigned long);
int ISFS_OpenAsync(const char *path, int mode, void (*callback)(int, void *), void *arg)
{
    unsigned long length;
    char *request;

    if (!path || (length = strnlen(path, 64)) == 64)
        return -101;
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    memcpy(request, path, length + 1);
    return IOS_OpenAsync(request, mode, (int (*)(int, void *))_isfsFuncCb, request);
}

#pragma global_optimizer off
extern int fn_803E1F10(int, int, void*, int, void*, int);
extern int iosFree(int, void*);
int fn_803E07FC(int fd, void *buf)
{
    int result = 0;
    char *request = 0;

    if (!buf || ((unsigned)buf & 31))
        result = -101;
    else {
        request = iosAllocAligned(hId_80558304, 0x140, 32);
        if (request == 0)
            result = -118;
        else {
            result = fn_803E1F10(fd, 0xb, 0, 0, request, 8);
            if (result == 0)
                memcpy(buf, request, 8);
        }
    }
    if (request != 0)
        iosFree(hId_80558304, request);
    return result;
}
#pragma global_optimizer reset

int fn_803E08CC(int fd)
{
    return fn_803E1CF0(fd);
}

int fn_803E08D0(int fd, void *buf, int size, void (*callback)(int, void *), void *arg)
{
    char *request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    return fn_803E1C10(fd, buf, size, (int (*)(int, void *))_isfsFuncCb, request);
}

int fn_803E097C(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg)
{
    char *request;
    if (buf == 0 || ((unsigned)buf & 31))
        return -101;
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    return fn_803E1800(fd, buf, (int)size, _isfsFuncCb, request);
}

extern int fn_803E1A08(int, void*, int, void (*)(int, void*), void*);
int fn_803E0A40(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg)
{
    char *request;
    if (buf == 0 || ((unsigned)buf & 31))
        return -101;
    request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    return fn_803E1A08(fd, buf, (int)size, _isfsFuncCb, request);
}

extern int fn_803E1758(void *);
extern int fn_803E1698(void *, int (*)(int, void *), void *);
int fn_803E0AE4(void *usage)
{
    return fn_803E1758(usage);
}

int fn_803E0AE8(void *usage, void (*callback)(int, void *), void *arg)
{
    char *request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (request == 0)
        return -118;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    return fn_803E1698(usage, (int (*)(int, void *))_isfsFuncCb, request);
}

int fn_803E0B6C(void (*callback)(int, void *), void *arg)
{
    char *request = iosAllocAligned(hId_80558304, 0x140, 32);
    if (__fsFd_80557268 < 0)
        return -101;
    *(void (**)(int, void *))(request + 0x100) = callback;
    *(void **)(request + 0x104) = arg;
    *(int *)(request + 0x108) = 0;
    return IOS_IoctlAsync(__fsFd_80557268, 0xd, 0, 0, 0, 0, _isfsFuncCb, request);
}

extern unsigned char lbl_80558308;
extern unsigned long lbl_80558318, lbl_80558314, lbl_80558310, lbl_8055830C;
extern unsigned long fn_803A3954(void);
extern unsigned long fn_803A395C(void);
#pragma dont_inline on
void IPCInit(void)
{
    if (!lbl_80558308) {
        unsigned long end;
        lbl_80558318 = fn_803A3954();
        end = fn_803A395C();
        lbl_80558314 = end;
        lbl_80558310 = lbl_80558318;
        lbl_8055830C = end;
        lbl_80558308 = 1;
    }
}
#pragma dont_inline reset

void fn_803E0C48(void)
{
    unsigned long end;
    lbl_80558308 = 0;
    lbl_80558318 = fn_803A3954();
    end = fn_803A395C();
    lbl_80558314 = end;
    lbl_80558310 = lbl_80558318;
    lbl_8055830C = end;
    lbl_80558308 = 1;
}

#pragma peephole off
unsigned int IPCReadReg(int reg)
{
    return ((volatile unsigned int*)0xCD000000)[reg];
}

#pragma dont_inline on
void IPCWriteReg(int index, unsigned int value)
{
    volatile unsigned int *base = (volatile unsigned int *)0xCD000000;
    base[index] = value;
}
#pragma dont_inline reset

#pragma peephole reset
extern unsigned long lbl_80558310;
#pragma dont_inline on
unsigned long IPCGetBufferHi(void)
{
    return lbl_80558310;
}

extern unsigned long lbl_8055830C;
unsigned long IPCGetBufferLo(void)
{
    return lbl_8055830C;
}

void IPCSetBufferLo(int arg0) {
    lbl_8055830C = arg0;
}
#pragma dont_inline reset

unsigned long strnlen(const char *str, unsigned long maxlen)
{
    const char *end = str;
    while (*(const unsigned char *)end && maxlen--) {
        ++end;
    }
    return end - str;
}

extern void IPCInit(void);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern int iosCreateHeap(void *, unsigned int);
extern void IPCSetBufferLo(int);
extern void IPCInterruptHandler(int, void *);
extern void IPCiProfInit(void);
extern int hid_8055727C;
#pragma push
#pragma inline off
int IPCCltInit(void)
{
    static int initialized;
    unsigned long next;
    int result = 0;
    if (!initialized) {
        unsigned long low;
        initialized = 1;
        IPCInit();
        low = IPCGetBufferLo();
        next = low + 0x1000;
        if (next > IPCGetBufferHi()) {
            result = -22;
        } else {
            hid_8055727C = iosCreateHeap((void *)low, 0x1000);
            IPCSetBufferLo(next);
            __OSSetInterruptHandler(0x1b, IPCInterruptHandler);
            __OSUnmaskInterrupts(0x10);
            IPCWriteReg(1, 0x38);
            IPCiProfInit();
        }
    }
    return result;
}

int fn_803E11AC(void)
{
    unsigned long end;
    int result = 0;
    unsigned long lo = IPCGetBufferLo();
    end = lo + 0x800;
    if (end > IPCGetBufferHi()) {
        result = -22;
    } else {
        hid_8055727C = iosCreateHeap((void *)lo, 0x800);
        IPCSetBufferLo(end);
    }
    return result;
}

#pragma auto_inline off
int fn_803E1698(void *fd, int (*callback)(int, void *), void *context)
{
    unsigned int *request;
    unsigned int **volatile out = &request;
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = (unsigned int)callback;
            (*out)[9] = (unsigned int)context;
            (*out)[10] = 0;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    if (!result)
        result = __ios_Ipc2(request, callback);
    return result;
}

#pragma auto_inline off
int fn_803E1758(void *fd)
{
    unsigned int *request;
    unsigned int **volatile out = &request;
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (*out)[9] = 0;
            (*out)[10] = 0;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    if (!result)
        result = __ios_Ipc2(request, 0);
    return result;
}

#pragma auto_inline off
int fn_803E1C10(int fd, void *a, int b, int (*callback)(int, void *), void *context)
{
    unsigned int *packet;
    unsigned int **volatile out = &packet;
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (!packet) {
            result = -22;
        } else {
            packet[8] = (unsigned int)callback;
            packet[9] = (unsigned int)context;
            packet[10] = 0;
            packet[0] = 5;
            packet[2] = (unsigned int)fd;
        }
    }
    if (!result) {
        result = 0;
        if (!packet)
            result = -4;
        else {
            packet[3] = (unsigned int)a;
            packet[4] = (unsigned int)b;
        }
        if (!result)
            result = __ios_Ipc2(packet, callback);
    }
    return result;
}

int fn_803E217C(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector, int (*callback)(int, void *), void *context)
{
    unsigned int *packet;
    unsigned int **volatile out = &packet;
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (!packet) {
            result = -0x16;
        } else {
            packet[8] = (unsigned int)callback;
            packet[9] = (unsigned int)context;
            packet[10] = 0;
            packet[0] = 7;
            packet[2] = fd;
        }
    }
    if (!result) {
        result = fn_803E2040(packet, cmd, numIn, numOut, vector);
        if (!result)
            result = __ios_Ipc2(packet, callback);
    }
    return result;
}

extern int fn_803E2040(void *, int, unsigned int, unsigned int, unsigned int *);
extern void *iosAllocAligned(int, unsigned int, unsigned int);
int IOS_Ioctlv(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector)
{
    unsigned int *packet;
    unsigned int **out = &packet;
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        if (!packet) {
            result = -0x16;
        } else {
            packet[8] = 0;
            out[1] = 0;
            out[2] = 0;
            packet[0] = 7;
            packet[2] = fd;
        }
    }
    if (!result)
        result = fn_803E2040(packet, cmd, numIn, numOut, vector);
    if (!result)
        result = __ios_Ipc2(packet, 0);
    return result;
}

#pragma auto_inline reset

#pragma auto_inline reset

#pragma auto_inline reset

#pragma pop
void *iosAllocAligned(int heap, unsigned size, unsigned alignment)
{
    return fn_803E2768(heap, size, alignment);
}

void IPCiProfInit(void)
{
    int i;
    IpcNumUnIssuedReqs_80558334 = IpcNumPendingReqs_80558330 = 0;
    for (i = 0; i < 32; i++) {
        IpcReqPtrArray_8050FE40[i] = 0;
        IpcFdArray_8050FDC0[i] = -1;
    }
}

void IPCiProfQueueReq(void *request, int fd)
{
    int i = 0;
    void **requests = IpcReqPtrArray_8050FE40;
    int *fds = IpcFdArray_8050FDC0;
    IpcNumPendingReqs_80558330++;
    IpcNumUnIssuedReqs_80558334++;
    for (; i < 32; ++requests, ++fds, ++i) {
        if (*requests == 0 && *fds == -1) {
            IpcReqPtrArray_8050FE40[i] = request;
            IpcFdArray_8050FDC0[i] = fd;
            return;
        }
    }
}
#pragma align_loops reset
void fn_803E2C94(void)
{
    --IpcNumUnIssuedReqs_80558334;
}

void fn_803E2CA4(void* req, int fd)
{
    int i;
    --IpcNumPendingReqs_80558330;
    for (i = 0; i < 32; i++) {
        if (req == IpcReqPtrArray_8050FE40[i] && IpcFdArray_8050FDC0[i] == fd) {
            IpcReqPtrArray_8050FE40[i] = 0;
            IpcFdArray_8050FDC0[i] = -1;
            return;
        }
    }
}

int fn_803E2E48(void* path, void* out, void* count)
{
    if (nandIsInitialized())
        return nandConvertErrorCode(fn_803E2D20(path, out, count, 0, 0, 0));
    return -128;
}

int fn_803E2EBC(void* path, void* out, void* count)
{
    if (nandIsInitialized())
        return nandConvertErrorCode(fn_803E2D20(path, out, count, 0, 0, 1));
    return -128;
}

extern int fn_803E2D20(void* a, void* b, void* c, int* d, int e, int f);
#pragma push
#pragma optimize_for_size on
int fn_803E2F30(void* a, void* b, void* c, int d, int* block)
{
    if (!nandIsInitialized()) {
        return -0x80;
    }
    block[1] = d;
    return nandConvertErrorCode(fn_803E2D20(a, b, c, block, 1, 0));
}

int fn_803E2FA8(void* a, void* b, void* c, int d, int* block)
{
    if (!nandIsInitialized()) {
        return -0x80;
    }
    block[1] = d;
    return nandConvertErrorCode(fn_803E2D20(a, b, c, block, 1, 1));
}

int fn_803E3020(const char* path)
{
    unsigned int absPath[16];
    int result;
    if (!nandIsInitialized()) {
        return -128;
    }
    absPath[0] = 0;
    absPath[1] = 0;
    absPath[2] = 0;
    absPath[3] = 0;
    absPath[4] = 0;
    absPath[5] = 0;
    absPath[6] = 0;
    absPath[7] = 0;
    absPath[8] = 0;
    absPath[9] = 0;
    absPath[10] = 0;
    absPath[11] = 0;
    absPath[12] = 0;
    absPath[13] = 0;
    absPath[14] = 0;
    absPath[15] = 0;
    nandGenerateAbsPath((char*)absPath, path);
    if (nandIsPrivatePath((char*)absPath)) {
        result = -102;
    } else {
        result = fn_803E0090((char*)absPath);
    }
    return nandConvertErrorCode(result);
}

typedef struct { unsigned int w[16]; } NandAbsPath;
#pragma always_inline on
static inline int fn_803E1758_alloc(void *fd, unsigned int *volatile *out)
{
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (*out)[9] = 0;
            (*out)[10] = 0;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    return result;
}
#pragma always_inline reset
int fn_803E30D0(const char* path)
{
    unsigned int absPath[16];
    if (!nandIsInitialized()) {
        return -128;
    }
    absPath[0] = 0;
    absPath[1] = 0;
    absPath[2] = 0;
    absPath[3] = 0;
    absPath[4] = 0;
    absPath[5] = 0;
    absPath[6] = 0;
    absPath[7] = 0;
    absPath[8] = 0;
    absPath[9] = 0;
    absPath[10] = 0;
    absPath[11] = 0;
    absPath[12] = 0;
    absPath[13] = 0;
    absPath[14] = 0;
    absPath[15] = 0;
    nandGenerateAbsPath((char*)absPath, path);
    return nandConvertErrorCode(fn_803E0090((char*)absPath));
}

extern void nandGenerateAbsPath(char *, const char *);
extern int nandIsPrivatePath(const char *);
#pragma optimize_for_size on
int fn_803E3168(const char* path, int callback, int* block)
{
    extern void fn_803E4F90(int, void *);
    if (!nandIsInitialized())
        return -128;
    else {
        unsigned int absPath[16];
        block[1] = callback;
        absPath[0] = 0;
        absPath[1] = 0;
        absPath[2] = 0;
        absPath[3] = 0;
        absPath[4] = 0;
        absPath[5] = 0;
        absPath[6] = 0;
        absPath[7] = 0;
        absPath[8] = 0;
        absPath[9] = 0;
        absPath[10] = 0;
        absPath[11] = 0;
        absPath[12] = 0;
        absPath[13] = 0;
        absPath[14] = 0;
        absPath[15] = 0;
        nandGenerateAbsPath((char *)absPath, path);
        if (nandIsPrivatePath((char *)absPath)) {
            return -102;
        }
        return nandConvertErrorCode(fn_803E0168((char *)absPath, fn_803E4F90, block));
    }
}
extern void fn_803E4F90(int, void *);
#pragma optimize_for_size off
int fn_803E3240(const char *path, int callback, int *block)
{
    if (!nandIsInitialized())
        return -128;
    else {
        unsigned int absPath[16];
        block[1] = callback;
        absPath[0] = 0;
        absPath[1] = 0;
        absPath[2] = 0;
        absPath[3] = 0;
        absPath[4] = 0;
        absPath[5] = 0;
        absPath[6] = 0;
        absPath[7] = 0;
        absPath[8] = 0;
        absPath[9] = 0;
        absPath[10] = 0;
        absPath[11] = 0;
        absPath[12] = 0;
        absPath[13] = 0;
        absPath[14] = 0;
        absPath[15] = 0;
        nandGenerateAbsPath((char *)absPath, path);
        return nandConvertErrorCode(fn_803E0168((char *)absPath, fn_803E4F90, block));
    }
}

extern int nandIsInitialized(void);
extern int nandConvertErrorCode(int);
extern int fn_803E095C(int, void *, unsigned long);
int fn_803E3300(int* ctx, void* buf, unsigned long len) {
    if (nandIsInitialized()) {
        return nandConvertErrorCode(fn_803E095C(*ctx, buf, len));
    }
    return -0x80;
}

extern void fn_803E4F90(int, void*);
extern int fn_803E097C(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int fn_803E3368(int* ctx, void* b, void* c, int d, int* block)
{
    if (!nandIsInitialized()) {
        return -0x80;
    }
    block[1] = d;
    return nandConvertErrorCode(fn_803E097C(*ctx, b, c, fn_803E4F90, block));
}
#pragma pop

extern int fn_803E0A20(int, void *, unsigned long);
int fn_803E33E0(int* ctx, void* buf, unsigned long len) {
    if (nandIsInitialized()) {
        return nandConvertErrorCode(fn_803E0A20(*ctx, buf, len));
    }
    return -0x80;
}

extern int fn_803E0A40(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int fn_803E3448(int* ctx, void* b, void* c, int d, int* block)
{
    if (!nandIsInitialized()) {
        return -0x80;
    }
    block[1] = d;
    return nandConvertErrorCode(fn_803E0A40(*ctx, b, c, fn_803E4F90, block));
}
#pragma pop
extern int fn_803E0168(char *, void (*)(int, void *), void *);
#pragma global_optimizer off
int fn_803E34C0(int *ctx, int offset, int whence)
{
    int fd, mode;
    if (!nandIsInitialized())
        return -128;
    fd = *ctx;
    mode = -1;
    if (whence == 1)
        goto middle;
    if (whence >= 1)
        goto upper;
    if (whence >= 0)
        goto lower;
    goto done;
upper:
    if (whence >= 3)
        goto done;
    goto last;
lower:
    mode = 0;
    goto done;
middle:
    mode = 1;
    goto done;
last:
    mode = 2;
done:
    return nandConvertErrorCode(((int (*)(int, int, int))fn_803E08CC)(fd, offset, mode));
}
#pragma global_optimizer reset
int fn_803E3560(int *ctx, void *offset, int whence, int callback, int *block)
{
    int fd, mode;
    if (!nandIsInitialized())
        return -128;
    block[1] = callback;
    mode = -1;
    fd = *ctx;
    switch (whence) {
    case 0: mode = 0; break;
    case 1: mode = 1; break;
    case 2: mode = 2; break;
    case 3: break;
    }
    return nandConvertErrorCode(fn_803E08D0(fd, offset, mode, fn_803E4F90, block));
}

extern int fn_803E36F0(void* a, void* b, void* c, int* d, int e, int f);
int fn_803E381C(void* a, void* b, void* c, int d, int* block)
{
    if (!nandIsInitialized()) {
        return -0x80;
    }
    block[1] = d;
    return nandConvertErrorCode(fn_803E36F0(a, b, c, block, 1, 0));
}

int fn_803E3894(void* a, void* b, void* c, int d, int* block)
{
    if (!nandIsInitialized()) {
        return -0x80;
    }
    block[1] = d;
    return nandConvertErrorCode(fn_803E36F0(a, b, c, block, 1, 1));
}

#pragma inline off
int fn_803E390C(unsigned int* blocks, unsigned int* inodes, void (*callback)(int, void*), void* block)
{
    void* status = (void*)(((unsigned int)block + 0x53) & ~31U);
    if (!nandIsInitialized()) {
        return -0x80;
    }
    *(void (**)(int, void*))((char*)block + 4) = callback;
    ((unsigned int**)block)[3] = blocks;
    ((unsigned int**)block)[4] = inodes;
    return nandConvertErrorCode(fn_803DF8D4(status, fn_803E3988, block));
}
#pragma inline reset
void fn_803E3988(int result, void* block)
{
    unsigned int* status = (unsigned int*)(((unsigned int)block + 0x53) & ~31U);
    if (result == 0) {
        unsigned int* blocks = ((unsigned int**)block)[3];
        unsigned int* inodes = ((unsigned int**)block)[4];
        if (blocks != 0) {
            *blocks = status[1] << 14;
        }
        if (inodes != 0) {
            *inodes = status[5];
        }
    }
    result = nandConvertErrorCode(result);
    (*(void (**)(int, void*))((char*)block + 4))(result, block);
}

void fn_803E3988(int, void*);
extern int fn_803E07FC(int, void*);
#pragma optimize_for_size on
int fn_803E3A00(int* file, unsigned int* length)
{
    unsigned int status[8] __attribute__((aligned(32)));
    int result;
    if (!nandIsInitialized()) {
        return -0x80;
    }
    result = fn_803E07FC(*file, status);
    if (result == 0 && length != 0) {
        *length = status[0];
    }
    return nandConvertErrorCode(result);
}
#pragma optimize_for_size reset
void fn_803E3A88(unsigned char *perm, unsigned int owner, unsigned int group, unsigned int other)
{
    unsigned int bits = 0;
    if (owner & 1)
        bits |= 0x10;
    if (owner & 2)
        bits |= 0x20;
    if (group & 1)
        bits |= 4;
    if (group & 2)
        bits |= 8;
    if (other & 1)
        bits |= 1;
    if (other & 2)
        bits |= 2;
    *perm = bits;
}

void fn_803E3ADC(unsigned int perm, volatile unsigned int *owner, volatile unsigned int *group, volatile unsigned int *other)
{
    unsigned int ownerRead = perm & 0x10;
    *owner = 0;
    *group = 0;
    *other = 0;
    if (ownerRead)
        *owner |= 1;
    if (perm & 0x20)
        *owner |= 2;
    if (perm & 4)
        *group |= 1;
    if (perm & 8)
        *group |= 2;
    if (perm & 1)
        *other |= 1;
    if (perm & 2)
        *other |= 2;
}

#pragma inline_depth 0
void fn_803E3CBC(int result, void *block)
{
    if (result == 0) {
        unsigned char *status = *(unsigned char **)((char *)block + 0x14);
        status[6] = *(unsigned int *)((char *)block + 0x20);
        fn_803E3A88(&status[7], *(unsigned int *)((char *)block + 0x24),
                    *(unsigned int *)((char *)block + 0x28), *(unsigned int *)((char *)block + 0x2c));
    }
    result = nandConvertErrorCode(result);
    (*(void (**)(int, void *))((char *)block + 4))(result, block);
}
#pragma inline_depth reset
extern int fn_803E3B68(void*, void*, void**, int, int);
#pragma push
#pragma optimize_for_size on
int fn_803E3D30(void* path, void* status)
{
    if (nandIsInitialized())
        return nandConvertErrorCode(fn_803E3B68(path, status, 0, 0, 0));
    return -128;
}

int fn_803E3D94(void* path, void* status)
{
    if (nandIsInitialized())
        return nandConvertErrorCode(fn_803E3B68(path, status, 0, 0, 1));
    return -128;
}

#pragma push
#pragma optimize_for_size off
int fn_803E3DF8(void* path, void* status, void* callback, void** block)
{
    if (!nandIsInitialized()) {
        return -128;
    }
    block[1] = callback;
    block[5] = status;
    return nandConvertErrorCode(fn_803E3B68(path, status, block, 1, 1));
}
#pragma pop

void fn_803E3E7C(int* arg0, int arg1) {
    *arg0 = arg1;
}

void* fn_803E3E84(void* p)
{
    return *(void**)((char*)p + 0x0);
}

extern int nandOpen(const char*, unsigned char, void*, int, int);
#pragma push
#pragma optimize_for_size off
int fn_803E3FA0(const char* path, int* info, unsigned char accType)
{
    int result;
    unsigned char mark = 1;
    if (!nandIsInitialized()) {
        return -128;
    }
    result = nandOpen(path, accType, 0, 0, 0);
    if (result >= 0) {
        *info = result;
        ((unsigned char*)info)[0x8a] = mark;
        return 0;
    }
    return nandConvertErrorCode(result);
}

#pragma push
#pragma optimize_for_size off
int fn_803E402C(const char* path, int* info, unsigned char accType)
{
    int result;
    int status = 0;
    if (!nandIsInitialized()) {
        return -128;
    }
    result = nandOpen(path, accType, 0, 0, 1);
    if (result >= 0) {
        ((unsigned char*)info)[0x8a] = 1;
        *info = result;
        return status;
    }
    return nandConvertErrorCode(result);
}

int fn_803E40B8(const char* path, void* info, unsigned char accType, void* callback, void** block)
{
    if (!nandIsInitialized()) {
        return -128;
    }
    block[1] = callback;
    block[2] = info;
    return nandConvertErrorCode(nandOpen(path, accType, block, 1, 0));
}

int NANDPrivateOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block)
{
    if (!nandIsInitialized()) {
        return -128;
    }
    block[1] = callback;
    block[2] = info;
    return nandConvertErrorCode(nandOpen(path, accType, block, 1, 1));
}

void nandOpenCallback(int result, void** block)
{
    if (result >= 0) {
        *(int*)block[2] = result;
        ((unsigned char*)block[2])[0x89] = 2;
        ((unsigned char*)block[2])[0x8a] = 1;
        ((void (*)(int, void**))block[1])(0, block);
    } else {
        ((void (*)(int, void**))block[1])(nandConvertErrorCode(result), block);
    }
}

void fn_803E4314(int, void*);

int fn_803E4220(void** info)
{
    int result;
    if (!nandIsInitialized()) {
        return -128;
    }
    if (((unsigned char*)info)[0x8a] != 1) {
        return -8;
    }
    result = fn_803E0AE4(*info);
    if (result == 0) {
        ((unsigned char*)info)[0x8a] = 2;
    }
    return nandConvertErrorCode(result);
}

#pragma push
#pragma auto_inline off
int fn_803E428C(void* file, void (*callback)(int, void*), void* block)
{
    if (!nandIsInitialized())
        return -0x80;
    if (((unsigned char*)file)[0x8a] != 1)
        return -8;
    *(void (**)(int, void*))((char*)block + 4) = callback;
    ((void**)block)[2] = file;
    return nandConvertErrorCode(fn_803E0AE8(*(void**)file, fn_803E4314, block));
}
#pragma pop
void fn_803E4314(int result, void* block)
{
    if (result == 0) {
        ((unsigned char**)block)[2][0x89] = 7;
        ((unsigned char**)block)[2][0x8a] = 2;
    }
    result = nandConvertErrorCode(result);
    (*(void (**)(int, void*))((char*)block + 4))(result, block);
}

extern int strlen(const char *);
extern char* strcpy(char *, const char *);
extern void fn_803CE4F0(void *, const void *, int);
void fn_803E4370(char *dst, const char *src)
{
    int n;
    unsigned int i;
    const char *p;

    if (src[0] == '/' && src[1] == 0) {
        dst[0] = '/';
        dst[1] = 0;
        return;
    }
    n = strlen(src) - 1;
    i = n + 1;
    p = src + n;
    while (i-- != 0) {
        if (*p == '/') {
            if (n != 0) {
                fn_803CE4F0(dst, src, n);
                dst[n] = 0;
                return;
            }
            dst[0] = '/';
            dst[1] = 0;
            return;
        }
        n--;
        p--;
    }
}

void fn_803E4444(char *arg0, char *arg1, char *arg2) {
    unsigned int i;
    char *p;

    p = arg2;
    for (i = 0; i <= strlen(arg2); i++) {
        if (*p == 0x2f) {
            fn_803CE4F0(arg0, arg2, i);
            arg0[i] = 0;
            if (p[1] == 0) {
                arg1[0] = 0;
                return;
            }
            strcpy(arg1, p + 1);
            return;
        }
        if (*p == 0) {
            fn_803CE4F0(arg0, arg2, i);
            arg0[i] = 0;
            arg1[0] = 0;
            return;
        }
        p++;
    }
}

void fn_803E4314(int, void*);
extern int fn_803CE6C8(const void*, const void*, unsigned int);
extern const char lbl_804C8A90[];
int nandIsPrivatePath(const char* path)
{
    return fn_803CE6C8(path, lbl_804C8A90, 8) == 0;
}

int fn_803E4688(const char *path)
{
    extern const char lbl_804C8A9C[];
    if (fn_803CE6C8(path, lbl_804C8A9C, 9) == 0 && (signed char)path[9] != 0)
        return 1;
    return 0;
}

extern const char lbl_804C8A9C[];
extern int s_libState_80558338;
int nandIsInitialized(void)
{
    return s_libState_80558338 == 2;
}

void nandReportErrorCode(void)
{
}

void nandGenerateAbsPath(char *absPath, const char *path)
{
    if (strlen(path) == 0) {
        strcpy(absPath, "");
    } else if (nandIsRelativePath(path)) {
        nandConvertPath(absPath, s_currentDir_804C8A40, path);
    } else {
        unsigned int len = 0xFFFFFFFF;
        strcpy(absPath, path);
        len = strlen(absPath);
        if (len > 0) {
            if ((absPath[len - 1] == '/') && (len - 1 != 0)) {
                absPath[len - 1] = '\0';
            }
        }
    }
}

extern long long OSGetTime(void);
extern int fn_803E0B6C(void (*callback)(int, void *), void *arg);
extern unsigned int fn_803C5B80(unsigned int a, unsigned int b, int c, unsigned int d);
void fn_803E4B18(int result, int *done);
int fn_803E4A4C(int chan, unsigned int flags)
{
    volatile int done;
    unsigned long long start;
    unsigned long long ticks;
    void (*cb)(int, void *);

    if (chan == 0 && flags == 2) {
        done = 0;
        start = OSGetTime();
        cb = (void (*)(int, void *))fn_803E4B18;
        fn_803E0B6C(cb, (void *)&done);
        while ((ticks = (unsigned int)((OSGetTime() - start) / (*(unsigned int *)0x800000F8 / 4000))) < 500) {
            if (done)
                break;
        }
    }
    return 1;
}
#pragma optimize_for_size reset
void fn_803E4B18(int result, int *done)
{
    *done = 1;
}

extern int fn_803E4B24(int *, int *, int, int);
int fn_803E4DB8(int *info)
{
    if (s_libState_80558338 != 2)
        return -128;
    return nandConvertErrorCode(fn_803E4B24(info, 0, 0, 0));
}

int fn_803E4DFC(int *info, int callback, int *block)
{
    if (s_libState_80558338 != 2)
        return -128;
    block[1] = callback;
    return nandConvertErrorCode(fn_803E4B24(info, block, 1, 0));
}

extern char s_currentDir_804C8A40[];
void fn_803E4E44(int result, void* block)
{
    if (result == 0) {
        int level = OSDisableInterrupts();
        strcpy(s_currentDir_804C8A40, (char*)block + 0x34);
        OSRestoreInterrupts(level);
    }
    (*(void (**)(int, void*))((char*)block + 4))(nandConvertErrorCode(result), block);
}

int fn_803E4EC0(char* path)
{
    int level;
    int initialized = s_libState_80558338 == 2 ? 1 : 0;
    if (!initialized)
        return -128;
    level = OSDisableInterrupts();
    strcpy(path, s_currentDir_804C8A40);
    OSRestoreInterrupts(level);
    return 0;
}

extern char s_homeDir_8050FEC0[];
#pragma push
#pragma opt_branch off
int fn_803E4F3C(char* path)
{
    int initialized;
    if (s_libState_80558338 == 2)
        initialized = 1;
    else
        initialized = 0;
    if (!initialized)
        return -128;
    strcpy(path, s_homeDir_8050FEC0);
    return 0;
}
#pragma pop
void fn_803E4F90(int result, void* block)
{
    result = nandConvertErrorCode(result);
    (*(void (**)(int, void*))((char*)block + 4))(result, block);
}

extern int fn_803E4FCC(void*, void*, int*, int, int);
int fn_803E52A0(void* path, void* type, int callback, int* block)
{
    if (s_libState_80558338 != 2)
        return -128;
    block[1] = callback;
    return nandConvertErrorCode(fn_803E4FCC(path, type, block, 1, 1));
}

void fn_803E52E8(int result, void* block)
{
    if (result == 0 || result == -102) {
        **(unsigned char**)((char*)block + 0x88) = 2;
        result = 0;
    } else if (result == -101) {
        **(unsigned char**)((char*)block + 0x88) = 1;
        result = 0;
    }
    result = nandConvertErrorCode(result);
    (*(void (**)(int, void*))((char*)block + 4))(result, block);
}

extern int fn_803E0238(char*, void*, void*);
int fn_803E5448(const char* path, void* a, void* b)
{
    if (!nandIsInitialized())
        return -128;
    {
        unsigned int absPath[16];
        absPath[0] = 0;
        absPath[1] = 0;
        absPath[2] = 0;
        absPath[3] = 0;
        absPath[4] = 0;
        absPath[5] = 0;
        absPath[6] = 0;
        absPath[7] = 0;
        absPath[8] = 0;
        absPath[9] = 0;
        absPath[10] = 0;
        absPath[11] = 0;
        absPath[12] = 0;
        absPath[13] = 0;
        absPath[14] = 0;
        absPath[15] = 0;
        nandGenerateAbsPath((char*)absPath, path);
        return nandConvertErrorCode(fn_803E0238((char*)absPath, a, b));
    }
}

int fn_803E5500(int* a, int* b, int* list)
{
    int r = -0x75;
    int x, y;
    *a = 0;
    *b = 0;
    for (; *list != 0; list++) {
        x = 0;
        y = 0;
        r = fn_803E0238((char*)*list, &x, &y);
        if (r == 0) {
            *a += x;
            *b += y;
        } else if (r != -0x6a) {
            return r;
        }
        r = 0;
    }
    return r;
}

extern char* fn_803E5360(void);
int fn_803E56C4(int a, int b, int c, int d, int* blk)
{
    if (!nandIsInitialized())
        return -0x80;
    blk[1] = d;
    blk[0x90 / 4] = a;
    blk[0x94 / 4] = b;
    blk[0x98 / 4] = c;
    blk[0xa4 / 4] = 0;
    blk[0xa8 / 4] = 0;
    blk[0xac / 4] = 0;
    blk[0xb0 / 4] = 0;
    blk[0xb4 / 4] = (int)lbl_804C8BB0;
    blk[0x7c / 4] = 0x14;
    return nandConvertErrorCode(fn_803E0370((int)fn_803E5360(), &blk[0x9c / 4], &blk[0xa0 / 4], fn_803E5770, blk));
}

int reserveFileDescriptor(void)
{
    int ok;
    int lvl = OSDisableInterrupts();
    if (lbl_805572B8 == -0xff) {
        ok = 0;
        lbl_805572B8 = -0xfe;
    } else {
        ok = 1;
    }
    OSRestoreInterrupts(lvl);
    return !ok;
}

extern unsigned char Initialized_8055835E;
extern unsigned char BgJobStatus_80558348;
extern unsigned char IsDevKit_8055835C;
extern const char *__SCVersion;
extern void OSInitThreadQueue(void *);
extern int NANDInit(void);
extern int SCReloadConfFileAsync(unsigned char *, unsigned int, void *);
void SCInit(void)
{
    int en = OSDisableInterrupts();
    if (Initialized_8055835E) {
        OSRestoreInterrupts(en);
        return;
    }
    Initialized_8055835E = 1;
    BgJobStatus_80558348 = 1;
    OSRestoreInterrupts(en);
    OSRegisterVersion(__SCVersion);
    OSInitThreadQueue(Control_80510200);
    if (OSGetConsoleType() & 0x10000000)
        IsDevKit_8055835C = 1;
    if (NANDInit() != 0 || SCReloadConfFileAsync(ConfBuf_805103A0, 0x4000, 0) != 0)
        BgJobStatus_80558348 = 2;
}

extern void fn_803E6314(void);
#pragma push
int fn_803E3368(int *, void *, void *, int, int *);
void OpenCallbackFromReload(int result, void *block)
{
    if (result == 0) {
        unsigned int index = ((unsigned char *)Control_80510200)[0x15a];
        char *entry = Control_80510200 + index * 4;
        ((unsigned char *)Control_80510200)[0x159] = 1;
        if (fn_803E3368((int *)(Control_80510200 + 8), *(void **)(entry + 0x16c),
                        *(void **)(entry + 0x174), (int)fn_803E6314,
                        (int *)(Control_80510200 + 0x94)) == 0)
            return;
    }
    if (((unsigned char *)Control_80510200)[0x15a] == 0)
        *(int *)(Control_80510200 + 0x160) = result;
    {
        unsigned int index = ((unsigned char *)Control_80510200)[0x15a];
        *(int *)(Control_80510200 + index * 4 + 0x17c) = 0;
    }
    if (((unsigned char *)Control_80510200)[0x159]) {
        if (fn_803E428C(Control_80510200 + 8, (void (*)(int, void *))fn_803E65C4,
                        Control_80510200 + 0x94) == 0)
            return;
    }
    fn_803E6488();
}
#pragma pop
void fn_803E63FC(int p)
{
    if (p == 0) {
        fn_803E6488();
    } else {
        if (((unsigned char *)Control_80510200)[0x15a] == 0)
            *(int *)(Control_80510200 + 0x160) = p;
        {
            int *slot = (int *)(Control_80510200 + 0x17c);
            slot[((unsigned char *)Control_80510200)[0x15a]] = 0;
        }
        if (((unsigned char *)Control_80510200)[0x159] == 0 ||
            fn_803E428C(Control_80510200 + 8, (void (*)(int, void *))fn_803E65C4, Control_80510200 + 0x94) != 0)
            fn_803E6488();
    }
}

extern void fn_803E6488(void);
extern int lbl_805572B8;
extern char lbl_804C8BB0[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
void fn_803E65C4(void)
{
    fn_803E6488();
}

#pragma pop

#pragma pop

extern unsigned char ConfBuf_805103A0[];
extern unsigned int lbl_80558354, ItemIDOffsetTblOffset_80558358;

int fn_803E6DB4(void* dst, unsigned int len, unsigned int id)
{
    struct {
        unsigned char pad[8];
        unsigned char type;
        unsigned char reserved[7];
        unsigned long length;
        unsigned char reserved2[4];
        void* data;
    } item;
    int level;
    int copied = 0;
    unsigned char* buf;
    unsigned int table;
    unsigned short offset;
    int found;

    level = OSDisableInterrupts();
    if (dst) {
        buf = ConfBuf_805103A0;
        if (id < lbl_80558354 && (table = ItemIDOffsetTblOffset_80558358) != 0 &&
            (offset = (-id)[(unsigned short*)(buf + table)]) != 0) {
            found = fn_803E6814(buf + *(unsigned short*)(buf + offset), &item);
        } else {
            found = 0;
        }
        if (found != 0 && item.type != 0 && item.length == len) {
            memcpy(dst, item.data, len);
            copied = 1;
        }
    }
    OSRestoreInterrupts(level);
    return copied;
}

extern int fn_803E6814(void*, void*);
extern void* memcpy(void*, const void*, unsigned long);
int fn_803E70D0(void* dst, unsigned int id)
{
    struct {
        unsigned char pad[8];
        unsigned char type;
        unsigned char reserved[7];
        unsigned long length;
        unsigned char reserved2[4];
        void* data;
    } item;
    int level;
    int copied = 0;
    unsigned char* buf;
    unsigned int table;
    unsigned short offset;
    int found;

    level = OSDisableInterrupts();
    buf = ConfBuf_805103A0;
    if (id < lbl_80558354 && (table = ItemIDOffsetTblOffset_80558358) != 0 &&
        (offset = (-id)[(unsigned short*)(buf + table)]) != 0) {
        found = fn_803E6814(buf + *(unsigned short*)(buf + offset), &item);
    } else {
        found = 0;
    }
    if (found && item.type == 0x60) {
        memcpy(dst, item.data, item.length);
        copied = 1;
    }
    OSRestoreInterrupts(level);
    return copied;
}

#pragma optimize_for_size on
int fn_803E7278(void* dst, unsigned int id)
{
    struct {
        unsigned char pad[8];
        unsigned char type;
        unsigned char reserved[7];
        unsigned long length;
        unsigned char reserved2[4];
        void* data;
    } item;
    int level;
    int copied = 0;
    unsigned char* buf;
    unsigned int table;
    unsigned short offset;
    int found;

    level = OSDisableInterrupts();
    buf = ConfBuf_805103A0;
    if (id < lbl_80558354 && (table = ItemIDOffsetTblOffset_80558358) != 0 &&
        (offset = (-id)[(unsigned short*)(buf + table)]) != 0) {
        found = fn_803E6814(buf + *(unsigned short*)(buf + offset), &item);
    } else {
        found = 0;
    }
    if (found && item.type == 0xA0) {
        memcpy(dst, item.data, item.length);
        copied = 1;
    }
    OSRestoreInterrupts(level);
    return copied;
}
#pragma optimize_for_size reset
#pragma dont_inline on
int fn_803E734C(int c, int x)
{
    unsigned char buf[8];
    buf[0] = c;
    return fn_803E6FB8(buf, x, 0x60);
}
#pragma dont_inline reset

extern char Control_80510200[];
void fn_803A3084(void *p);
void fn_803E7378(void)
{
    fn_803A3084(Control_80510200);
}

unsigned char fn_803E78D8(void)
{
    unsigned char v;
    if (fn_803E70D0(&v, 1) == 0) {
        v = 0;
    } else if (v != 1) {
        v = 0;
    }
    return v;
}

int fn_803E71A4(void* dst, unsigned int id);
int fn_803E792C(void)
{
    signed char v;
    if (fn_803E71A4(&v, 5) == 0) {
        v = 0;
    } else if (v < -0x20) {
        v = -0x20;
    } else if (v > 0x20) {
        v = 0x20;
    }
    return (signed char)(v & ~1);
}

int fn_803E79A0(void* p)
{
    return fn_803E6DB4(p, 2, 9);
}

extern signed char fn_803E7E20(void);
unsigned char SCGetLanguage(void)
{
    unsigned char buf[8];
    if (fn_803E70D0(buf, 0xb) == 0) {
        if (fn_803E7E20() == 0) {
            buf[0] = 0;
        } else {
            buf[0] = 1;
        }
    } else if (buf[0] > 9) {
        buf[0] = 1;
    }
    return buf[0];
}

unsigned char fn_803E7A18(void)
{
    unsigned char buf[8];
    if (fn_803E70D0(buf, 0xf) == 0) {
        buf[0] = 1;
    } else if (buf[0] != 1) {
        buf[0] = 0;
    }
    return buf[0];
}

#pragma global_optimizer off
unsigned char fn_803E7A6C(void)
{
    unsigned char buf[8];
    if (fn_803E70D0(buf, 0x11) == 0) {
        buf[0] = 1;
    } else if (buf[0] != 0 && buf[0] != 1 && buf[0] != 2) {
        buf[0] = 1;
    }
    return buf[0];
}
#pragma global_optimizer reset
unsigned int fn_803E7AD0(void)
{
    unsigned int v;
    if (fn_803E7278(&v, 0) == 0)
        v = 0xb49d800;
    return v;
}

extern int fn_803E6DB4(void *, unsigned int, unsigned int);
int fn_803E7B10(void *data)
{
    return fn_803E6DB4(data, 0x461, 0x1c);
}

extern int fn_803E6E94(void *, unsigned int, unsigned int);
int fn_803E7B1C(void *data)
{
    return fn_803E6E94(data, 0x461, 0x1c);
}

void fn_803E7B28(void *a)
{
    fn_803E6DB4(a, 0x205, 0x1d);
}

int fn_803E7B34(void *a)
{
    return fn_803E6E94(a, 0x205, 0x1d);
}

unsigned int fn_803E7B40(void)
{
    unsigned int v;
    if (fn_803E7278(&v, 0x1e) == 0)
        v = 2;
    else if (v < 1)
        v = 1;
    else if (v > 5)
        v = 5;
    return v;
}

unsigned char fn_803E7BA8(void)
{
    unsigned char v;
    if (fn_803E70D0(&v, 0x20) == 0)
        v = 1;
    else if (v != 1)
        v = 0;
    return v;
}

void fn_803E7BFC(int p) { fn_803E734C(p, 0x20); }

unsigned char fn_803E7C04(void) {
    unsigned char v;
    if (fn_803E70D0(&v, 0x21) == 0) {
        v = 0;
    } else if (v != 1) {
        v = 0;
    }
    return v;
}

unsigned char fn_803E7C58(void) {
    unsigned char v;
    if (fn_803E70D0(&v, 0x1f) == 0) {
        v = 0x59;
    } else if (v > 0x7f) {
        v = 0x7f;
    }
    return v;
}

int fn_803E7CAC(int a)
{
    return fn_803E734C(0x1f, a);
}

signed char fn_803E7E20(void)
{
    signed char c;
    signed char* p = (signed char*)lbl_804C8E38;
    char buf[8];
    if (fn_803E7CB4(lbl_805573C8, buf, 4) != 0) {
        for (; (c = *p) != -1; p += 5) {
            if (strcmp((char*)p + 1, buf) == 0) return c;
        }
    }
    return -1;
}

signed char fn_803E7EA4(void)
{
    signed char c;
    signed char* p = (signed char*)lbl_804C8E80;
    char buf[8];
    if (fn_803E7CB4(lbl_805573D0, buf, 3) != 0) {
        for (; (c = *p) != -1; p += 4) {
            if (strcmp((char*)p + 1, buf) == 0) return c;
        }
    }
    return -1;
}

void fn_803E83F4(int* p)
{
    p[1] = 0;
    p[0] = 0;
    *(unsigned short*)(p + 2) = 0;
}

unsigned short fn_803E8800(int p)
{
    unsigned char* q = (unsigned char*)p - 8;
    if (((unsigned int)q & 1) != 0)
        return 0;
    {
        unsigned char i = q[4];
        if (i < 9)
            return *(unsigned short*)(lbl_805183A0 + 0x289E8 + i * 16);
    }
    return 0;
}

int* fn_803E8A00(unsigned int n)
{
    int t = fn_803E9AB0();
    int* r = 0;
    if ((unsigned char)t < 8) {
        int* e;
        int* slots;
        if (n >= 4)
            return 0;
        fn_803E9ADC();
        slots = (int*)(lbl_805183A0 + 0x30000 - 0x7720 + ((unsigned char)t) * 16);
        e = (int*)slots[(unsigned char)n];
        if (e != 0) {
            r = e + 2;
            slots[(unsigned char)n] = *e;
            *e = 0;
            *(unsigned char*)((char*)e + 6) = 1;
        }
        fn_803E9AB8();
    }
    return r;
}

void* fn_803E8D2C(int* p)
{
    int block;
    fn_803E9ADC();
    if (p == 0 || *(unsigned short*)((char*)p + 8) == 0) {
        fn_803E9AB8();
        return 0;
    }
    block = p[0];
    if (*(int*)(block - 8) != 0) {
        p[0] = *(int*)(block - 8) + 8;
    } else {
        p[0] = 0;
        p[1] = 0;
    }
    *(unsigned short*)((char*)p + 8) = *(unsigned short*)((char*)p + 8) - 1;
    *(int*)(block - 8) = 0;
    *(unsigned char*)(block - 2) = 1;
    fn_803E9AB8();
    return (void*)block;
}

void* fn_803E8DCC(int* p, int node)
{
    int* prev;
    int* cur;
    int ret;
    fn_803E9ADC();
    if ((unsigned int)node == (unsigned int)p[0]) {
        fn_803E9AB8();
        ret = (int)fn_803E8D2C(p);
    } else {
        prev = (int*)(node - 8);
        cur = (int*)(p[0] - 8);
        for (;;) {
            if (*(unsigned int*)cur == (unsigned int)prev) {
                *(int*)cur = *prev;
                if ((unsigned int)node == (unsigned int)p[1]) {
                    p[1] = (int)cur + 8;
                }
                *(unsigned short*)((char*)p + 8) = *(unsigned short*)((char*)p + 8) - 1;
                *prev = 0;
                *(unsigned char*)((char*)prev + 6) = 1;
                fn_803E9AB8();
                ret = node;
                break;
            }
            cur = (int*)*(unsigned int*)cur;
            if (cur == 0) {
                fn_803E9AB8();
                ret = 0;
                break;
            }
        }
    }
    return (void*)ret;
}

void* fn_803E8E90(void* p)
{
    return *(void**)((char*)p + 0x0);
}

int* fn_803E8E98(int* p)
{
    int* n = *(int**)((char*)p - 8);
    if (n != 0) {
        return (int*)((char*)n + 8);
    }
    return 0;
}

unsigned char fn_803E8EB4(int p)
{
    return *(unsigned short*)(p + 8) == 0;
}

void fn_803E936C(void)
{
    *(int*)(lbl_805183A0 + 0x30000 - 0x77c8) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x77c4) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x77c0) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x77a0) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7780) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7760) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7740) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x77bc) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x779c) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x777c) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x775c) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x773c) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x77b8) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7798) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7778) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7758) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7738) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x77b4) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7794) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7774) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7754) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7734) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x77b0) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7790) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7770) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7750) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7730) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x77ac) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x778c) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x776c) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x774c) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x772c) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x77a8) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7788) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7768) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7748) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7728) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x77a4) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7784) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7764) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7744) = 0;
    *(int*)(lbl_805183A0 + 0x30000 - 0x7724) = 0;
}

unsigned int fn_803E9428(void)
{
    return *(unsigned int*)(lbl_805183A0 + 0x30000 - 0x77d8);
}

#pragma global_optimizer off
void fn_803E958C(int type)
{
    int t = fn_803E9AB0();

    switch (type) {
    case 0:
        *(int*)(((unsigned char)t) * 4 + lbl_805183A0 + 0x30000 - 0x7780) = 0;
        *(int*)(((unsigned char)t) * 4 + lbl_805183A0 + 0x30000 - 0x77a0) = 0;
        break;
    case 1:
        *(int*)(((unsigned char)t) * 4 + lbl_805183A0 + 0x30000 - 0x7740) = 0;
        *(int*)(((unsigned char)t) * 4 + lbl_805183A0 + 0x30000 - 0x7760) = 0;
        break;
    }
}
#pragma global_optimizer reset
void fn_803E9614(unsigned int *p)
{
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

int fn_803E9628(LHead* h, int n) {
    int cnt = 0;
    LNode* p = h->first;
    int m;
    while (p != 0 && p->count <= 0) {
        p = p->next;
        cnt++;
    }
    m = n;
    while (p != 0 && m > 0) {
        int c = p->count;
        int r = c - m;
        p->count = r;
        if (r <= 0) {
            p->count = 0;
            cnt++;
        }
        m -= c;
        p = p->next;
    }
    if (h->total > 0) {
        h->total -= n;
        if (h->total < 0) h->total = 0;
    }
    return cnt;
}

void fn_803E98C4(void) {
    memset(lbl_805183A0, 0, 0x28ae0);
    fn_803E8148();
    fn_803E936C();
    *(unsigned char*)(lbl_805183A0 + 0x28802) = 1;
    *(int*)(lbl_805183A0 + 0x287E8) = 0;
    *(int*)(lbl_805183A0 + 0x28848) = 0;
    *(short*)(lbl_805183A0 + 0x2880C) = 0;
    *(volatile unsigned char*)lbl_805183A0 = 0;
    *(int*)(lbl_805183A0 + 4 + *(volatile unsigned char*)lbl_805183A0 * 4) = OSEnableInterrupts();
    *(volatile unsigned char*)lbl_805183A0 = *(volatile unsigned char*)lbl_805183A0 + 1;
}

void fn_803E9954(void) {
    int i;
    *(int*)(lbl_805183A0 + 4 + *(volatile unsigned char*)lbl_805183A0 * 4) = OSDisableInterrupts();
    *(volatile unsigned char*)lbl_805183A0 = *(volatile unsigned char*)lbl_805183A0 + 1;
    *(volatile unsigned char*)(lbl_805183A0 + 0x28802) = 0;
    i = *(volatile unsigned char*)lbl_805183A0 - 1;
    *(volatile unsigned char*)lbl_805183A0 = i;
    OSRestoreInterrupts(*(int*)(lbl_805183A0 + 4 + (unsigned char)i * 4));
    while (*(volatile unsigned char*)lbl_805183A0 != 0) {
        i = *(volatile unsigned char*)lbl_805183A0 - 1;
        *(volatile unsigned char*)lbl_805183A0 = i;
        OSRestoreInterrupts(*(int*)(lbl_805183A0 + 4 + (unsigned char)i * 4));
    }
}

void fn_803E99FC(void)
{
}

#pragma dont_inline on
void fn_803E9A00(void)
{
}

void fn_803E9A04(void)
{
}
#pragma dont_inline reset

int fn_803E7278(void *dst, unsigned int id);
void fn_803E9A08(void)
{
}

int fn_803E9A0C(unsigned int a, unsigned short b)
{
    if (a >= 8) return 1;
    {
        int n, v;
        int en = OSDisableInterrupts();
        *(int*)(lbl_805183A0 + 4 + lbl_805183A0[0] * 4) = en;
        lbl_805183A0[0]++;
        *(unsigned short*)(lbl_805183A0 + 0x28808 + (a & 0xff) * 2) |= b;
        n = lbl_805183A0[0] - 1;
        v = *(int*)(lbl_805183A0 + 4 + ((n * 4) & 0x3fc));
        lbl_805183A0[0] = n;
        OSRestoreInterrupts(v);
    }
    return 0;
}

#pragma dont_inline on
int fn_803E9AB0(void)
{
    return 2;
}
#pragma dont_inline reset

void fn_803E9AB8(void)
{
    int n = lbl_805183A0[0] - 1;
    int v = *(int*)(lbl_805183A0 + 4 + ((n * 4) & 0x3fc));
    lbl_805183A0[0] = n;
    OSRestoreInterrupts(v);
}

void fn_803E9ADC(void)
{
    int en = OSDisableInterrupts();
    *(int*)(lbl_805183A0 + 4 + lbl_805183A0[0] * 4) = en;
    lbl_805183A0[0]++;
}

extern int fn_803E734C(int, int);
extern int fn_803E7CB4(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char lbl_804C8E38[];
extern unsigned char lbl_804C8E80[];
void fn_803E9B20(void)
{
}

int fn_803E9B24(void)
{
    int r = fn_804243E8();
    if (r == 0) {
        r = 0;
    }
    return r;
}

extern void fn_80424438();
void fn_803E9B50(void) { fn_80424438(); }

void fn_803E9B54(int a, signed char b)
{
    switch (a) {
    case 4:
        fn_803EB164(b);
        break;
    case 0:
        break;
    default:
        break;
    }
}

void fn_803EA0BC(unsigned char a, unsigned char b, unsigned short c)
{
    lbl_80540E80[0x1e] = 0;
    lbl_80540E80[0x1a] = 0;
    lbl_80540E80[0x1b] = 0;
    lbl_80540E80[0x1c] = 0;
    lbl_80540E80[0x1f] = a;
    lbl_80540E80[0x20] = b;
    *(unsigned short *)(lbl_80540E80 + 0x12) = c;
}

int fn_803EA0E8(unsigned short *p)
{
    struct {
        char pad[4];
        unsigned short a;
        unsigned short b;
        unsigned short c;
        char pad2;
        unsigned char d;
    } buf;
    unsigned short cc;
    buf.d = 0;
    cc = lbl_80540E80[0x1f];
    buf.a = p[0];
    buf.b = p[1];
    buf.c = cc;
    lbl_80540E80[0x1e] = 2;
    fn_803EA7D8(&buf);
    fn_803EA9E0(&buf, (void (*)(void))fn_803E9B54);
    return 1;
}

void fn_803EA150(void)
{
    unsigned char *q = lbl_80540E80;
    unsigned char z = 0;
    q[0x1e] = z;
    fn_803EAD04();
    fn_803EADB0();
}

int fn_803EA184(int a)
{
    fn_803E9F10(lbl_80540E80, a);
    return 1;
}

int fn_803EA1B4(int a) {
    fn_803E9B78((unsigned short)(a - 8 - *(unsigned short*)(lbl_80540E80 + 0x12)));
    return 0;
}

int fn_803EA1F0(void) { return 0x14a78; }

void fn_803EA1FC(char a) {
    lbl_80540EC0.w0 = 0;
    lbl_80540EC0.b10 = 0;
    lbl_80540EC0.b11 = 0;
    lbl_80540EC0.b12 = 0;
    lbl_80540EC0.b13 = 0;
    lbl_80558360 = 0;
    fn_80415720();
    fn_803E9ADC();
    lbl_80540EC0.b28 = 0;
    lbl_80540EC0.b29 = 5;
    lbl_80558361 = 0;
    fn_803E9AB8();
    if (lbl_80540EC0.cb != 0)
        lbl_80540EC0.cb(4, a);
}

int fn_803EAAE8(void)
{
    return 0x0;
}

void fn_803EADB0(void)
{
    fn_80415720();
    fn_803E9ADC();
    lbl_80540EC0.b29 = 5;
    lbl_80540EC0.b28 = 0;
    lbl_80558361 = 0;
    fn_803E9AB8();
}

void fn_803EAE14(void)
{
    if (lbl_80558378 != 0) {
        if (lbl_80558378->f0 != 0) {
            lbl_80558378->f0(2, 1, 0x800);
        }
        if (lbl_80558378->f1 != 0) {
            lbl_80558378->f1(lbl_8055837C);
        }
    }
}

void fn_803EAE78(void)
{
    if (lbl_80558378 == 0) return;
    if (lbl_80558378->f2 == 0) return;
    lbl_80558378->f2();
}

void fn_803EAE9C(int a)
{
    fn_803E8844(2, 0, a);
}

void fn_803EAED8(const char *a, ...)
{
    va_list ap;
    va_start(ap, a);
    fn_803CCA5C(lbl_80542F20, a, ap);
    sprintf(lbl_80542F20, lbl_80557418, lbl_80542F20);
    OSReport(lbl_80542F20);
}

void fn_803EAF94(int type, const char *fmt) {
    if (bte_target_mode == 0)
        fn_803EAED8((const char *)type, fmt);
}

void fn_803EAFAC(const char* fmt) {
    if (bte_target_mode == 0)
        fn_803EAED8(fmt);
}

void fn_803EAFC4(const char* fmt) {
    if (bte_target_mode == 0)
        fn_803EAED8(fmt);
}

void fn_803EAFDC(const char* fmt) {
    if (bte_target_mode == 0)
        fn_803EAED8(fmt);
}

void fn_803EAFF4(const char* fmt) {
    if (bte_target_mode == 0)
        fn_803EAED8(fmt);
}

void fn_803EB00C(const char* fmt) {
    if (bte_target_mode == 0)
        fn_803EAED8(fmt);
}

void fn_803EB024(const char* fmt) {
    if (bte_target_mode == 0)
        fn_803EAED8(fmt);
}

void fn_803EB03C(void)
{
    fn_8039AEDC(fn_803EB1D4, lbl_80543700 + 0x1000);
}

void fn_803EB130(int a)
{
    lbl_80558384 = a;
    fn_80399808(lbl_80544700);
    fn_803EAE78();
    fn_803E9954();
}

void fn_803EB194(void) {
    lbl_80557428 = 1;
    lbl_8055742C = 1;
    lbl_80558388 = 0;
    lbl_8055838C = 0;
    fn_803FCB5C();
    fn_803EAEAC();
    fn_803EB90C();
}

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void fn_803EB560(void* p, short a, int b) {
    fn_803E97A0(lbl_80544730 + 0x40, (int)p);
    *(short*)((char*)p + 0x14) = a;
    *(int*)((char*)p + 0xc) = b;
    fn_803E96B4(lbl_80544730 + 0x40, p);
}
#pragma pop
#pragma dont_inline on
void fn_803EB5D0(int value)
{
    fn_803E97A0(lbl_80544730 + 0x40, value);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_803EB5E4(unsigned char* dst, const unsigned char* src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
}
#pragma dont_inline reset

#pragma global_optimizer off
int fn_803EB618(unsigned char* a, unsigned char* b)
{
    unsigned char* c = a + 2;
    unsigned char* d = b + 2;
    if (a[0] != b[0])
        return -1;
    if (a[1] != b[1])
        return -1;
    if (c[0] != d[0])
        return -1;
    if (c[1] != d[1])
        return -1;
    if (c[2] != d[2])
        return -1;
    if (c[3] != d[3])
        return -1;
    return 0;
}
#pragma global_optimizer reset
void fn_803EB6B8(unsigned int v)
{
    *(unsigned int*)(lbl_805447B8 + 0x80) = v;
}

void fn_803EB6C8(unsigned int v)
{
    *(unsigned int*)(lbl_805447B8 + 0x88) = v;
}

void fn_803EB6D8(unsigned int v)
{
    *(unsigned int*)(lbl_805447B8 + 0x84) = v;
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_803EB6E8(int a, int b, int c)
{
    void (*cb)(int, int, int, int);
    int t = 0;

    cb = *(void (**)(int, int, int, int))(lbl_805447B8 + 0x80);
    if (cb != 0)
        cb(t, a, b, c);
    cb = *(void (**)(int, int, int, int))(lbl_805447B8 + 0x84);
    if (cb != 0)
        cb(t, a, b, c);
    cb = *(void (**)(int, int, int, int))(lbl_805447B8 + 0x88);
    if (cb != 0)
        cb(t, a, b, c);
    t = 0;
}

#pragma use_lmw_stmw on
void fn_803EB7AC(int a, int b, int c)
{
    void (*cb)(int, int, int, int);

    cb = *(void (**)(int, int, int, int))(lbl_805447B8 + 0x80);
    if (cb != 0)
        cb(1, a, b, c);
    cb = *(void (**)(int, int, int, int))(lbl_805447B8 + 0x84);
    if (cb != 0)
        cb(1, a, b, c);
    cb = *(void (**)(int, int, int, int))(lbl_805447B8 + 0x88);
    if (cb != 0)
        cb(1, a, b, c);
    cb = 0;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
void fn_803EB870(int a, int b, int c)
{
    void (*cb)(int, int, int, int) = *(void (**)(int, int, int, int))(lbl_805447B8 + 0x84);
    if (cb != 0)
        cb(5, a, b, c);
}

void fn_803EB8A4(int a, int b, int c)
{
    void (*cb)(int, int, int, int) = *(void (**)(int, int, int, int))(lbl_805447B8 + 0x84);
    if (cb != 0)
        cb(6, a, b, c);
}

void fn_803EB8D8(int a, int b, int c)
{
    void (*cb)(int, int, int, int) = *(void (**)(int, int, int, int))(lbl_805447B8 + 0x84);
    if (cb != 0) {
        cb(7, a, b, c);
    }
}

void fn_803EB90C(void)
{
    memset(lbl_805447B8, 0, 0x8c);
    fn_803EBB50(lbl_805447B8 + 0x68, 0x3e8, p_bta_sys_cfg[3]);
    lbl_805447B8[0x7d] = fn_803E9AB0();
    lbl_80558390 = p_bta_sys_cfg[4];
}

void fn_803EBA5C(void)
{
    if (lbl_805447B8[0x7c] != 0) {
        return;
    }
    fn_803EBB9C(lbl_805447B8 + 0x68);
}

#pragma dont_inline on
void fn_803EBA7C(unsigned char idx, int value)
{
    ((int*)lbl_805447B8)[idx] = value;
}
#pragma dont_inline reset

#pragma dont_inline on
void* fn_803EBA90(void* a)
{
    fn_803E8844(lbl_805447B8[0x7d], p_bta_sys_cfg[2], (int)a);
}
#pragma dont_inline reset

void fn_803EBAAC(int a, int b, int c)
{
    fn_803EBC50(lbl_805447B8 + 0x68, a, b, c);
}

#pragma dont_inline on
void fn_803EBACC(int value)
{
    fn_803EBCF0(lbl_805447B8 + 0x68, value);
}
#pragma dont_inline reset

void fn_803EBAE0(void)
{
    unsigned char** pp = (unsigned char**)lbl_805447B8;
    int i = 0;

    do {
        unsigned char* obj = *pp;
        if (obj != 0) {
            void (*f)(unsigned char*) = *(void (**)(unsigned char*))(obj + 4);
            if (f != 0)
                f(obj);
        }
        i++;
        pp++;
    } while (i < 0x1a);
}
#pragma pop
extern unsigned char lbl_80558390;
void fn_803EBB48(unsigned char a) {
    lbl_80558390 = a;
}

#pragma dont_inline on
void fn_803EBB50(void* p, int a, unsigned char b)
{
    fn_803E9614((unsigned int*)p);
    *(int*)((char*)p + 0xc) = a;
    *((unsigned char*)p + 0x10) = b;
}
#pragma dont_inline reset
#pragma pop
void* fn_803E8690(void*);
extern void* fn_803E8408(int n);
extern void fn_803CE4F0(void*, const void*, int);
#pragma dont_inline on
void utl_freebuf(void** p) {
    if (*p != 0) {
        fn_803E8690(*p);
        *p = 0;
    }
}
#pragma dont_inline reset

void fn_803EBE84(void)
{
    fn_80404360((int)&BT_BD_ANY, 0);
    fn_803EBAE0();
    fn_803F537C(0, 0, 0);
    fn_803F57F8(0, 0, 0);
    fn_803EE6E4();
    if (fn_803F23BC() == 0) {
        *(void (**)(void))(lbl_805448F4 + 0x7c) = fn_803EDAA4;
        fn_803EBAAC((int)(lbl_805448F4 + 0x74), 0, 1000);
    } else {
        lbl_805448F4[0x72] = 1;
        *(void (**)(void))(lbl_805448F4 + 0x7c) = fn_803EBF34;
        fn_803EBAAC((int)(lbl_805448F4 + 0x74), 0, 5000);
    }
}

void fn_803EBF34(void)
{
    unsigned char i;
    if (lbl_80558390 >= 4) {
        ((void (*)(int, void*))fn_803EAF94)(0x503, lbl_804C9080);
    }
    if (fn_803F23BC() != 0 && lbl_805448F4[0x101] == 0) {
        for (i = 0; i < lbl_805448F4[0x4d]; i++) {
            fn_803F2F18(lbl_805448F4 + i * 0xb);
        }
    } else {
        lbl_805448F4[0x72] = 0;
        (*(void (**)(int, int))(lbl_805448F4 + 0x50))(1, 0);
    }
}

extern int fn_803F473C(void *self);
void fn_803EBFF0(void *self)
{
    fn_803F473C((char *)self + 8);
}

void fn_803EBFF8(unsigned char *p)
{
    fn_803F537C(p[8], 0, 0);
    fn_803F57F8(p[9], 0, 0);
}

void fn_803EC040(unsigned char* p)
{
    unsigned char buf[8];
    void* s = fn_803FB8CC(p + 8);
    if (s) memcpy(buf, s, 8);
    else memset(buf, 0, 8);
    fn_803F8FD0(p + 8, p[0xe], p + 0xf, buf);
}

void fn_803EC0B0(unsigned char* p)
{
    unsigned char buf[8];
    void* s = fn_803FB8CC(p + 8);
    if (s) memcpy(buf, s, 8);
    else memset(buf, 0, 8);
    if (p[0xe]) fn_803F8D30(p + 8, 0, p[0xf], p + 0x10, buf);
    else fn_803F8D30(p + 8, 0xb, 0, 0, buf);
}

void fn_803EC14C(unsigned char* p)
{
    unsigned char buf[8];
    void* s = fn_803FB8CC(p + 8);
    unsigned int d;
    if (s) memcpy(buf, s, 8);
    else memset(buf, 0, 8);
    d = ((unsigned int*)lbl_80495518)[p[0xe]];
    if (p[0xf] == 2) {
        fn_803F8DF4(p + 8, 0xb, buf);
    } else {
        if (p[0xf] == 0) {
            if (d <= 0x17) {
                int idx = (d >> 3) & 0x3fc;
                *(unsigned int*)(buf + idx) |= 1 << (d - (d & 0x1fe0));
            }
        }
        fn_803F8DF4(p + 8, 0, buf);
    }
}

void fn_803EC220(unsigned char* p)
{
    int a, b;
    fn_803F6060(0);
    a = *(int*)(p + 0x18);
    b = *(int*)(p + 0x14);
    ((int*)lbl_80544878)[0] = a;
    ((int*)lbl_80544878)[2] = b;
    fn_803F5A98(p + 8, fn_803ED048, fn_803ED0D8);
}

void fn_803EC280(void)
{
    void* r;
    fn_803F6060(0);
    if ((unsigned short)fn_803F5980() != 0) {
        fn_803F5990();
        (*(void (**)(int, void*))lbl_80544878)(4, 0);
        r = fn_803E8408(0x110);
        if (r != 0) {
            *(short*)r = 0x207;
            fn_803EBA90(r);
        }
    } else if (*(int*)(lbl_80544878 + 8) == 0) {
        fn_803F5D34();
    }
}

void fn_803EC7A8(unsigned char* p)
{
    void* r = fn_803E8408(0x110);
    if (r != 0) {
        *(short*)r = 0x207;
        fn_803EBA90(r);
    }
    *(int*)(p + 0x108) = 0;
    (*(void (**)(int, unsigned char*))lbl_80544878)(2, p + 8);
}

void fn_803ECA74(void)
{
    (*(void (**)(int, void*))lbl_80544878)(3, 0);
}

void fn_803ECA8C(unsigned char* self)
{
    unsigned short* p;
    (*(void (**)(int, unsigned char*))lbl_80544878)(2, self + 8);
    p = (unsigned short*)fn_803E8408(0x110);
    if (p != 0) {
        *p = 0x207;
        fn_803EBA90(p);
    }
}

void fn_803ECADC(unsigned char* self)
{
    if (*(int*)(self + 0x108) != 0) {
        (*(void (**)(int, unsigned char*))lbl_80544878)(2, self + 8);
    }
    if (lbl_80544878[0x78] == 0) {
        lbl_80544878[0x78] = 0;
        fn_803ECF20();
    } else {
        lbl_80544878[0x79] = 1;
        *(void**)(lbl_80544878 + 0x48) = (void*)fn_803ECB64;
        fn_803EBAAC((int)(lbl_80544878 + 0x40), 0, 3000);
    }
}

void fn_803ECB64(void)
{
    if (lbl_80558390 >= 4) {
        ((void (*)(int, void*))fn_803EAF94)(0x503, lbl_804C90A0);
    }
    lbl_80544878[0x78] = 0;
    fn_803ECF20();
}

void fn_803ECBB0(void) {
    void** p = (void**)(lbl_80544878 + 0x14);
    if (*p != 0) {
        fn_803E8690(*p);
        *p = 0;
    }
}

void fn_803ECBF4(void* src) {
    void* r = fn_803E8408(0x1c);
    *(void**)(lbl_80544878 + 0x74) = r;
    memcpy(r, src, 0x1c);
}

void fn_803ECC3C(void* src) {
    void* r = fn_803E8408(0x18);
    *(void**)(lbl_80544878 + 0x74) = r;
    memcpy(r, src, 0x18);
}

void fn_803ECC84(void) {
    void** p = (void**)(lbl_80544878 + 0x74);
    if (*p != 0) {
        fn_803E8690(*p);
        *p = 0;
    }
}

void fn_803ECCC8(void) {
    void** p = (void**)(lbl_80544878 + 0x74);
    if (*p != 0) {
        fn_803EBA90(*p);
        *p = 0;
    }
}

void fn_803ECD0C(void) {
    void** p = (void**)(lbl_80544878 + 0x14);
    if (*p != 0) {
        fn_803E8690(*p);
        *p = 0;
    }
    (*(void (**)(int, int))lbl_80544878)(4, 0);
}

void fn_803ECD68(void) {
    (*(void (**)(int, int))lbl_80544878)(4, 0);
}

extern int fn_803F5F24(int);
int fn_803F22E4(unsigned char*);
int fn_803F89B4(unsigned int);
void fn_803EB5E4(unsigned char*, const unsigned char*);
void fn_803ECD80(void*);
void* fn_803E8408(int);
void* fn_803EBA90(void*);
void fn_803ED124(int, int, void*);
void fn_803ECF20(void)
{
    unsigned char* g = lbl_80544878;
    int r = fn_803F5F24(*(int*)(g + 4));
    *(int*)(g + 4) = r;
    if (r != 0) {
        if ((unsigned char)fn_803F22E4((unsigned char*)(r + 2)) != 0) {
            g[0x78] = 0;
        } else {
            g[0x78] = 1;
        }
        g = lbl_80544878;
        g[0x79] = 0;
        fn_803F89B4((unsigned int)fn_803ED124);
        g[0x70] = 0;
        *(int*)(g + 0x10) = 0;
        g[0x20] = 0;
        *(int*)(g + 0xc) = *(int*)(g + 8);
        fn_803EB5E4(g + 0x1a, (unsigned char*)(*(int*)(g + 4) + 2));
        fn_803ECD80((void*)(*(int*)(g + 4) + 2));
    } else {
        *(int*)(g + 8) = 0;
        r = (int)fn_803E8408(0x110);
        if (r != 0) {
            *(short*)r = 0x207;
            fn_803EBA90((void*)r);
        }
    }
}

void fn_803ED000(short a) {
    short* p = fn_803E8408(10);
    if (p != 0) {
        p[0] = 0x206;
        p[4] = a;
        fn_803EBA90(p);
    }
}

void fn_803ED048(unsigned char* self) {
    unsigned char buf[0x110];
    unsigned char* o;
    fn_803EB5E4(buf, self + 2);
    memcpy(buf + 6, self + 8, 3);
    buf[9] = self[0xe];
    o = (unsigned char*)fn_803F5DAC(self + 2);
    if (o != 0) {
        buf[10] = 0;
    }
    (*(void (**)(int, void*))lbl_80544878)(0, buf);
    if (o != 0) {
        o[0x10] = buf[10];
    }
}

void fn_803ED0D8(unsigned char* self) {
    unsigned char* p = (unsigned char*)fn_803E8408(0x110);
    if (p != 0) {
        *(unsigned short*)p = 0x203;
        p[8] = self[1];
        fn_803EBA90(p);
    }
}

void fn_803ED124(int a, int b, void* c) {
    fn_803CE4F0(lbl_80544878 + 0x20, c, 0x1f);
    fn_803F8A04(fn_803ED124);
}

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void fn_803ED164(unsigned char* a) {
    short* p;
    fn_803EBACC((int)(lbl_80544878 + 0x58));
    p = fn_803E8408(0x110);
    if (p != 0) {
        fn_803EB5E4((unsigned char*)(p + 4), *(unsigned char**)(lbl_80544878 + 4) + 2);
        fn_803CE4F0(p + 7, a + 4, 0x20);
        *p = 0x204;
        fn_803EBA90(p);
    }
}
extern void fn_803CE4F0(void*, const void*, int);
void fn_803ED1F0(unsigned char* a) {
    short* p;
    fn_803EBACC((int)(lbl_80544878 + 0x58));
    p = fn_803E8408(0x110);
    if (p != 0) {
        fn_803EB5E4((unsigned char*)(p + 4), lbl_80544878 + 0x1a);
        fn_803CE4F0(p + 7, a + 4, 0x20);
        *p = 0x204;
        fn_803EBA90(p);
    }
}
#pragma pop
void fn_803ED278(void)
{
    fn_803F5D34();
}

extern unsigned char lbl_80495518[];
extern void fn_803EB5E4(unsigned char*, const unsigned char*);
int fn_803ED27C(unsigned char* a, int b, const void* c, int d)
{
    unsigned char buf[0x120 - 8];
    unsigned char i;
    int j;
    void (*cb)(int, void*);
    fn_803EB5E4(buf, a);
    fn_803CE4F0((char*)buf + 6, c, 0x20);
    i = 1;
    j = 0x17;
    do {
        if ((unsigned)d == ((unsigned*)lbl_80495518)[i]) break;
        i++;
    } while (--j != 0);
    buf[0xfe] = i;
    cb = *(void (**)(int, void*))(lbl_805448F4 + 0x50);
    if (cb) cb(4, buf);
    return 1;
}

void fn_803ED344(unsigned short* a) {
    unsigned char buf[0x120 - 8];
    unsigned char* b = lbl_805448F4;
    fn_803EB5E4(buf, b + 0xf8);
    buf[0xfe] = b[0xfe];
    buf[0xff] = b[0xff];
    buf[0x100] = b[0x100];
    if (a != 0 && a[0] == 0) {
        unsigned long n = 0x20;
        if (a[1] < 0x20) n = a[1];
        memcpy(buf + 6, a + 2, n);
        buf[0x26] = 0;
    } else {
        buf[6] = 0;
    }
    (*(void (**)(int, void*))(b + 0x50))(2, buf);
}

int fn_803ED534(void)
{
    return 0xb;
}

int fn_803ED53C(unsigned char* a, int b, unsigned char* c, unsigned char* d)
{
    unsigned char buf[0x110];
    void (*cb)(int, void*);
    fn_803EB5E4(buf, a);
    memcpy(buf + 6, c, 0x1f);
    buf[0x25] = 0;
    memcpy(buf + 0xff, d, 0x10);
    buf[0xfe] = 1;
    buf[0x10f] = 1;
    cb = *(void (**)(int, void*))(lbl_805448F4 + 0x50);
    if (cb) cb(3, buf);
    return 1;
}

int fn_803ED5D8(unsigned char* a, int b, unsigned char* c, int d)
{
    unsigned char buf[0x110];
    void (*cb)(int, void*);
    if (d) {
        fn_803EB5E4(buf, a);
        memcpy(buf + 6, c, 0x1f);
        buf[0x25] = 0;
        buf[0x10f] = 0;
        buf[0xfe] = 0;
        cb = *(void (**)(int, void*))(lbl_805448F4 + 0x50);
        if (cb) cb(3, buf);
    }
    return 0;
}

void fn_803ED65C(void* a)
{
    void (*cb)(int, void*) = *(void (**)(int, void*))(lbl_805448F4 + 0x50);
    if (cb) cb(0, a);
}

extern void fn_803ED6C0(int a);
void fn_803ED684(unsigned char* self) {
    if (self[0xc] != 0) {
        lbl_805448F4[0x6c] = self[8];
        *(unsigned short*)(lbl_805448F4 + 0x70) = *(unsigned short*)(self + 0xa);
        fn_803ED6C0(0);
        return;
    }
    fn_803EBACC((int)(lbl_805448F4 + 0x54));
}

void fn_803ED7B4(unsigned char* a, int b, int c, int e, unsigned char d) {
    unsigned char* p = (unsigned char*)fn_803E8408(0x12);
    if (p != 0) {
        fn_803EB5E4(p + 0xb, a);
        p[0xa] = d;
        *(unsigned short*)p = 0x105;
        fn_803EBA90(p);
    }
}

void fn_803EDAA4(void)
{
    (*(void (**)(int, int))(lbl_805448F4 + 0x50))(1, 0);
}

#pragma global_optimizer off
void fn_803EDAC0(unsigned char* self) {
    unsigned char buf[8];
    if (self[0] == 0) {
        fn_803EB5E4(buf, self + 3);
        buf[6] = 1;
        buf[7] = self[2];
        (*(void (**)(int, void*))(lbl_805448F4 + 0x50))(7, buf);
    }
}

void fn_803EDB2C(unsigned char* self) {
    unsigned char buf[16];
    void (*cb)(int, void*);
    if (self[0] == 0) {
        fn_803EB5E4(buf, self + 3);
        cb = *(void (**)(int, void*))(lbl_805448F4 + 0x50);
        buf[6] = 2;
        buf[8] = self[2];
        cb(7, buf);
    }
}

extern unsigned char lbl_80544848[];
extern char lbl_804C9114[];
extern int fn_803EB618(unsigned char*, unsigned char*);
extern int fn_80429394();
#pragma dont_inline on
int fn_803EDB98(unsigned char* a, int b, int c)
{
    unsigned char* p = lbl_80544848;
    unsigned char* q = lbl_80544848;
    int r = 0;
    int i;
    for (i = 0; i < 5; i++) {
        if (q[8] == 1 && fn_803EB618(p, a) == 0) {
            if (lbl_80558390 >= 4) {
                ((void (*)(int, char*, int))fn_803EAFAC)(0x503, lbl_804C9114, p[i * 9 + 6]);
            }
            r = ((int (*)(int, int, int))fn_80429394)(q[i * 9 + 6], b, c);
            break;
        }
        p += 9;
        q += 9;
    }
    return r;
}
#pragma dont_inline reset
void fn_803EDFBC(unsigned char* self)
{
    unsigned short s = *(unsigned short*)(self + 6);
    lbl_805448F4[0x101] = s;
    if ((s & 0xff) != 0) {
        fn_80404360((int)&BT_BD_ANY, (unsigned short)0xffff);
        fn_80404298(0, (unsigned short)0xffff, 1);
    } else {
        fn_80404360((int)&BT_BD_ANY, 2);
        fn_80404298(0, 2, 1);
    }
}

void fn_803EE040(void);
void fn_803EE040(void)
{
    (*(void (**)(int, int))(lbl_805448F4 + 0x50))(1, 0);
}

#pragma global_optimizer reset
void fn_803EE05C(void)
{
}

void fn_803EE060(void)
{
    unsigned char* b = lbl_805447B8;
    void* r;
    b[0x7e] = 1;
    r = fn_803E85A8(2);
    if (r != 0) {
        fn_803FF9C4(r, 0);
    }
    fn_803F3AAC(fn_803EE05C);
}

int fn_803EE0B0(int a)
{
    unsigned short *p;
    memset(lbl_805448F4, 0, 0x104);
    fn_803E9A00();
    fn_803EBA7C(1, (int)&lbl_8055F718);
    fn_803EBA7C(2, (int)&lbl_8055F720);
    fn_803E9A04();
    p = (unsigned short *)fn_803E8408(0xc);
    if (p != 0) {
        *p = 0x100;
        *(int *)(p + 4) = a;
        fn_803EBA90(p);
        return 0;
    }
    return 1;
}

void fn_803EE138(void)
{
    unsigned short *p = (unsigned short *)fn_803E8408(8);
    if (p != 0) {
        *p = 0x101;
        fn_803EBA90(p);
    }
}

int fn_803EE170(void)
{
    int r;
    fn_803E9A00();
    r = fn_803F3B54();
    fn_803E9A04();
    return r;
}

void fn_803EE1A8(void* src)
{
    unsigned char* p = (unsigned char*)fn_803E8408(0x28);
    if (p != 0) {
        *(unsigned short*)p = 0x102;
        fn_803CE4F0(p + 8, src, 0x20);
        fn_803EBA90(p);
    }
}

void fn_803EE20C(unsigned char a, unsigned char b)
{
    unsigned char* p = (unsigned char*)fn_803E8408(0x110);
    if (p != 0) {
        *(unsigned short*)p = 0x103;
        p[8] = a;
        p[9] = b;
        fn_803EBA90(p);
    }
}

void fn_803EE264(void* src, int a, int b)
{
    unsigned char* p = (unsigned char*)fn_803E8408(0x1c);
    if (p != 0) {
        *(unsigned short*)p = 0x200;
        memcpy(p + 8, src, 10);
        *(int*)(p + 0x14) = a;
        *(int*)(p + 0x18) = b;
        fn_803EBA90(p);
    }
}

void fn_803EE2E8(void)
{
    unsigned short* p = (unsigned short*)fn_803E8408(8);
    if (p != 0) {
        *p = 0x201;
        fn_803EBA90(p);
    }
}

void fn_803EE320(unsigned char* a, int b, unsigned int c, void* d)
{
    unsigned char* p = (unsigned char*)fn_803E8408(0x20);
    if (p != 0) {
        *(unsigned short*)p = 0x107;
        fn_803EB5E4(p + 8, a);
        p[0xe] = b;
        if (b != 0) {
            p[0xf] = c;
            memcpy(p + 0x10, d, c);
        }
        fn_803EBA90(p);
    }
}

#pragma dont_inline on
unsigned char fn_803EE49C(void* a)
{
    int r;
    fn_803E9A00();
    r = fn_803F337C(a);
    fn_803E9A04();
    return (r & 0xff) == 0;
}
#pragma dont_inline reset
void fn_803EE4E4(void)
{
    unsigned short* p = (unsigned short*)fn_803E8408(8);
    if (p != 0) {
        *p = 0x10c;
        fn_803EBA90(p);
    }
}

int fn_803EE51C(unsigned short* p)
{
    int i = 0;
    do {
        unsigned char idx = (lbl_804955C4 + i)[(*p & 0xff) * 3];
        if (idx == 0xd)
            break;
        lbl_80495590[idx](p);
        i++;
    } while (i < 2);
    return 1;
}

extern unsigned char *lbl_804956A8[];
extern void (*lbl_804955F0[])(unsigned short *);
int fn_803EE5B4(unsigned short *p)
{
    unsigned char *t;
    int off;
    int i;

    t = lbl_804956A8[*(unsigned short *)(lbl_80544878 + 0x18)];
    *(unsigned short *)(lbl_80544878 + 0x18) = *(unsigned char *)(t + (*p & 0xff) * 3 + 2);
    i = 0;
    do {
        unsigned char b = *(unsigned char *)(i + ((*p & 0xff) * 3 + t));

        if (b == 0x12)
            break;
        lbl_804955F0[b](p);
        i++;
    } while (i < 2);
    return 1;
}

#pragma dont_inline on
void fn_803EE67C(void)
{
    memset(lbl_805449F8, 0, 0x2e);
    if (p_bta_dm_pm_cfg[1] != 0) {
        fn_803EB6D8((unsigned int)fn_803EE6FC);
        fn_803F6E70(3, lbl_805448F4 + 0x95, fn_803EEDFC);
    }
}
#pragma dont_inline reset
void fn_803EE6E4(void)
{
    fn_803F6E70(4, lbl_805448F4 + 0x95, 0);
}

void fn_803EEDFC(unsigned char* a, unsigned char b, unsigned short c, unsigned char d)
{
    unsigned char* p = (unsigned char*)fn_803E8408(0x14);
    if (p) {
        unsigned char* q = p + 8;
        *(unsigned short*)p = 0x109;
        p[0xe] = b;
        *(unsigned short*)(p + 0x10) = c;
        p[0x12] = d;
        fn_803EB5E4(q, a);
        fn_803EBA90(p);
    }
}

void fn_803EF08C(unsigned char* p)
{
    fn_803EEA7C(p + 8, 1);
}

void fn_803EF310(void) {
    unsigned char buf[8];
    unsigned char i;
    buf[0] = 0;
    if (fn_804010CC() != 0) {
        buf[0] = 6;
    }
    for (i = 0; i < 0x10; i++) {
        utl_freebuf((void**)(lbl_80544A28 + i * 0x20 + 0x14));
    }
    utl_freebuf((void**)(lbl_80544A28 + 0x228));
    (*(void (**)(int, void*))(lbl_80544A28 + 0x224))(1, buf);
    memset(lbl_80544A28, 0, 0x230);
}

void fn_803EF7E4(unsigned char* self, unsigned short* o) {
    unsigned char buf[8];
    unsigned char v;
    if (o != 0) {
        v = (unsigned char)o[3];
    } else {
        v = self[0x16];
    }
    buf[1] = v;
    buf[0] = 6;
    if (fn_804015AC((unsigned int)v) != 0) {
        (*(void (**)(int, void*))(lbl_80544A28 + 0x224))(3, buf);
    }
}

#pragma global_optimizer off
void fn_803EF974(unsigned char* self, unsigned short* o) {
    unsigned char buf[16];
    unsigned int v;
    if (o != 0) {
        v = o[3] & 0xff;
    } else {
        v = self[0x16];
    }
    if (lbl_80558390 >= 4) {
        ((void (*)(int, void*, unsigned int))fn_803EAFAC)(0x503, lbl_804C9354, v);
    }
    if (self[0x15] != 0) {
        fn_803F0BB0(self, 0x170b, o);
    } else {
        self[0x19] = 1;
        memset(buf, 0, 0x10);
        fn_803EB5E4(buf + 8, self + 8);
        fn_803EF4E8(self, buf);
    }
}
#pragma global_optimizer reset
void fn_803EFA2C(unsigned char* a, unsigned char* b) {
    unsigned char* d = *(unsigned char**)(b + 0xc);
    fn_80429338(*(unsigned short*)(b + 6) & 0xff, d + *(unsigned short*)(d + 4) + 8, *(unsigned short*)(d + 2), a[0x1b], a[0x13], a[0x15]);
    utl_freebuf((void**)&d);
}

void fn_803F00E4(int a) {
    (*(void (**)(int, int))(lbl_80544A28 + 0x224))(10, a);
}

void fn_803F07E0(unsigned char a, int b) {
    unsigned char* p;
    fn_803E9A00();
    fn_803EBA7C(0x17, (int)&lbl_8055F728);
    fn_803E9A04();
    p = fn_803E8408(0x34);
    if (p != 0) {
        memset(p, 0, 0x34);
        *(short*)p = 0x170c;
        *(int*)(p + 0x30) = b;
        p[8] = a;
        fn_803EBA90(p);
    }
}

void fn_803F0868(void)
{
    unsigned short* p = (unsigned short*)fn_803E8408(8);
    if (p != 0) {
        *p = 0x170d;
        fn_803EBA90(p);
    }
}

#pragma peephole off
void fn_803F08A0(unsigned short a)
{
    unsigned short* p = (unsigned short*)fn_803E8408(8);
    if (p != 0) {
        memset(p, 0, 8);
        *p = 0x1701;
        p[3] = a;
        fn_803EBA90(p);
    }
}
#pragma peephole reset
void fn_803F0904(unsigned char* src, unsigned char a, unsigned char b)
{
    unsigned char* p = (unsigned char*)fn_803E8408(0x10);
    if (p != 0) {
        memset(p, 0, 0x10);
        *(unsigned short*)p = 0x1700;
        *(unsigned short*)(p + 6) = 0xff;
        p[0xe] = b;
        p[0xf] = a;
        fn_803EB5E4(p + 8, src);
        fn_803EBA90(p);
    } else {
        if (lbl_80558390 >= 1) {
            ((void (*)(int, void*))fn_803EAF94)(0x500, lbl_804C9708);
        }
    }
}
#pragma global_optimizer reset
void fn_803F09B8(unsigned short a, int b)
{
    unsigned short* p = (unsigned short*)fn_803E8408(0x14);
    if (p != 0) {
        memset(p, 0, 0x14);
        p[0] = 0x1708;
        p[3] = a;
        ((unsigned char*)p)[8] = 10;
        p[6] = 0;
        ((unsigned char*)p)[9] = 2;
        *(int*)(p + 8) = b;
        ((unsigned char*)p)[0xa] = 0;
        fn_803EBA90(p);
    }
}

#pragma peephole off
void fn_803F0A48(unsigned char* a, unsigned short b, unsigned char c, unsigned char d, void* e)
{
    unsigned short* p = (unsigned short*)fn_803E8408(0x1c);
    if (p != 0) {
        memset(p, 0, 0x1c);
        p[0] = 0x170a;
        p[8] = 0xb;
        p[3] = 0xff;
        p[7] = b;
        ((unsigned char*)p)[0x12] = c;
        ((unsigned char*)p)[0x13] = d;
        memcpy((unsigned char*)p + 0x14, e, 8);
        fn_803EB5E4((unsigned char*)p + 8, a);
        fn_803EBA90(p);
    }
}
#pragma peephole reset
void fn_803F0AF0(unsigned short a)
{
    unsigned short* p = (unsigned short*)fn_803E8408(0x1c);
    if (p != 0) {
        unsigned short v8;
        memset(p, 0, 0x1c);
        v8 = 0xc;
        p[0] = 0x170a;
        p[8] = v8;
        p[3] = a;
        fn_803EBA90(p);
    }
}

extern void* fn_803E8408(int);
extern void* fn_803EBA90(void*);
extern unsigned char lbl_804C9738[];
extern void utl_freebuf(void**);
void fn_803F1240(unsigned char* p) {
    unsigned char v;
    if (p[0x16] != 0xff)
        (lbl_80544A28 + p[0x16])[0x214] = 0x10;
    v = p[0x12];
    utl_freebuf((void**)(p + 4));
    memset(p, 0, 0x20);
    p[0x12] = v;
    p[0x1c] = 1;
    p[0x16] = 0xff;
}

void fn_803F12C0(void* obj, unsigned char a1, unsigned short a2, unsigned char* a3, unsigned int a4, unsigned char a5)
{
    extern unsigned char lbl_804C9A9C[];
    extern void* fn_803E8408(int);
    extern void utl_freebuf(void**);
    unsigned char* o = (unsigned char*)obj;
    int has;
    if (lbl_80558390 >= 5) {
        ((void (*)(int, void*, unsigned int))fn_803EAFAC)(0x504, lbl_804C9A9C, a4);
    }
    o[0x16] = a1;
    has = (a3 != 0);
    o[0x18] = 1;
    *(unsigned short*)(o + 0xe) = a2;
    o[0x13] = a4;
    o[0x15] = a5;
    if (has) {
        utl_freebuf((void**)(o + 4));
        if (*(unsigned short*)a3 != 0) {
            *(void**)(o + 4) = fn_803E8408(*(unsigned short*)a3);
            if (*(void**)(o + 4) != 0) {
                *(unsigned short*)o = *(unsigned short*)a3;
                memcpy(*(void**)(o + 4), *(void**)(a3 + 4), *(unsigned short*)a3);
            }
        }
    }
}

int fn_803F137C(unsigned char* obj, unsigned int id)
{
    extern unsigned char* p_bta_hh_cfg;
    unsigned char* base = p_bta_hh_cfg;
    unsigned char i;
    unsigned int key = (id >> 2) & 0x3f;
    for (i = 0; i < base[0]; i++) {
        if (key == *(unsigned char*)(*(unsigned char**)(p_bta_hh_cfg + 4) + i * 2)) {
            obj[0x15] = *(unsigned char*)(*(unsigned char**)(p_bta_hh_cfg + 4) + i * 2 + 1);
            return 1;
        }
    }
    return 0;
}

extern char lbl_804C9A18[];
void fn_803F13D0(void)
{
    unsigned int i;
    char *s = lbl_804C9A18;
    if (lbl_80558390 >= 5)
        ((void (*)(int, const char *))fn_803EAF94)(0x504, s + 0x1e4);
    for (i = 0; i < 0x10; i++) {
        if (lbl_80558390 >= 5)
            ((void (*)(int, const char *, unsigned int, unsigned int, unsigned int))fn_803EAFDC)(0x504, s + 0x220, i, lbl_80544A28[i * 0x20 + 0x28], lbl_80544A28[i * 0x20 + 0x26]);
        if (lbl_80558390 >= 5)
            ((void (*)(int, const char *, unsigned int, unsigned int, unsigned int, unsigned int))fn_803EAFF4)(0x504, s + 0x244, *(unsigned short *)(lbl_80544A28 + i * 0x20 + 0x1e), lbl_80544A28[i * 0x20 + 0x2c], lbl_80544A28[i * 0x20 + 0x23], lbl_80544A28[i * 0x20 + 0x22]);
    }
    if (lbl_80558390 >= 5)
        ((void (*)(int, const char *))fn_803EAF94)(0x504, s + 0x280);
}

#pragma optimize_for_size off
#pragma dont_inline on
void fn_803F14B0(void)
{
    *(unsigned short*)(lbl_80544C58 + 0x4c6) = 0x7d00;
    lbl_80544C58[0x27bf] = 0xff;
}
#pragma dont_inline reset

unsigned int fn_803F14CC(unsigned int id)
{
    S80544C58Entry *e = (S80544C58Entry *)lbl_80544C58 + 0;
    unsigned int r = 0;
    e = (S80544C58Entry *)(lbl_80544C58 + 0x34);
    if (e[0].enabled) {
        if (e[0].id == id) goto done;
    }
    r = 1;
    if (e[1].enabled) {
        if (e[1].id == id) goto done;
    }
    r = 2;
    if (e[2].enabled) {
        if (e[2].id == id) goto done;
    }
    r = 3;
    if (e[3].enabled) {
        if (e[3].id == id) goto done;
    }
    r = 4;
done:
    return r;
}

void fn_803F1864(void* key)
{
    unsigned int i;
    unsigned char* p = lbl_80544C58 + 0x34;
    unsigned char* found;
    void (*cb)(void*, int, int, int, int);

    for (i = 0; i < 4; i++, p += 0x11c) {
        if (p[0x119] != 0 && fn_803CA3CC(p + 8, key, 6) == 0) {
            found = p;
            goto done;
        }
    }
    found = 0;
done:
    if (found != 0) {
        found[0x119] = 0;
        cb = *(void (**)(void*, int, int, int, int))(lbl_80544C58 + 0x4c8);
        if (cb != 0)
            cb(key, 0, 0, 0, 0);
    }
}

#pragma dont_inline on
void fn_803F1928(void)
{
    S80544C58Entry *e = (S80544C58Entry *)(lbl_80544C58 + 0x34);
    unsigned int i;
    for (i = 0; i < 4; i++, e++) {
        if (e->enabled) {
            fn_80405D9C(e->id, 3);
        }
    }
}
#pragma dont_inline reset

void fn_803F1F08(unsigned short v) {
    G80544C58->slots[4].unk54 = v;
}

#pragma optimize_for_size on
void fn_803F201C(unsigned char *p)
{
    S80544C58Entry *e = (S80544C58Entry *)(lbl_80544C58 + 0x34);
    unsigned short id;
    int i;
    if (p[0] != 0) return;
    id = (unsigned short)(p[1] + (p[2] << 8));
    for (i = 0; i < 4; i++, e++) {
        if (e->enabled && e->id == id) {
            e->b118 = p[3];
            e->w10a = (unsigned short)(p[4] + (p[5] << 8));
            e->w10c = (unsigned short)(p[6] + (p[7] << 8));
            return;
        }
    }
}
#pragma optimize_for_size reset
extern unsigned char fn_803FE114(unsigned short, int);
extern void fn_803F4E8C(void*, int);
void fn_803F22D4(unsigned short v)
{
    *(unsigned short*)(lbl_80544C58 + 0x4c6) = v;
}

extern unsigned char lbl_804C9EB8[];
int fn_803F22E4(unsigned char* p)
{
    unsigned char* f;
    unsigned char* e;
    unsigned int i;
    f = 0;
    if (lbl_80544C58[0x27c0] >= 3) {
        ((void (*)(int, void*, int, int, int, int, int, int))fn_803EB024)(0xd0002, lbl_804C9EB8,
            p[0], p[1], p[2], p[3], p[4], p[5]);
    }
    e = lbl_80544C58 + 0x34;
    for (i = 0; i < 4; i++) {
        if (e[0x119] != 0 && fn_803CA3CC(e + 8, p, 6) == 0) {
            f = e;
            break;
        }
        e += 0x11c;
    }
    if (f != 0) {
        return 1;
    }
    return 0;
}

unsigned short fn_803F23BC(void)
{
    unsigned char* p = lbl_80544C58;
    unsigned short n = 0;

    if (p[0x14d] != 0) n = 1;
    if (p[0x269] != 0) n = n + 1;
    if (p[0x385] != 0) n = n + 1;
    if (p[0x4a1] != 0) n = n + 1;
    return n;
}

unsigned char fn_803F2418(void)
{
    return lbl_80544C58[0x27bf];
}

unsigned short fn_803F2428(void* key)
{
    unsigned int i;
    unsigned char* p = lbl_80544C58 + 0x34;
    unsigned char* q;
    unsigned short r;

    for (i = 0; i < 4; i++, p += 0x11c) {
        if (p[0x119] != 0 && fn_803CA3CC(p + 8, key, 6) == 0) {
            q = p;
            goto found;
        }
    }
    q = 0;
found:
    if (q != 0)
        r = *(unsigned short*)q;
    else
        r = 0xffff;
    return r;
}

void fn_803F24C4(unsigned int id, unsigned short v)
{
    S80544C58Entry *e = (S80544C58Entry *)(lbl_80544C58 + 0x34);
    unsigned int i = 0;
    if (e[0].enabled) {
        if (e[0].id == id) goto found;
    }
    i = 1;
    if (e[1].enabled) {
        if (e[1].id == id) goto found;
    }
    i = 2;
    if (e[2].enabled) {
        if (e[2].id == id) goto found;
    }
    i = 3;
    if (e[3].enabled) {
        if (e[3].id == id) goto found;
    }
    i = 4;
found:
    if (i >= 4) return;
    G80544C58->slots[i].unk3a = v;
}

void fn_803F2754(P80544C58* p) {
    if (p->unk10 == 4) {
        Msg80544C58 m;
        void (*cb)(void*) = G80544C58->cb;
        m.b0 = 10;
        m.w8 = 0;
        G80544C58->cb = 0;
        if (cb != 0) cb(&m);
    }
}

int fn_803F2950(int v) {
    if (v == 0) {
        G80544C58->slots[4].unk58 = 0;
    } else {
        if (G80544C58->slots[4].unk58 != 0) return 2;
        G80544C58->slots[4].unk58 = v;
    }
    return 0;
}

extern void fn_803EB5D0(int);
extern unsigned char lbl_804C9F5C[];
void fn_803F2994(signed char a, short b, unsigned char *p)
{
    unsigned char buf[0x1c];
    void (*cb)(unsigned char *);
    cb = *(void (**)(unsigned char *))(lbl_80544C58 + 0x618);
    fn_803EB5D0((int)(lbl_80544C58 + 0x600));
    *(void (**)(unsigned char *))(lbl_80544C58 + 0x618) = 0;
    if (cb != 0) {
        *(signed char *)(buf + 0x1a) = a;
        *(short *)(buf + 0x18) = b;
        if (p != 0) {
            buf[0] = p[0];
            buf[1] = p[1];
            *(int *)(buf + 4) = *(int *)(p + 4);
            *(int *)(buf + 0xc) = *(int *)(p + 0xc);
            *(int *)(buf + 0x10) = *(int *)(p + 0x10);
            *(int *)(buf + 0x14) = *(int *)(p + 0x14);
        }
        if (lbl_80544C58[0x27c0] >= 5) {
            ((void (*)(int, unsigned char*, int))fn_803EAFAC)(0xd0004, lbl_804C9F5C, *(int *)(p + 0x14));
        }
        cb(buf);
    }
}

int fn_803F2F18(void* key)
{
    unsigned int i;
    unsigned char* e = lbl_80544C58 + 0x34;
    unsigned char* found;
    unsigned short id;

    for (i = 0; i < 4; i++, e += 0x11c) {
        if (e[0x119] != 0 && fn_803CA3CC(e + 8, key, 6) == 0) {
            found = e;
            goto done;
        }
    }
    found = 0;
done:
    if (found != 0)
        id = *(unsigned short*)found;
    else
        id = 0xffff;
    if (fn_803FE114(id, 0x13) == 0)
        return 3;
    return 0;
}

int fn_803F337C(void* key)
{
    int i;
    unsigned char* e = lbl_80544C58 + 0x1f30;
    unsigned char* found;

    for (i = 0; i < 0x10; i++, e += 0x88) {
        if ((e[0x76] & 0x80) != 0 && fn_803CA3CC(e + 0x1c, key, 6) == 0) {
            found = e;
            goto done;
        }
    }
    found = 0;
done:
    if (found == 0)
        return 0;
    found[0x76] = 0;
    fn_803F4E8C(key, 0);
    return 1;
}

int fn_803F3428(void *key)
{
    int i;
    unsigned char *e;
    unsigned char *found;
    int result = 0;

    e = lbl_80544C58 + 0x1f30;
    for (i = 0; i < 0x10; i++) {
        if ((e[0x76] & 0x80) != 0 && fn_803CA3CC(e + 0x1c, key, 6) == 0) {
            found = e;
            goto done;
        }
        e += 0x88;
    }
    found = 0;
done:
    if (found != 0)
        result = (int)(found + 0x35);
    return result;
}

#pragma dont_inline on
unsigned char* fn_803F35E8(unsigned int id)
{
    int i;
    unsigned char* p = lbl_80544C58 + 0x1f30;
    for (i = 0; i < 16; i++, p += 0x88) {
        if ((p[0x76] & 0x80) && *(unsigned short*)(p + 0x18) == id)
            return p;
    }
    return 0;
}

unsigned char* fn_803F36A0(void* key)
{
    unsigned char* p = lbl_80544C58 + 0x1f30;
    int i;
    for (i = 0; i < 16; i++, p += 0x88) {
        if ((p[0x76] & 0x80) && fn_803CA3CC(p + 0x1c, key, 6) == 0)
            return p;
    }
    return 0;
}

void fn_803F38C0(void)
{
    memcpy(lbl_80544C58 + 0x648, &lbl_80557438, 3);
    *(unsigned short*)(lbl_80544C58 + 0x64c) = 0x1400;
    *(int*)(lbl_80544C58 + 0x584) = 1;
    *(int*)(lbl_80544C58 + 0x5a0) = 2;
    *(int*)(lbl_80544C58 + 0x5bc) = 4;
    *(unsigned short*)(lbl_80544C58 + 0x654) = 0xcc18;
    *(unsigned short*)(lbl_80544C58 + 0x656) = 0x3f;
    lbl_80544C58[0x27bd] = 0xff;
    lbl_80544C58[0x27be] = 0xff;
    lbl_80544C58[0x64e] = 0;
    lbl_80544C58[0x64f] = 5;
    fn_803EB560(lbl_80544C58 + 0x574, 1, 4);
    fn_803FF2F0();
}

void fn_803F3960(void)
{
    unsigned char buf[8];
    void (*cb)(void *);
    buf[0] = 0xc;
    fn_803F6130();
    fn_803F52C0();
    cb = *(void (**)(void *))(lbl_80544C58 + 0x5a8);
    if (cb != 0) {
        *(void (**)(void *))(lbl_80544C58 + 0x5a8) = 0;
        if (cb != 0) cb(0);
    }
    cb = *(void (**)(void *))(lbl_80544C58 + 0x5c4);
    if (cb != 0) {
        *(void (**)(void *))(lbl_80544C58 + 0x5c4) = 0;
        if (cb != 0) cb(buf);
    }
    cb = *(void (**)(void *))(lbl_80544C58 + 0x5e0);
    if (cb != 0) {
        *(void (**)(void *))(lbl_80544C58 + 0x5e0) = 0;
        if (cb != 0) cb(buf);
    }
}

void fn_803F3A10(unsigned int a)
{
    unsigned char *p = lbl_80544C58;
    void (*cb)(int);
    unsigned int v = *(unsigned int *)(p + 0x58c);
    if (v == 0 || v == a) {
        fn_803F1928();
        fn_803F3960();
        p = lbl_80544C58;
        *(unsigned int *)(p + 0x58c) = a;
        p[0x64e] = 0;
        p[0x64f] = 5;
        fn_803EB560(p + 0x574, 1, 4);
        fn_803FF2F0();
        cb = *(void (**)(int))(p + 0x568);
        if (cb != 0) {
            cb(1);
        }
    }
}

void fn_803F3AAC(void (*a)(void))
{
    unsigned char *p = lbl_80544C58;
    void (*cb)(int);
    void (*v)(void) = *(void (**)(void))(p + 0x58c);
    if (v == 0 || v == a || *(void (**)(void))(p + 0x620) == a) {
        fn_803F1928();
        fn_803F3960();
        p = lbl_80544C58;
        *(void (**)(void))(p + 0x620) = a;
        p[0x64e] = 0;
        p[0x64f] = 5;
        fn_803EB560(p + 0x574, 1, 4);
        fn_803FF2F0();
        cb = *(void (**)(int))(p + 0x568);
        if (cb != 0) {
            cb(1);
        }
    }
}

#pragma dont_inline on
int fn_803F3B54(void)
{
    return (unsigned char)(lbl_80544C58[0x64e] == 5);
}
#pragma dont_inline reset

#pragma global_optimizer off
void fn_803F4184(unsigned char* p)
{
    if (p[0] == 0) {
        lbl_80544C58[0x636] = p[1];
        *(unsigned short*)(lbl_80544C58 + 0x638) = p[2] + (p[3] << 8);
        lbl_80544C58[0x63a] = p[4];
        *(unsigned short*)(lbl_80544C58 + 0x63c) = p[5] + (p[6] << 8);
        *(unsigned short*)(lbl_80544C58 + 0x63e) = p[7] + (p[8] << 8);
        lbl_80544C58[0x64e] = 4;
        lbl_80544C58[0x64f] = 4;
    } else {
        lbl_80544C58[0x64f] = 4;
        lbl_80544C58[0x64e] = 4;
        fn_803EB560(lbl_80544C58 + 0x574, 1, 1);
        fn_803FF2F0();
        return;
    }
    fn_803EB560(lbl_80544C58 + 0x574, 1, 1);
    fn_803FFE0C();
}
#pragma global_optimizer reset
int fn_803F473C(void* p)
{
    if (p == 0)
        return 5;
    {
        void* r;
        unsigned char* b = lbl_80544C58;
        if (b[0x64e] <= 1)
            return 0xc;
        r = fn_803E85A8(2);
        if (r != 0) {
            if ((void*)b != p) {
                memset(b, 0, 0x20);
                fn_803CE4F0(b, p, 0x1f);
            }
            fn_803FF84C(r, b);
            return 1;
        }
        return 3;
    }
}

#pragma dont_inline reset
void fn_803F47F4(unsigned char* self)
{
    void (*cb)(void*) = *(void (**)(void*))(lbl_80544C58 + 0x5a8);
    fn_803EB5D0((int)(lbl_80544C58 + 0x590));
    *(void**)(lbl_80544C58 + 0x5a8) = 0;
    if (cb != 0) {
        if (self[0] == 0) {
            cb(self + 1);
        } else {
            cb(0);
        }
    }
}
#pragma global_optimizer reset
#pragma dont_inline reset
int fn_803F4880(void (*cb)(void*))
{
    if (cb != 0) {
        cb(lbl_80544C58 + 0x630);
    }
    return 0;
}

void fn_803F48C0(unsigned char* p)
{
    if (p[0] != 0)
        return;
    lbl_80544C58[0x635] = p[1];
    lbl_80544C58[0x634] = p[2];
    lbl_80544C58[0x633] = p[3];
    lbl_80544C58[0x632] = p[4];
    lbl_80544C58[0x631] = p[5];
    lbl_80544C58[0x630] = p[6];
}

int fn_803F4908(unsigned short* p)
{
    unsigned char* b = lbl_80544C58;
    unsigned short x, y;
    if (b[0x64e] < 4)
        return 0xc;
    x = *(unsigned short*)(b + 0x636);
    y = *(unsigned short*)(b + 0x638);
    p[0] = x;
    p[1] = y;
    x = *(unsigned short*)(b + 0x63a);
    y = *(unsigned short*)(b + 0x63c);
    p[2] = x;
    p[3] = y;
    p[4] = *(unsigned short*)(b + 0x63e);
    return 0;
}

int fn_803F4954(void* p)
{
    unsigned char* b = lbl_80544C58;
    int ret;
    void* r;
    memcpy(b + 0x648, p, 3);
    if (b[0x64e] <= 1) {
        ret = 0xc;
    } else {
        r = fn_803E85A8(2);
        if (r != 0) {
            fn_803FFB64(r, p);
            ret = 0;
        } else {
            ret = 3;
        }
    }
    return ret;
}

void *fn_803F49D4(void)
{
    return lbl_80544C58 + 0x648;
}

unsigned char* fn_803F49E4(void)
{
    return lbl_80544C58 + 0x640;
}

int fn_803F49F4(int v)
{
    int old = *(int*)(lbl_80544C58 + 0x568);
    *(int*)(lbl_80544C58 + 0x568) = v;
    return old;
}

void fn_803F4B08(void* src, short a, unsigned long n)
{
    unsigned char buf[0x110];
    unsigned char* d = buf + 4;
    void (*cb)(void*) = *(void (**)(void*))(lbl_80544C58 + 0x61c);
    lbl_80544C58[0x650] = 0;
    *(void**)(lbl_80544C58 + 0x61c) = 0;
    if (cb != 0) {
        *(short*)(buf + 0) = a;
        *(short*)(buf + 2) = n;
        memcpy(d, src, n);
        cb(buf);
    }
}

int fn_803F4B74(int v)
{
    if (*(int*)(lbl_80544C58 + 0x56c) != 0 && v != 0)
        return 2;
    *(int*)(lbl_80544C58 + 0x56c) = v;
    return 0;
}

void fn_803F4BAC(void* a, void* b)
{
    unsigned char* g = lbl_80544C58;
    void (*cb)(void*, void*);
    if (*(unsigned short*)(g + 0x63c) != 0x12 && g[0x27c0] >= 4) {
        ((void (*)(int, void*))fn_803EAF94)(0xd0003, lbl_804CA218);
    }
    *(int*)(g + 0x61c) = 0;
    g[0x650] = 0;
    cb = *(void (**)(void*, void*))(g + 0x56c);
    if (cb) cb(b, a);
}

int fn_803F4C44(int n)
{
    void* r;
    int ret;
    if (lbl_80544C58[0x27c0] >= 4) {
        ((void (*)(int, void*, int))fn_803EAFAC)(0xd0003, lbl_804CA258, n);
    }
    *(short*)(lbl_80544C58 + 0x64c) = (n * 0x271) / 1000;
    r = fn_803E85A8(2);
    if (r != 0) {
        fn_803FF98C(r, n);
        ret = 0;
    } else {
        ret = 3;
    }
    return ret;
}

extern unsigned char lbl_804CA2C8[];
extern unsigned char lbl_804CA2F4[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void fn_803FF5DC(void*, unsigned int, int, int);
int fn_803F4DBC(unsigned int mode, int arg, int flags, void (*callback)(void*))
{
    unsigned char *g = lbl_80544C58;
    void *msg;
    int result;
    if (*(void (**)(void*))(g + 0x570) != 0)
        return 2;
    if (g[0x27c0] >= 4)
        ((void (*)(int, void*, unsigned int))fn_803EAFAC)(0xd0003, lbl_804CA2F4, mode);
    if (mode > 11)
        mode = 11;
    msg = fn_803E85A8(2);
    if (msg != 0) {
        *(void (**)(void*))(lbl_80544C58 + 0x570) = callback;
        fn_803FF5DC(msg, mode, arg, flags);
        result = 0;
    } else {
        result = 3;
    }
    return result;
}

extern char lbl_804CA320[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void fn_803EAFAC(const char *);
extern int fn_803FF79C(unsigned char *, unsigned char);
void fn_803F4E8C(void *pv, int flag)
{
    unsigned char buf[24];
    unsigned char *p = pv;
    int useDefault = 0;

    if (*(int *)(lbl_80544C58 + 0x570) != 0) {
        return;
    }
    if (p == 0) {
        useDefault = 1;
        p = buf;
    }
    if (*(unsigned char *)(lbl_80544C58 + 0x27c0) >= 4) {
        ((void (*)(int, char *, const char *))fn_803EAFAC)(0xd0003, lbl_804CA320,
                    useDefault ? lbl_8055743C[0] : lbl_80557444[0]);
    }
    *(int *)(lbl_80544C58 + 0x570) = flag;
    fn_803FF79C(p, useDefault);
}

void fn_803F4F5C(unsigned char* p)
{
    unsigned char buf[8];
    void (*cb)(void*) = *(void (**)(void*))(lbl_80544C58 + 0x570);
    *(void**)(lbl_80544C58 + 0x570) = 0;
    if (cb) {
        buf[0] = 2;
        buf[1] = p[0];
        *(unsigned short*)(buf + 2) = p[1] + p[2] * 0x100;
        *(unsigned short*)(buf + 4) = p[3] + p[4] * 0x100;
        cb(buf);
    }
}

void fn_803F4FD8(unsigned char* p) {
    void (*cb)(void*) = *(void (**)(void*))(lbl_80544C58 + 0x570);
    unsigned char buf[4];
    *(void**)(lbl_80544C58 + 0x570) = 0;
    if (cb != 0) {
        buf[0] = 3;
        buf[1] = p[0];
        buf[2] = p[1];
        cb(buf);
    }
}

void fn_803F5034(unsigned char* p) {
    void (*cb)(void*) = *(void (**)(void*))(lbl_80544C58 + 0x570);
    unsigned char buf[4];
    *(void**)(lbl_80544C58 + 0x570) = 0;
    if (cb != 0) {
        buf[0] = 4;
        buf[1] = p[0];
        *(unsigned short*)(buf + 2) = p[1] + p[2] * 0x100;
        cb(buf);
    }
}

void fn_803F5228(void* a) {
    void (*cb)(void*) = *(void (**)(void*))(lbl_80544C58 + 0x568);
    if (cb != 0) {
        cb(a);
    }
}

void fn_803F5248(void)
{
    unsigned char* g = lbl_80544C58;
    *(unsigned char**)(g + 0x1678) = g + 0x6d4;
    memset(g + 0x658, 0, 0x1020);
    *(short*)(g + 0x670) = 1;
    *(short*)(g + 0x674) = 2;
    *(short*)(g + 0x678) = 0x1002;
    fn_8040FE6C(*(void**)(g + 0x1678), 4000, 1, g + 0x674, 0, 0);
}

void fn_803F52C0(void)
{
    void (*cb)(int);
    unsigned char* g = lbl_80544C58;
    fn_803EB5D0((int)(g + 0x658));
    if (g[0x1674] != 0) {
        cb = *(void (**)(int))(g + 0x6d0);
        g[0x1674] = 0;
        *(void**)(g + 0x6d0) = 0;
        if (cb != 0) {
            cb(0);
        }
    }
    fn_803F5248();
}

void fn_803F5378(void)
{
}

int fn_803F5600(int a)
{
    void* r;
    if (a == 0) goto handle;
    if ((unsigned int)a == 1) goto handle;
    return 5;
handle:
    if ((lbl_80544C58[0x643] & 0x10) == 0) return 4;
    if ((unsigned int)a != *(unsigned short*)(lbl_80544C58 + 0x16a4)) {
        if ((unsigned char)fn_803F3B54() != 0) {
            r = fn_803E85A8(2);
            if (r != 0) {
                fn_80400404(r, a & 0xff);
                *(unsigned short*)(lbl_80544C58 + 0x16a4) = a;
            } else {
                return 3;
            }
        } else {
            return 6;
        }
    }
    return 0;
}

int fn_803F56B0(int n)
{
    void* r;
    if (n == 0) goto handle;
    if ((unsigned int)n == 1) goto handle;
    return 5;
handle:
    if ((lbl_80544C58[0x643] & 0x20) == 0) return 4;
    if ((unsigned int)n != *(unsigned short*)(lbl_80544C58 + 0x16a6)) {
        if ((unsigned char)fn_803F3B54() != 0) {
            r = fn_803E85A8(2);
            if (r != 0) {
                fn_80400464(r, n & 0xff);
                *(unsigned short*)(lbl_80544C58 + 0x16a6) = n;
            } else {
                return 3;
            }
        } else {
            return 6;
        }
    }
    return 0;
}

int fn_803F5760(int n)
{
    void* r;
    if (n != 0 && n != 1u) return 5;
    if ((lbl_80544C58[0x643] & 0x40) == 0) return 4;
    if ((unsigned char)fn_803F3B54() == 0) return 6;
    r = fn_803E85A8(2);
    if (r != 0) {
        fn_80400434(r, n);
    } else {
        return 3;
    }
    return 0;
}

#pragma dont_inline on
int fn_803F5980(void)
{
    return lbl_80544C58[0x1848];
}

int fn_803F5D34(void)
{
    unsigned char* g = lbl_80544C58;
    if (g[0x27c0] >= 3) {
        ((void (*)(int, void*))fn_803EAF94)(0xd0002, lbl_804CA49C);
    }
    if ((g[0x16ae] & 1) != 0) {
        return (unsigned char)fn_803FEA18(g + 0x16a8) != 0 ? 1 : 3;
    }
    return 6;
}

int fn_803F22E4(unsigned char* p);
unsigned char* fn_803F5DAC(unsigned char* p)
{
    unsigned int i;
    unsigned char* e = lbl_80544C58 + 0x16e4;
    if (lbl_80544C58[0x27c0] >= 3) {
        ((void (*)(int, void*, int, int, int, int, int, int))fn_803EB024)(0xd0002, lbl_804CA4BC,
            p[0], p[1], p[2], p[3], p[4], p[5]);
    }
    for (i = 0; i < 12; i++) {
        if (e[0x1a] != 0 && fn_803CA3CC(e + 0xa, p, 6) == 0) {
            return e + 8;
        }
        e += 0x1c;
    }
    return 0;
}

#pragma opt_propagation off
unsigned char* fn_803F5E6C(void) {
    unsigned char* e = lbl_80544C58 + 0x16e4;
    unsigned char i;
    for (i = 0; i < 12; i++) {
        if (e[0x1a] != 0) return e + 8;
        e += 0x1c;
    }
    return 0;
}
#pragma opt_propagation reset

#pragma dont_inline on
void fn_803F62C8(void) {
}

int fn_803F62CC(unsigned char *key)
{
    unsigned char *b = lbl_80544C58;
    void *base = *(void **)(b + 0x16dc);
    unsigned short n;
    unsigned char *p;
    unsigned short i;

    if ((b[0x1848] & 4) || base == 0)
        return 0;
    n = *(unsigned short *)(b + 0x16e0);
    p = base;
    for (i = 0; i < n; i++, p += 0xc) {
        if (fn_803CA3CC(p + 4, key, 6) == 0 && *(unsigned int *)p == *(unsigned int *)(b + 0x16c0))
            return 1;
    }
    if (i < *(unsigned short *)(b + 0x16e2)) {
        *(unsigned int *)p = *(unsigned int *)(b + 0x16c0);
        memcpy(p + 4, key, 6);
        (*(unsigned short *)(b + 0x16e0))++;
    }
    return 0;
}

#pragma dont_inline reset

void fn_803F6DD4(void) {
    fn_803F6C7C(0, 0, 0, 0x1f);
    fn_803F9CD8(0, 0, 0x1f);
}

void fn_803F6E14(void)
{
    memset(lbl_80544C58, 0, 0x27c4);
    lbl_80544C58[0x27c0] = 0;
    fn_803F62C8();
    fn_803F14B0();
    fn_803F9BC8(2);
    fn_803F7B04();
    fn_803F38C0();
}

int fn_803F6E70(int flags, void *idxp, void *cbp) {
    unsigned char *idx = idxp;
    int i;
    unsigned char *p;
    if (flags & 4) {
        if (*idx >= 2) return 5;
        (lbl_80544C58 + *idx * 8)[0x558] = 0;
        return 0;
    }
    p = lbl_80544C58;
    for (i = 0; i < 2; p += 8, i++) {
        if (p[0x558] == 0) {
            if (flags & 2) {
                if (cbp == 0) return 5;
                *(void**)(lbl_80544C58 + i * 8 + 0x554) = cbp;
            }
            (lbl_80544C58 + i * 8)[0x558] = flags;
            *idx = i;
            return 0;
        }
    }
    return 3;
}

void fn_803F6E70_tmp(int flags, void *idxp, void *cbp) {
    unsigned char *idx = idxp;
    int i;
    unsigned char *p;
    if (flags & 4) {
        if (*idx >= 2) return;
        lbl_80544C58[*idx * 8 + 0x558] = 0;
        return;
    }
    p = lbl_80544C58;
    for (i = 0; i < 2; i++, p += 8) {
        if (p[0x558] == 0) {
            if (flags & 2) {
                if (cbp == 0) return;
                *(void**)(lbl_80544C58 + i * 8 + 0x554) = cbp;
            }
            lbl_80544C58[i * 8 + 0x558] = flags;
            *idx = i;
            return;
        }
    }
}

int fn_803F70FC(void *key, unsigned char *out) {
    unsigned int i;
    int j;
    unsigned char *p = lbl_80544C58 + 0x34;
    for (i = 0; i < 4; i++, p += 0x11c) {
        if (p[0x119] != 0 && fn_803CA3CC(p + 8, key, 6) == 0) break;
    }
    j = i & 0xff;
    if (j == 4) return 7;
    *out = (lbl_80544C58 + j * 0x22)[0x4ec];
    return 0;
}

void fn_803F71B4(void)
{
    unsigned char* b = lbl_80544C58;
    void (*f)(void*, int, int, int) = 0;
    unsigned char idx = b[0x565];
    if (idx != 0x80) {
        unsigned char* e = b + (unsigned char)(idx << 0) * 8;
        if ((e[0x558] & 2) != 0)
            f = *(void (**)(void*, int, int, int))(e + 0x554);
    }
    b = lbl_80544C58;
    b[0x558] = 0;
    b[0x564] = 4;
    b[0x560] = 0;
    if (f == 0)
        return;
    f(b + b[0x564] * 0x11c + 0x3c, 5, 0xc, 0);
}

void fn_803F722C(int i)
{
    struct E { unsigned char d[0x22]; };
    struct E* arr = (struct E*)(lbl_80544C58 + 0x4cc);
    unsigned char* p = arr[i].d;
    memset(p, 0, 0x22);
    p[0x20] = 0;
}

void fn_803F782C(int a)
{
    unsigned char* b = lbl_80544C58;
    unsigned char n = b[0x564];
    if (n < 4) {
        unsigned char* ent = b + n * 0x22;
        int c;
        if (a == 0) {
            c = 4;
            ent[0x4ec] = 4;
        } else {
            c = 5;
        }
        b = lbl_80544C58;
        {
            unsigned char idx = b[0x565];
            if (idx != 0x80) {
                unsigned char* e = b + idx * 8;
                if ((e[0x558] & 2) != 0) {
                    unsigned char k = b[0x564];
                    void (*f)(void*, int, int, int) = *(void (**)(void*, int, int, int))(e + 0x554);
                    f(b + k * 0x11c + 0x3c, c, 0, a);
                }
            }
        }
        lbl_80544C58[0x564] = 4;
    }
}

void fn_803F7B04(void)
{
    *(unsigned short*)(lbl_80544C58 + 0x18f6) = 0xffff;
    *(Q4*)(lbl_80544C58 + 0x18f8) = *(Q4*)lbl_80495750;
    lbl_80544C58[0x1909] = 2;
}

extern void fn_803F8538(unsigned int, unsigned char *, unsigned short, unsigned short);
void fn_803F8090(unsigned char kind, unsigned char *key, unsigned short id, unsigned char *out)
{
    unsigned char *p = lbl_80544C58 + 0x1854;
    unsigned int i = 0;
    int flag = 0;
    unsigned char tmp[6];
    unsigned short st;
    *(unsigned short *)(lbl_80544C58 + 0x18f6) = kind;
    do {
        st = *(unsigned short *)(p + 8);
        if ((unsigned short)(st - 1) <= 2 && p[0xd] != 0 && (key == 0 || fn_803CA3CC(p + 0x28, key, 6) == 0)) {
            if (kind != 0) {
                if (st == 3) {
                    if (kind != 0x23) {
                        *(unsigned short *)(p + 8) = 0;
                        (*(void (**)(int))(p + 4))(i & 0xffff);
                    }
                } else {
                    *(unsigned short *)(p + 8) = 1;
                }
            } else {
                if (st == 1)
                    flag = 1;
                *(unsigned short *)(p + 8) = 4;
                *(unsigned short *)(p + 0xa) = id;
                if (lbl_80544C58[0x1908] == 0) {
                    *(unsigned char *)(p + 0x2e) = 0;
                    if (flag) {
                        *(unsigned short *)(tmp + 0) = *(unsigned short *)(p + 0x1c);
                        *(unsigned short *)(tmp + 2) = *(unsigned short *)(p + 0x20);
                        tmp[4] = p[0x22];
                        fn_803F8538(i & 0xffff, tmp, *(unsigned short *)(tmp + 0), *(unsigned short *)(tmp + 2));
                    }
                } else if (out != 0) {
                    *(unsigned short *)(p + 0x24) = *(unsigned short *)(out + 0);
                    *(unsigned short *)(p + 0x26) = *(unsigned short *)(out + 2);
                    *(unsigned short *)(p + 0x28) = *(unsigned short *)(out + 4);
                    *(unsigned short *)(p + 0x2a) = *(unsigned short *)(out + 6);
                    *(unsigned short *)(p + 0x2c) = *(unsigned short *)(out + 8);
                    *(unsigned short *)(p + 0x2e) = *(unsigned short *)(out + 0xa);
                    *(unsigned short *)(p + 0x30) = *(unsigned short *)(out + 0xc);
                }
                (*(void (**)(int))(p + 0))(i & 0xffff);
            }
            return;
        }
        i++;
        p += 0x34;
    } while (i < 3);
}

#pragma global_optimizer reset
int fn_803F8230(unsigned int i)
{
  unsigned short *q = (unsigned short *) ((lbl_80544C58 + (i * 0x34)) + 0x185c);
  unsigned short new_var;
  unsigned short s;
  int r;
  if ((i >= 3) || ((s = q[0]) == 0))
  {
    return 7;
  }
  new_var = q[1];
  if ((q[1] == 0xffff) || (s == 6))
  {
    q[1] = 0xffff;
    q[0] = 0;
    *((unsigned int *) (q + 4)) = 0;
    r = 0;
  }
  else
  {
    q[0] = 5;
    if (fn_803FE114(new_var, 0x13) == 0)
    {
      q[0] = s;
      r = 3;
    }
    else
    {
      r = 1;
    }
  }
  return r;
}

void fn_803F82E8(void *k)
{
    unsigned char *p = lbl_80544C58 + 0x1854;
    unsigned int i = 0;
    do {
        if (p[0xd] != 0 && fn_803CA3CC(p + 0x28, k, 6) == 0)
            fn_803F8230(i & 0xffff);
        i++;
        p += 0x34;
    } while (i < 3);
}

void fn_803F8480(void *key) {
    unsigned char *p = lbl_80544C58 + 0x1854;
    unsigned int i;
    for (i = 0; i < 3; i++) {
        if (*(unsigned short*)(p + 8) != 0 &&
            (key == 0 || (fn_803CA3CC(p + 0x28, key, 6) == 0 && p[0xd] != 0))) {
            *(unsigned short*)(p + 8) = 0;
            *(int*)(p + 0x10) = 0;
            (*(void (**)(int))(p + 4))((unsigned short)i);
        }
        p += 0x34;
    }
}

void* fn_803F8534(void* p)
{
    return fn_803E8690(p);
}

int fn_803F87E4(unsigned int a) {
    unsigned char *b = lbl_80544C58;
    if (a == *(unsigned short*)(b + 0x185e) && *(unsigned short*)(b + 0x185c) == 4) return 1;
    if (a == *(unsigned short*)(b + 0x1892) && *(unsigned short*)(b + 0x1890) == 4) return 1;
    if (a == *(unsigned short*)(b + 0x18c6) && *(unsigned short*)(b + 0x18c4) == 4) return 1;
    return 0;
}

#pragma global_optimizer off
int fn_803F8854(void) {
    unsigned char *b = lbl_80544C58;
    int n = 0;
    int a = *(unsigned short*)(b + 0x185c);
    int c;
    if (a < 7) { if (a >= 2) goto l1; goto s1; l1: n = 1; } s1:
    c = *(unsigned short*)(b + 0x1890);
    if (c < 7) { if (c >= 2) goto l2; goto s2; l2: n++; } s2:
    c = *(unsigned short*)(b + 0x18c4);
    if (c < 7) { if (c >= 2) n++; }
    return n;
}
#pragma global_optimizer reset
int fn_803F88B4(void* mac)
{
    unsigned int i;
    unsigned char* p = lbl_80544C58 + 0x1854;
    for (i = 0; i < 3; i++, p += 0x34) {
        if (fn_803CA3CC(p + 0x28, mac, 6) == 0 && *(unsigned short*)(p + 8) == 4)
            return 1;
    }
    return 0;
}

#pragma optimize_for_size on
int fn_803F893C(unsigned int* s)
{
    unsigned int a, b;
    unsigned int* d = (unsigned int*)(lbl_80544C58 + 0x190c);
    a = s[0]; b = s[1];
    d[0] = a;
    d[1] = b;
    a = s[2]; b = s[3];
    d[2] = a;
    d[3] = b;
    a = s[4]; b = s[5];
    d[4] = a;
    d[5] = b;
    if (lbl_80544C58[0x27c0] >= 4)
        ((void (*)(int, void*))fn_803EAF94)(0xd0003, lbl_804CA8A8);
    return 1;
}
#pragma optimize_for_size reset

#pragma optimize_for_size on
int fn_803F89B4(unsigned int v) {
    unsigned char *p = lbl_80544C58;
    int i;
    for (i = 0; i < 2; p += 4, i++) {
        if (*(int *)(p + 0x192c) == 0) {
            *(unsigned int *)(lbl_80544C58 + i * 4 + 0x192c) = v;
            return 1;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
extern unsigned char lbl_804CA940[];
extern int fn_803FF508(int);
extern int fn_803FFA7C(unsigned char);
extern int fn_803FFAF0(int);
#pragma optimize_for_size on
int fn_803F8A04(unsigned int id) {
    unsigned char *p = lbl_80544C58;
    int i;
    for (i = 0; i < 2; p += 4, i++) {
        if (*(unsigned int *)(p + 0x192c) == id) {
            *(unsigned int *)(lbl_80544C58 + i * 4 + 0x192c) = 0;
            return 1;
        }
    }
    return 0;
}
#pragma optimize_for_size reset
void fn_803F8A58(int a, void *b, int c) {
    if (lbl_80544C58[0x27c0] >= 3) {
        ((void (*)(int, void *, int, void *, int))fn_803EAFDC)(0xd0002, lbl_804CA940, a, b, c);
    }
    if (lbl_80544C58[0x64e] > 1) {
        fn_803FF508(a);
    }
    lbl_80544C58[0x20] = a;
    lbl_80544C58[0x21] = c;
    memcpy(lbl_80544C58 + 0x22, b, c);
}

void fn_803F8D30(void* self, int b, int c, void* d, void* e)
{
    unsigned char* g = lbl_80544C58;
    unsigned char* p;
    if (*(int*)(g + 0x194c) != 0) {
        fn_803EB5D0((int)(g + 0x193c));
        *(int*)(g + 0x194c) = 0;
        memset(g + 0x1954, 0xff, 6);
        if (b != 0) {
            g[0x27bf] = 0xe;
            fn_803FE708(self);
        } else {
            g[0x27bf] = 0;
            fn_803FE524(self, c, d);
            p = fn_803F36A0(self);
            if (p) {
                *(int*)(p + 0x10) = *(int*)e;
                *(int*)(p + 0x14) = ((int*)e)[1];
            }
        }
    }
}

void fn_803F9BC8(int v)
{
    lbl_80544C58[0x1978] = v;
    memset(lbl_80544C58 + 0x1954, 0xff, 6);
}

void fn_803F9BE4(void) {
    if (lbl_80544C58[0x1978] == 3) {
        fn_803FFA7C(1);
        fn_803FFAF0(1);
    }
}

void fn_803F9C24(unsigned int id)
{
    unsigned char* p = fn_803F36A0((void*)id);
    if (p != 0) {
        void (*cb)(unsigned int, unsigned char*, unsigned char*) = *(void (**)(unsigned int, unsigned char*, unsigned char*))(lbl_80544C58 + 0x1920);
        if (cb != 0)
            cb(id, p + 0x22, p + 0x35);
        if (p[0x7f] == 4 || p[0x7f] == 1) {
            unsigned char* q;
            p[0x7f] = 0;
            if (p[0x80] != 0) {
                q = *(unsigned char**)p;
                if (q != 0 && *(unsigned int*)q == 3)
                    *(int*)(q + 4) = 0;
            }
            *(int*)(p + 4) = 0;
        }
    }
}

int fn_803FA53C(unsigned int id)
{
    unsigned char* p = fn_803F35E8(id);
    if (p != 0 && (p[0x81] & 0x40))
        return 1;
    return 0;
}

int fn_803FA9FC(unsigned int id, int arg)
{
    unsigned char* p = fn_803F35E8(id);
    unsigned char old;
    if (p == 0)
        return 5;
    if (p[0x81] & 0x40) {
        lbl_80544C58[0x197e] = arg;
        return 0;
    }
    old = p[0x7f];
    if (old == 5)
        return 1;
    p[0x7f] = 5;
    if (fn_803FE114(id, arg))
        return 1;
    p[0x7f] = old;
    return 3;
}

void fn_803FAED0(void) {
    unsigned char* b = lbl_80544C58;
    int z = 0;
    if (b[0x27c0] >= 4) {
        ((void (*)(int, void*))fn_803EAF94)(0xd0003, lbl_804CB040);
    }
    *(int*)(b + 0x194c) = z;
    memset(lbl_80544C58 + 0x1954, 0xff, 6);
    fn_803FE708(b + 0x27b4);
}

void fn_803FB2A0(unsigned int id, unsigned short v) {
    unsigned char* p = ((unsigned char* (*)(unsigned int))fn_803F35E8)(id);
    if (p != 0) {
        unsigned short* q;
        *(unsigned short*)(p + 0x1a) = v | 0x8000;
        q = (unsigned short*)fn_803F5DAC(p + 0x1c);
        if (q != 0) {
            *q = v | 0x8000;
        }
    }
}

extern unsigned char fn_803FB2F0(unsigned char *);
extern unsigned char lbl_804CB29C[];
extern void fn_803EAF94(int, const char *);
unsigned char fn_803FB7EC(void)
{
    unsigned char *g = lbl_80544C58;
    unsigned char r;
    if (g[0x27c0] >= 4) {
        ((void (*)(int, void *))fn_803EAF94)(0xd0003, lbl_804CB29C);
    }
    *(int *)(lbl_80544C58 + 0x196c) = 0;
    r = fn_803FB2F0(*(unsigned char **)(lbl_80544C58 + 0x1938));
    if (r != 1) {
        if (*(void **)(*(unsigned char **)(lbl_80544C58 + 0x1938) + 4) != 0) {
            unsigned char *p = *(unsigned char **)(lbl_80544C58 + 0x1938);
            if (p[0x80] != 0) {
                unsigned char *q = *(unsigned char **)p;
                if (q != 0 && *(unsigned int *)q == 3)
                    *(int *)(q + 4) = 0;
            }
            {
                unsigned char *o = *(unsigned char **)(lbl_80544C58 + 0x1938);
                ((void (*)(unsigned char *, unsigned char *, int))*(void **)(o + 4))(o + 0x1c, *(unsigned char **)(o + 8), r);
            }
        }
    }
    return 0;
}

void* fn_803FB8CC(void* key) {
    unsigned char* p = fn_803F36A0(key);
    if (p != 0) return p + 0x10;
    return 0;
}

void fn_803FC044(unsigned char *p)
{
    unsigned char buf[6];
    unsigned char out[14];
    int id;
    unsigned char kind;

    kind = p[0];
    id = (p[1] + (p[2] << 8)) & 0xfff;
    buf[5] = p[3];
    buf[4] = p[4];
    buf[3] = p[5];
    buf[2] = p[6];
    buf[1] = p[7];
    buf[0] = p[8];
    if (p[9] == 1) {
        fn_803FA57C(buf, id, kind);
        fn_80405AB0(kind, id, buf);
        return;
    }
    memset(out, 0, 0xe);
    memcpy(out + 4, buf, 6);
    if (p[10] == 0) {
        fn_803F8090(kind, buf, id, out);
    } else {
        fn_803F8090(kind, buf, id, out);
    }
}

#pragma global_optimizer off
void fn_803FC120(unsigned char* p)
{
    unsigned char a[6];
    unsigned char b[3];
    a[5] = p[0];
    a[4] = p[1];
    a[3] = p[2];
    a[2] = p[3];
    a[1] = p[4];
    a[0] = p[5];
    b[2] = p[6];
    b[1] = p[7];
    b[0] = p[8];
    if (p[9] == 1)
        fn_803F9A9C(a, b);
    else
        fn_803F7EB0(a, b);
}

void fn_803FCA7C(unsigned char *p)
{
    unsigned char a[6];
    unsigned char b[3];
    b[2] = p[0];
    b[1] = p[1];
    b[0] = p[2];
    a[5] = p[3];
    a[4] = p[4];
    a[3] = p[5];
    a[2] = p[6];
    a[1] = p[7];
    a[0] = p[8];
    fn_803FABF4(a, b, *(p + 9));
}

#pragma global_optimizer reset
void fn_803FCB88(void)
{
    memset(lbl_80544730, 0, 0x84);
    *(unsigned short*)(lbl_80544730 + 0x7e) = 0x2a4;
    *(unsigned short*)(lbl_80544730 + 0x80) = 1;
}

extern unsigned short fn_80410800(unsigned short *, int *);
extern unsigned short fn_804104A0(unsigned char *, int *);
extern void fn_80411510(unsigned int, unsigned short, int, unsigned short *);
extern int fn_80411178(unsigned int, unsigned short, int, int, unsigned char *);
int fn_803FCBD4(void)
{
    unsigned char pkt[0xfa];
    unsigned char pargs[2];
    unsigned short a;
    unsigned short b;
    int len;

    len = 0;
    a = 0x1002;
    if (fn_80410800(&b, &len) == 0) return 0;
    memset(pkt, 0, 0xfa);
    *(unsigned short*)pkt = 0x000f;
    *(unsigned short*)(pkt + 2) = 1;
    pkt[8] = 1;
    if (fn_804104A0(pkt, &len) == 0) return 0;
    fn_80411510(len, 5, 1, &a);
    pargs[0] = 0;
    pargs[1] = 1;
    fn_80411178(len, 0x8001, 1, 2, pargs);
    return 1;
}

extern void fn_803F9A9C(void*, void*);
extern void fn_803F7EB0(void*, void*);
void fn_803FCCB4(void);
extern void fn_803FDA28(int);
extern void fn_803FDA34(void);
extern void fn_803FCD14(void);
#pragma optimize_for_size on
void fn_803FCCB4(void)
{
    memset(lbl_80547420, 0, 0x3ac);
    *(void**)(lbl_80547420 + 0x20) = (void*)fn_803FDA28;
    *(void**)(lbl_80547420 + 0x24) = (void*)fn_803FDA34;
    lbl_80547420[0x28] = 5;
    fn_803FCD14();
}
#pragma optimize_for_size reset

#pragma push
#pragma optimization_level 2
void fn_803FCD14(void)
{
    ((void **)lbl_80547420)[0x21] = (void *)fn_803FCD84;
    ((void **)lbl_80547420)[0x22] = (void *)fn_803FCF10;
    ((void **)lbl_80547420)[0x23] = 0;
    ((void **)lbl_80547420)[0x24] = (void *)fn_803FD0EC;
    ((void **)lbl_80547420)[0x25] = (void *)fn_803FD228;
    ((void **)lbl_80547420)[0x26] = (void *)fn_803FD414;
    ((void **)lbl_80547420)[0x27] = 0;
    ((void **)lbl_80547420)[0x28] = 0;
    ((void **)lbl_80547420)[0x29] = (void *)fn_803FD60C;
    ((void **)lbl_80547420)[0x2a] = (void *)fn_803FD71C;
}
#pragma pop

extern void fn_803FD850(int, int);
void fn_803FDA28(int a)
{
    fn_803FD850(0, a);
}

int fn_803FDE0C(unsigned int param_1)
{
    switch (param_1) {
    case 0:
        return 0;
    case 1:
        return 0x10b;
    case 2:
        return 0x103;
    case 3:
        return 0x109;
    case 4:
        return 0x10c;
    case 5:
        return 0x10d;
    case 6:
        return 0x115;
    case 7:
    case 8:
        return 0x114;
    }
    return 0x114;
}

int fn_803FDE6C(unsigned char *param_1, unsigned char param_2, unsigned char param_3)
{
    unsigned char a, b, c;
    unsigned char *p = fn_803E85A8(2);

    if (p == 0) {
        return 0;
    }
    *(unsigned short *)(p + 2) = 8;
    *(unsigned short *)(p + 4) = 0;
    a = param_1[2];
    p[8] = 1;
    b = param_1[1];
    p[9] = 4;
    c = param_1[0];
    p[10] = 5;
    p[0xb] = a;
    p[0xc] = b;
    p[0xd] = c;
    p[0xe] = param_2;
    p[0xf] = param_3;
    fn_803FBEB8();
    return 1;
}

int fn_803FDF14(void) {
    short *p = (short *)fn_803E85A8(2);
    if (p == 0) return 0;
    p[1] = 3;
    p[2] = 0;
    ((char *)p)[8] = 2;
    ((char *)p)[9] = 4;
    ((char *)p)[10] = 0;
    fn_803FBEB8();
    return 1;
}

#pragma optimize_for_size on
int fn_803FDF74(int a, unsigned short b, const unsigned char *c, unsigned char d, unsigned char e) {
    unsigned char *p = fn_803E85A8(2);
    unsigned char c2, c1, c0;
    if (p == 0) return 0;
    c2 = c[2]; c1 = c[1]; c0 = c[0];
    *(unsigned short *)(p + 2) = 12;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 3;
    p[9] = 4;
    p[10] = 9;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = b >> 8;
    p[15] = c2; p[16] = c1; p[17] = c0; p[18] = d; p[19] = e;
    fn_803FBEB8();
    return 1;
}

unsigned char fn_803FE034(unsigned char *k, int a, int b, int c, int d, int e) {
    unsigned char *p = fn_803E85A8(2);
    int t;
    if (p == 0) return 0;
    t = (d >> 8) & 0xff;
    *(unsigned short *)(p + 2) = 0x10;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 5;
    p[9] = 4;
    p[10] = 0xd;
    p[11] = k[5];
    p[12] = k[4];
    p[13] = k[3];
    p[14] = k[2];
    p[15] = k[1];
    p[16] = k[0];
    p[17] = a;
    p[18] = a >> 8;
    p[19] = b;
    p[20] = c;
    p[21] = d;
    p[22] = t;
    p[23] = e;
    fn_803FBEB8();
    return 1;
}

unsigned char fn_803FE114(unsigned short a, int b) {
    unsigned char *p = fn_803E85A8(2);
    if (p == 0) return 0;
    
    {
    unsigned short len = 6, offset = 0;
    unsigned char group = 4, size = 3, hi = a >> 8;
    *(unsigned short *)(p + 2) = len;
    *(unsigned short *)(p + 4) = offset;
    p[8] = len;
    p[9] = group;
    p[10] = size;
    p[11] = a;
    p[12] = hi;
    p[13] = b;
    
    
    }
    fn_803FBEB8();
    return 1;
}
#pragma optimize_for_size reset
int fn_803FE19C(int a, unsigned short b) {
    unsigned char *p = fn_803E85A8(2);
    if (p == 0) return 0;
    
    *(unsigned short *)(p + 2) = 7;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 7;
    p[9] = 4;
    p[10] = 4;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = b >> 8;
    
    fn_803FBEB8();
    return 1;
}
#pragma scheduling reset
void fn_803FE228(unsigned char *p, unsigned char *k, unsigned char c) {
    *(unsigned short*)(p + 2) = 10;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 9;
    p[9] = 4;
    p[10] = 7;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = c;
    fn_803FBEB8();
}

void fn_803FE288(unsigned char *p, unsigned char *k, unsigned char c) {
    *(unsigned short*)(p + 2) = 10;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 10;
    p[9] = 4;
    p[10] = 7;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = c;
    fn_803FBEB8();
}

int fn_803FE484(unsigned char *k) {
    unsigned char *p = fn_803E85A8(2);
    if (p == 0) return 0;
    *(short*)(p + 2) = 9;
    *(short*)(p + 4) = 0;
    *(p + 8) = 0xc;
    *(p + 9) = 4;
    *(p + 10) = 6;
    *(p + 11) = *(k + 5);
    *(p + 12) = *(k + 4);
    *(p + 13) = *(k + 3);
    *(p + 14) = *(k + 2);
    *(p + 15) = *(k + 1);
    *(p + 16) = *k;
    fn_803FBEB8();
    return 1;
}

int fn_803FE708(unsigned char *s)
{
    unsigned char *p = fn_803E85A8(2);
    if (!p)
        return 0;
    ((volatile unsigned short *)p)[1] = 9;
    ((volatile unsigned short *)p)[2] = 0;
    p[8] = 14;
    p[9] = 4;
    p[10] = 6;
    p[11] = s[5];
    p[12] = s[4];
    p[13] = s[3];
    p[14] = s[2];
    p[15] = s[1];
    p[16] = s[0];
    fn_803FBEB8();
    return 1;
}

int fn_803FE7A8(unsigned short a, unsigned short b)
{
    unsigned char* p = fn_803E85A8(2);
    if (p == 0)
        return 0;
    *(unsigned short*)(p + 2) = 7;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0xf;
    p[9] = 4;
    p[0xa] = 4;
    p[0xb] = a;
    p[0xc] = a >> 8;
    p[0xd] = b;
    p[0xe] = b >> 8;
    fn_803FBEB8();
    return 1;
}

int fn_803FE838(unsigned short a)
{
    unsigned char* p = fn_803E85A8(2);
    if (p == 0)
        return 0;
    *(unsigned short*)(p + 2) = 5;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0x11;
    p[9] = 4;
    p[0xa] = 2;
    p[0xb] = a;
    p[0xc] = a >> 8;
    fn_803FBEB8();
    return 1;
}
#pragma optimize_for_size on
int fn_803FE8B4(unsigned short a, unsigned char b) {
    unsigned char *p = fn_803E85A8(2);
    if (p == 0) return 0;
    *(unsigned short *)(p + 2) = 6;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 19;
    p[9] = 4;
    p[10] = 3;
    p[11] = a; p[12] = a >> 8; p[13] = b;
    fn_803FBEB8();
    return 1;
}

int fn_803FE940(unsigned char* k, unsigned char a, unsigned char b, unsigned short c)
{
    unsigned char* p = fn_803E85A8(2);
    if (p == 0) return 0;
    *(unsigned short*)(p + 2) = 13;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0x19;
    p[9] = 4;
    p[10] = 0xa;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = a;
    p[0x12] = b;
    p[0x13] = c;
    p[0x14] = c >> 8;
    fn_803FBEB8();
    return 1;
}

#pragma optimize_for_size on
unsigned char fn_803FEA18(void *addr) {
    unsigned char *a = addr;
    unsigned short *header = fn_803E85A8(2);
    unsigned char *p = (unsigned char *)header;
    if (p == 0) return 0;
    header[1] = 9;
    header[2] = 0;
    p[8] = 26;
    p[9] = 4;
    p[10] = 6;
    p[11] = a[5];
    p[12] = a[4];
    p[13] = a[3];
    p[14] = a[2];
    p[15] = a[1];
    p[16] = a[0];
    fn_803FBEB8();
    return 1;
}
#pragma optimize_for_size reset
int fn_803FEAB8(unsigned short a) {
    unsigned char *p = fn_803E85A8(2);
    if (p == 0) return 0;
    *(unsigned short *)(p + 2) = 5;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 27;
    p[9] = 4;
    p[10] = 2;
    p[11] = a; p[12] = a >> 8;
    fn_803FBEB8();
    return 1;
}
#pragma global_optimizer reset
int fn_803FEB34(unsigned short v)
{
    unsigned char *p = fn_803E85A8(2);
    if (p == 0)
        return 0;
    *(volatile unsigned short *)(p + 2) = 5;
    *(volatile unsigned short *)(p + 4) = 0;
    p[8] = 29;
    p[9] = 4;
    p[10] = 2;
    p[0xb] = v;
    p[0xc] = v >> 8;
    fn_803FBEB8();
    return 1;
}
#pragma optimize_for_size reset
int fn_803FEBB0(unsigned short v)
{
    unsigned char *p = fn_803E85A8(2);
    if (p == 0)
        return 0;
    *(volatile unsigned short *)(p + 2) = 5;
    *(volatile unsigned short *)(p + 4) = 0;
    p[8] = 31;
    p[9] = 4;
    p[10] = 2;
    p[0xb] = v;
    p[0xc] = v >> 8;
    fn_803FBEB8();
    return 1;
}

void fn_803FEE10(unsigned char *p, unsigned char *k, unsigned char c)
{
    *(unsigned short*)(p + 2) = 10;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0x2a;
    p[9] = 4;
    p[10] = 7;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = c;
    fn_803FBEB8();
}

#pragma global_optimizer off
int fn_803FEE70(unsigned char *p, int a, int b, unsigned short c)
{
    if (p == 0 && (p = fn_803E85A8(2)) == 0)
        return 0;
    *(unsigned short *)(p + 2) = 9;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 1;
    p[9] = 8;
    p[10] = 6;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = b >> 8;
    p[15] = c;
    p[16] = c >> 8;
    fn_803FBEB8();
    return 1;
}

#pragma schedule on
int fn_803FEF24(unsigned char *p, int a, int b, int c, int d, unsigned short e)
{
    int highE, highD, highC, highB, highA;
    unsigned char size, group, command;
    unsigned short offset, length;

    if (p == 0) {
        p = fn_803E85A8(2);
        if (p == 0) return 0;
    }
    length = 13;
    highA = a >> 8;
    *(unsigned short *)(p + 2) = length;
    offset = 0;
    highB = b >> 8;
    command = 3;
    *(unsigned short *)(p + 4) = offset;
    highC = c >> 8;
    group = 8;
    size = 10;
    p[8] = command;
    highD = d >> 8;
    highE = e >> 8;
    p[9] = group;
    p[10] = size;
    p[11] = a;
    p[12] = highA;
    p[13] = b;
    p[14] = highB;
    p[15] = c;
    p[16] = highC;
    p[17] = d;
    p[18] = highD;
    p[19] = e;
    p[20] = highE;
    fn_803FBEB8();
    return 1;
}

#pragma global_optimizer reset
int fn_803FEFF0(unsigned char *p, unsigned int value)
{
    if (p == 0) {
        p = fn_803E85A8(2);
        if (p == 0)
            return 0;
    }
    {
    unsigned short length = 5, offset = 0;
    unsigned char command = 4, group = 8, size = 2;
    *(unsigned short *)(p + 2) = length;
    *(unsigned short *)(p + 4) = offset;
    p[8] = command;
    p[9] = group;
    p[10] = size;
    p[11] = value;
    p[12] = value >> 8;
    }
    fn_803FBEB8();
    return 1;
}

int fn_803FF074(unsigned char *p, int a, int b, unsigned int value)
{
    if (p == 0) {
        p = fn_803E85A8(2);
        if (p == 0)
            return 0;
    }
    *(unsigned short *)(p + 2) = 9;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 5;
    p[9] = 8;
    p[10] = 6;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = b >> 8;
    p[15] = value;
    p[16] = value >> 8;
    fn_803FBEB8();
    return 1;
}

int fn_803FF128(unsigned char *p, unsigned int value)
{
    if (p == 0) {
        p = fn_803E85A8(2);
        if (p == 0)
            return 0;
    }
    *(unsigned short *)(p + 2) = 5;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 6;
    p[9] = 8;
    p[10] = 2;
    p[11] = value;
    p[12] = value >> 8;
    fn_803FBEB8();
    return 1;
}
#pragma global_optimizer off
int fn_803FF1AC(unsigned char *addr, unsigned char mode)
{
    unsigned short *header = fn_803E85A8(2);
    unsigned char *p = (unsigned char *)header;
    if (!header) return 0;
    header[1] = 10;
    header[2] = 0;
    p[8] = 11;
    p[9] = 8;
    p[10] = 7;
    p[11] = addr[5];
    p[12] = addr[4];
    p[13] = addr[3];
    p[14] = addr[2];
    p[15] = addr[1];
    p[16] = addr[0];
    p[17] = mode;
    fn_803FBEB8();
    return 1;
}
#pragma global_optimizer reset
int fn_803FF25C(int first, unsigned short second)
{
    unsigned short *header = fn_803E85A8(2);
    unsigned char *p = (unsigned char *)header;
    unsigned char firstHi, secondHi;
    if (!header) return 0;
    header[1] = 7;
    header[2] = 0;
    firstHi = first >> 8;
    secondHi = second >> 8;
    p[8] = 13;
    p[9] = 8;
    p[10] = 4;
    p[11] = first;
    p[12] = firstHi;
    p[13] = second;
    p[14] = secondHi;
    fn_803FBEB8();
    return 1;
}

#pragma global_optimizer off
int fn_803FF2F0(void)
{
    unsigned short *header = fn_803E85A8(2);
    unsigned char *p = (unsigned char *)header;
    if (!header) return 0;
    header[1] = 3;
    header[2] = 0;
    p[8] = 3;
    p[9] = 12;
    p[10] = 0;
    
    fn_803FBEB8();
    return 1;
}

int fn_803FF508(int a)
{
    unsigned char* p = fn_803E85A8(2);
    if (p == 0) return 0;
    *(unsigned short*)(p + 2) = 4;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0xa;
    p[9] = 0xc;
    p[10] = 1;
    p[0xb] = a;
    fn_803FBEB8();
    return 1;
}

#pragma global_optimizer reset
void fn_803FF57C(unsigned char *p, unsigned char *k, unsigned char c)
{
    *(unsigned short*)(p + 2) = 10;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0xd;
    p[9] = 0xc;
    p[10] = 7;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = c;
    fn_803FBEB8();
}

#pragma global_optimizer off
int fn_803FF79C(unsigned char* k, unsigned char c)
{
    unsigned char* p = fn_803E85A8(2);
    if (p == 0) return 0;
    *(unsigned short*)(p + 2) = 10;
    *(unsigned short*)(p + 4) = 0;
    p[8] = 0x12;
    p[9] = 0xc;
    p[10] = 7;
    p[0xb] = k[5];
    p[0xc] = k[4];
    p[0xd] = k[3];
    p[0xe] = k[2];
    p[0xf] = k[1];
    p[0x10] = k[0];
    p[0x11] = c;
    fn_803FBEB8();
    return 1;
}
#pragma global_optimizer reset
void fn_803FF98C(void *buffer, int value)
{
    unsigned char *p = buffer;
    *(unsigned short *)(p + 2) = 5;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 0x18;
    p[9] = 0xc;
    p[10] = 2;
    p[11] = value;
    p[12] = (unsigned int)value >> 8;
    fn_803FBEB8();
}

void fn_803FF9C4(void *buffer, int value)
{
    unsigned char *p = buffer;
    *(unsigned short *)(p + 2) = 4;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 0x1a;
    p[9] = 0xc;
    p[10] = 1;
    p[11] = value;
    fn_803FBEB8();
}

void fn_803FF9F4(unsigned char *p, unsigned int value, unsigned int second)
{
    *(unsigned short *)(p + 2) = 7;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 0x1c;
    p[9] = 0xc;
    p[10] = 4;
    p[11] = value;
    p[12] = value >> 8;
    p[13] = second;
    p[14] = second >> 8;
    fn_803FBEB8();
}

void fn_803FFA38(unsigned char *p, unsigned int a, unsigned int b)
{
    *(unsigned short *)(p + 2) = 7;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 0x1e;
    p[9] = 0xc;
    p[10] = 4;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = b >> 8;
    fn_803FBEB8();
}

int fn_803FFA7C(unsigned char c)
{
    unsigned char *p = fn_803E85A8(2);
    unsigned short type, flags;
    unsigned char a, b, d;
    if (p == 0) return 0;
    type = 4;
    flags = 0;
    a = 0x20;
    b = 0xc;
    d = 1;
    *(unsigned short *)(p + 2) = type;
    *(unsigned short *)(p + 4) = flags;
    p[8] = a;
    p[9] = b;
    p[10] = d;
    p[0xb] = c;
    fn_803FBEB8();
    return 1;
}

#pragma optimize_for_size on
int fn_803FFAF0(int value)
{
    unsigned char *p = fn_803E85A8(2);
    if (!p)
        return 0;
    ((volatile short *)p)[1] = 4;
    ((volatile short *)p)[2] = 0;
    p[8] = 0x22;
    p[9] = 0xc;
    p[10] = 1;
    p[11] = value;
    fn_803FBEB8();
    return 1;
}
#pragma optimize_for_size reset
void fn_803FFB64(void *packet, void *data)
{
    unsigned char *p = packet;
    unsigned char *value = data;
    ((short *)p)[1] = 6;
    ((short *)p)[2] = 0;
    p[8] = 0x24;
    p[9] = 0xc;
    p[10] = 3;
    p[11] = value[2];
    p[12] = value[1];
    p[13] = value[0];
    fn_803FBEB8();
}

void fn_803FFBA8(unsigned char *p, unsigned int a, unsigned int b)
{
    ((short *)p)[1] = 7;
    ((short *)p)[2] = 0;
    p[8] = 0x28;
    p[9] = 0xc;
    p[10] = 4;
    p[11] = a;
    p[12] = (a >> 8) & 0xff;
    p[13] = b;
    p[14] = (b >> 8) & 0xff;
    fn_803FBEB8();
}

int fn_803FFBEC(int a, int b, int c, unsigned int e)
{
    unsigned char *p = fn_803E85A8(2);
    unsigned char highA, highB;
    if (!p)
        return 0;
    highA = a >> 8;
    highB = e >> 8;
    ((short *)p)[1] = 10;
    ((short *)p)[2] = 0;
    p[8] = 0x33;
    p[9] = 0xc;
    p[10] = 7;
    p[11] = a;
    p[12] = highA;
    p[13] = b;
    p[14] = c;
    p[15] = c >> 8;
    p[16] = e;
    p[17] = highB;
    fn_803FBEB8();
    return 1;
}

int fn_803FFCA8(int a, unsigned int b)
{
    unsigned char *p = fn_803E85A8(2);
    if (!p)
        return 0;
    ((unsigned short *)p)[1] = 7;
    ((unsigned short *)p)[2] = p == 0;
    p[8] = 0x37;
    p[9] = 0xc;
    p[10] = 4;
    p[11] = a;
    p[12] = a >> 8;
    p[13] = b;
    p[14] = (b >> 8) & 0xff;
    fn_803FBEB8();
    return 1;
}

#pragma optimize_for_size on
void fn_803FFD3C(unsigned char *p, int count, unsigned char *data)
{
    int length = (unsigned char)count * 4 - count + 4;
    unsigned char *dst = p + 12;
    int remaining;
    ((short *)p)[1] = length;
    ((short *)p)[2] = 0;
    p[8] = 0x3a;
    p[9] = 0xc;
    p[10] = (unsigned short)length - 3;
    p[11] = count;
    for (remaining = count; remaining > 0; --remaining) {
        unsigned char low;
        dst[0] = data[2];
        dst[1] = data[1];
        low = data[0];
        data += 3;
        dst[2] = low;
        dst += 3;
    }
    fn_803FBEB8();
}
#pragma optimize_for_size reset
int fn_803FFDAC(void)
{
    unsigned char *p = fn_803E85A8(2);
    if (p == 0)
        return 0;
    *(unsigned short *)(p + 2) = 3;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 1;
    p[9] = 0x10;
    p[10] = 0;
    fn_803FBEB8();
    return 1;
}
#pragma optimize_for_size reset
int fn_803FFE0C(void)
{
    volatile short *p = fn_803E85A8(2);
    if (p == 0)
        return 0;
    p[1] = 3;
    p[2] = 0;
    ((unsigned char *)p)[8] = 3;
    ((unsigned char *)p)[9] = 0x10;
    ((unsigned char *)p)[10] = 0;
    fn_803FBEB8();
    return 1;
}
#pragma schedule reset

#pragma schedule reset
void fn_803FFE68(unsigned char *p)
{
    ((short *)p)[1] = 3;
    ((short *)p)[2] = 0;
    p[8] = 5;
    p[9] = 0x10;
    p[10] = 0;
    fn_803FBEB8();
}

#pragma optimize_for_size on
int fn_803FFE90(void)
{
    unsigned char *p = fn_803E85A8(2);
    if (p == 0)
        return 0;
    *(unsigned short *)(p + 2) = 3;
    *(unsigned short *)(p + 4) = 0;
    p[8] = 9;
    p[9] = 0x10;
    p[10] = 0;
    fn_803FBEB8();
    return 1;
}
#pragma optimize_for_size reset
int fn_803FFEF0(unsigned short a)
{
    unsigned char *p = fn_803E85A8(2);
    if (!p)
        return 0;
    ((unsigned short *)p)[1] = 5;
    ((unsigned short *)p)[2] = 0;
    p[8] = 3;
    p[9] = 0x14;
    p[10] = 2;
    p[11] = a;
    p[12] = a >> 8;
    fn_803FBEB8();
    return 1;
}
int fn_803FFF6C(unsigned short a)
{
    unsigned char *p = fn_803E85A8(2);
    if (!p)
        return 0;
    ((unsigned short *)p)[1] = 5;
    ((unsigned short *)p)[2] = 0;
    p[8] = 5;
    p[9] = 0x14;
    p[10] = 2;
    p[11] = a;
    p[12] = a >> 8;
    fn_803FBEB8();
    return 1;
}

void fn_80400404(void *buffer, int value)
{
    unsigned char *p = buffer;
    ((unsigned short *)p)[1] = 4;
    ((unsigned short *)p)[2] = 0;
    p[8] = 0x43;
    p[9] = 0xc;
    p[10] = 1;
    p[11] = value;
    fn_803FBEB8();
}

void fn_80400434(void *buffer, int value)
{
    unsigned char *p = buffer;
    ((unsigned short *)buffer)[1] = 4;
    ((unsigned short *)buffer)[2] = 0;
    p[8] = 0x45;
    p[9] = 0xc;
    p[10] = 1;
    p[11] = value;
    fn_803FBEB8();
}

void fn_80400464(void *buffer, int value)
{
    unsigned char *p = buffer;
    ((unsigned short *)buffer)[1] = 4;
    ((unsigned short *)buffer)[2] = 0;
    p[8] = 0x47;
    p[9] = 0xc;
    p[10] = 1;
    p[11] = value;
    fn_803FBEB8();
}

extern void fn_8040BD34(void *, int, unsigned short *);
extern unsigned char lbl_805477D0[];
extern unsigned char lbl_80547918[];
extern void fn_8040FE6C(void *, int, int, void *, int, int);
extern int fn_804101E4(int, int, int (*)(int, int));
extern void fn_804006B0(void);
void fn_80400588(void)
{
    unsigned char *p = lbl_805477D0;
    memset(p, 0, 0x144);
    p[0xca] = 1;
    *(unsigned short *)(p + 0xcc) = 0x40;
    p[0x106] = 1;
    *(unsigned short *)(p + 0x108) = 0x40;
    *(void (**)(void))(p + 0x2c) = fn_804006B0;
    p[0x141] = 0;
}

int fn_804005F0(void)
{
    unsigned char *p = lbl_805477D0;
    unsigned short result;
    if (p[0x141] >= 4)
        ((void (*)(int, const char *))fn_803EAF94)(0x1e0003, lbl_804CB708);
    *(unsigned short *)(p + 0x14) = 0;
    *(unsigned short *)(p + 0x16) = 0;
    p[0x11] = 1;
    result = fn_80403AE0(0x11, lbl_805477D0);
    *(unsigned short *)(p + 0x14) = result;
    if (result == 0) {
        if (lbl_805477D0[0x141] >= 2)
            ((void (*)(int, const char *))fn_803EAF94)(0x1e0001, lbl_804CB720);
        return 14;
    }
    p[0x10] = 1;
    return 0;
}

void fn_804006B0(void)
{
    unsigned char *p;
    if (lbl_805477D0[0x141] >= 5)
        ((void (*)(int, const char *))fn_803EAF94)(0x1e0004, lbl_804CB738);
    p = lbl_805477D0;
    p[9] = p[9] + 1;
    if ((unsigned char)fn_804005F0() != 0) {
        if (p[9] > 0xf) {
            p[8] = 0;
            ((void (*)(int, int, int))*(void **)(p + 0xc4))(1, 0, 0);
        } else {
            fn_803EB560(p + 0x1c, 0x16, 1);
        }
    } else {
        ((void (*)(int, int, int))*(void **)(p + 0xc4))(2, p[9], 0);
    }
}

void fn_80400AA8(void)
{
    unsigned char *p = lbl_805477D0;
    memcpy(p + 0x70, p + 0x56, 10);
    fn_80400778(p + 0x56);
    p[0x6f] = 1;
}

extern const char lbl_804CB708[], lbl_804CB720[];
extern unsigned short fn_80403AE0(int, void *);
extern void fn_80400778(void *);
extern unsigned char lbl_80547918[];
void fn_8040100C(void)
{
    memset(lbl_80547918, 0, 0x404);
    lbl_80547918[0x401] = 0;
}

extern unsigned int fn_80401874(void);
unsigned int fn_80401050(int callback)
{
    unsigned char *base = lbl_80547918;
    unsigned int status;
    if (base[0x400]) return 2;
    if (!callback) return 5;
    status = fn_80401874();
    if ((unsigned char)status) return status;
    *(int *)(base + 0x340) = callback;
    base[0x400] = 1;
    return 0;
}

extern void fn_803EB5D0(int value);
extern unsigned char fn_804019CC(unsigned int index);
#pragma optimize_for_size on
unsigned char fn_80401340(unsigned int id)
{
    unsigned char *base = lbl_80547918;
    unsigned char *entry = 0;
    unsigned int offset;
    if (!base[0x400]) return 1;
    if (id <= 16 && (offset = id * 0x34, entry = base + offset, base[offset])) {
        /* Valid entry. */
    } else {
        return 5;
    }
    entry[0xc] = 1;
    fn_803EB5D0((int)(entry + 0x1c));
    if (entry[0xa] == 1) {
        entry[0xc] = 1;
        fn_804019CC(id);
    }
    *base = 0;
    entry[0x10] = 0;
    *(unsigned short *)(entry + 0x16) = 0;
    *(unsigned short *)(entry + 0x14) = 0;
    return 0;
}
#pragma optimize_for_size reset
extern int fn_8040378C(unsigned int);
int fn_80401408(unsigned int id)
{
    unsigned char *base = lbl_80547918;
    unsigned int offset;
    if (!base[0x400]) return 1;
    if (id > 16 || !base[offset = id * 0x34]) return 5;
    base += offset;
    if (base[0xa]) return 10;
    base[0xc] = 1;
    return fn_8040378C(id);
}

extern unsigned char fn_804019CC(unsigned int);
#pragma optimize_for_size on
unsigned char fn_804015AC(unsigned int id)
{
    unsigned char *base = lbl_80547918;
    unsigned char *entry = 0;
    unsigned int offset;
    if (!base[0x400]) return 1;
    if (id <= 16 && (offset = id * 0x34, entry = base + offset, base[offset])) {
        /* Valid entry. */
    } else {
        return 5;
    }
    entry[0xc] = 1;
    fn_803EB5D0((int)(entry + 0x1c));
    if (entry[0xa] != 1) return 4;
    entry[0xc] = 1;
    return fn_804019CC(id);
}

unsigned char fn_804019CC(unsigned int index)
{
    unsigned char *base = lbl_80547918;
    unsigned char *p = base + index * 0x34;
    if (base[0x401] >= 4)
        ((void (*)(int, const char *))fn_803EAF94)(0x1e0003, lbl_804CB8B4);
    if (*(unsigned short *)(p + 0x14) != 0 || *(unsigned short *)(p + 0x16) != 0) {
        p[0x10] = 5;
        if (*(unsigned short *)(p + 0x16) != 0)
            fn_8040402C((void *)(unsigned int)*(unsigned short *)(p + 0x16));
        if (*(unsigned short *)(p + 0x14) != 0)
            fn_8040402C((void *)(unsigned int)*(unsigned short *)(p + 0x14));
    } else {
        p[0x10] = 0;
    }
    return 0;
}

extern const char lbl_804CBBB8[], lbl_804CBBF0[];
void fn_80402F60(unsigned int id, int on)
{
    S402F60 *tbl = (S402F60 *)lbl_80547918;
    E402F60 *e = 0;
    unsigned char i = 0;
    int n;
    for (n = 0; n < 4; n++) {
        S402F60 *p = &tbl[i];
        if (p->used && p->st && (id == p->a || id == p->b)) break;
        i++;
        p = &tbl[i];
        if (p->used && p->st && (id == p->a || id == p->b)) break;
        i++;
        p = &tbl[i];
        if (p->used && p->st && (id == p->a || id == p->b)) break;
        i++;
        p = &tbl[i];
        if (p->used && p->st && (id == p->a || id == p->b)) break;
        i++;
    }
    if (i != 16)
        e = (E402F60 *)&((S402F60 *)lbl_80547918)[i].st;
    if (e == 0) {
        if (lbl_80547918[0x401] >= 2)
            ((void (*)(int, const char *, unsigned int))fn_803EAFAC)(0x1e0001, lbl_804CBBB8, id);
    } else {
        if (lbl_80547918[0x401] >= 4)
            ((void (*)(int, const char *, unsigned int, int))fn_803EAFC4)(0x1e0003, lbl_804CBBF0, id, on);
        if (on)
            e->f = 1;
        else
            e->f = 0;
    }
}

#pragma optimize_for_size reset

extern void fn_80403A50(int);
void fn_80403888(void)
{
    fn_80403A50(0x11);
    fn_80403A50(0x13);
}

extern void fn_80409270(unsigned char *);
void fn_80403A50(int handle)
{
    unsigned char *p;
    if (lbl_80547D20[0] >= 3)
        ((void (*)(int, const char *, int))fn_803EAFAC)(0x80002, lbl_804CBD00, handle);
    p = fn_80409280(handle);
    if (p) {
        fn_80409270(p);
    } else if (lbl_80547D20[0] >= 2) {
        ((void (*)(int, const char *, int))fn_803EAFAC)(0x80001, lbl_804CBD34, handle);
    }
}

#pragma global_optimizer off
int fn_80403EA4(void *handle, unsigned char *data)
{
    void *p;
    if (lbl_80547D20[0] >= 3)
        ((void (*)(int, const char *, void *))fn_803EAFAC)(0x80002, lbl_804CBFB0, handle);
    p = fn_804091C8(0, handle);
    if (!p) {
        if (lbl_80547D20[0] >= 2)
            ((void (*)(int, const char *, void *))fn_803EAFAC)(0x80001, lbl_804CBFD0, handle);
        return 0;
    }
    data[0x24] = 0;
    fn_80404480(p, 0x17, data);
    return 1;
}

extern char lbl_804CBFFC[];
extern char lbl_804CC028[];
int fn_80403F5C(void *arg, unsigned short *data)
{
    void *entry;
    if (lbl_80547D20[0] >= 3)
        ((void (*)(int, void *, void *, unsigned short))fn_803EAFC4)(0x80002, lbl_804CBFFC, arg, *data);
    entry = fn_804091C8(0, arg);
    if (entry == 0) {
        if (lbl_80547D20[0] >= 2)
            ((void (*)(int, void *, void *))fn_803EAFAC)(0x80001, lbl_804CC028, arg);
        return 0;
    }
    if (*data == 0)
        fn_80404480(entry, 0x18, data);
    else
        fn_80404480(entry, 0x19, data);
    return 1;
}

#pragma global_optimizer reset
extern unsigned char lbl_804CC054[], lbl_804CC078[];
extern void *fn_804091C8(int, void *);
extern void fn_80404480(void *, int, void *);
int fn_8040402C(void *arg)
{
    void *entry;
    if (lbl_80547D20[0] >= 3)
        ((void (*)(int, void *, void *))fn_803EAFAC)(0x80002, lbl_804CC054, arg);
    entry = fn_804091C8(0, arg);
    if (entry == 0) {
        if (lbl_80547D20[0] >= 2)
            ((void (*)(int, void *, void *))fn_803EAFAC)(0x80001, lbl_804CC078, arg);
        return 0;
    }
    fn_80404480(entry, 0x1a, 0);
    return 1;
}

extern unsigned char lbl_804CC0A4[], lbl_804CC0C8[];
int fn_804040D0(void *arg)
{
    void *entry;
    if (lbl_80547D20[0] >= 3)
        ((void (*)(int, void *, void *))fn_803EAFAC)(0x80002, lbl_804CC0A4, arg);
    entry = fn_804091C8(0, arg);
    if (entry == 0) {
        if (lbl_80547D20[0] >= 2)
            ((void (*)(int, void *, void *))fn_803EAFAC)(0x80001, lbl_804CC0C8, arg);
        return 0;
    }
    fn_80404480(entry, 0x1b, 0);
    return 1;
}

int fn_80404298(int arg, int value, int flag)
{
    void *p;
    unsigned char *entry;

    if (flag == 0) {
        *(unsigned short *)(lbl_80547D20 + 0x7ba) = value;
    } else {
        p = fn_804091C8(0, (void *)arg);
        if (p == 0) {
            if (lbl_80547D20[0] >= 2)
                ((void (*)(int, unsigned char *, int))fn_803EAFAC)(0x80001, lbl_804CC228, arg);
            return 0;
        }
        entry = *(unsigned char **)((char *)p + 0x10);
        if (entry != 0 && entry[0] != 0 && *(int *)(entry + 4) == 4)
            *(unsigned short *)(entry + 0x58) = value;
        else
            return 0;
    }
    return 1;
}

unsigned char fn_80404460(unsigned int v) {
    if (v != 0xff) {
        lbl_80547D20[0] = v;
    }
    return lbl_80547D20[0];
}

int fn_804243E8();
void fn_8040447C(void)
{
}

extern void fn_804044CC(void *, int, void *);
extern void fn_80404760(void *, int, void *);
extern void fn_804048D0(void *, int, void *);
extern void fn_80404A38(void *, int, void *);
extern void fn_80404C7C(void *, int, void *);
extern void fn_80404E54(void *, int, void *);
extern void fn_8040521C(void *, int, void *);
extern void fn_80405478(void *, int, void *);
extern void fn_8040565C(void *, int, void *);
void fn_80404480(void *entry, int event, void *data)
{
    switch (((unsigned int *)entry)[1]) {
    case 0: fn_804044CC(entry, event, data); return;
    case 1: fn_80404760(entry, event, data); return;
    case 2: fn_804048D0(entry, event, data); return;
    case 3: fn_80404A38(entry, event, data); return;
    case 4: fn_80404C7C(entry, event, data); return;
    case 5: fn_80404E54(entry, event, data); return;
    case 6: fn_8040521C(entry, event, data); return;
    case 7: fn_80405478(entry, event, data); return;
    case 8: fn_8040565C(entry, event, data); return;
    }
}

#pragma opt_loop_invariants off
void fn_80405CE8(void *address, int unused, unsigned int enabled)
{
    unsigned char args[7];
    char *entry;
    char *next;
    int event;
    args[6] = enabled;
    memcpy(args, address, 6);
    entry = fn_80407CEC(address);
    if (!entry) {
        if (lbl_80547D20[0] >= 2)
            fn_803EAF94(0x80001, lbl_804CCCC4);
        return;
    }
    event = -(int)(((unsigned int)__cntlzw(enabled) >> 5) & 1);
    for (entry = *(char **)(entry + 8); entry; entry = next) {
        next = *(char **)(entry + 8);
        fn_80404480(entry, (unsigned char)((signed char)event + 8), args);
    }
}
int fn_80405D9C(unsigned short id, int reason)
{
    char *entry;
    int result = 1;
    unsigned char arg = reason;
    entry = fn_80407D74(id);
    if (!entry) {
        result = 0;
    } else {
        char *node;
        char *next;
        if (lbl_80544C58[0x27bf] != 0xe)
            lbl_80544C58[0x27bf] = arg;
        for (node = *(char **)(entry + 8); node; node = next) {
            next = *(char **)(node + 8);
            fn_80404480(node, 3, &arg);
        }
        fn_803F8480(entry + 0x2a);
        fn_80407BEC(entry);
    }
    if (fn_80409864(1))
        fn_8040967C();
    return result;
}

int fn_80405E58(unsigned short id)
{
    char *node = fn_80407D74(id);
    if (!node)
        return 0;
    for (node = *(char **)(node + 8); node; node = *(char **)(node + 8)) {
        if (*(int *)(*(char **)(node + 0x30) + 0x20))
            fn_80404480(node, 6, 0);
    }
    return 1;
}

void fn_8040668C(unsigned short v)
{
    *(unsigned short*)(lbl_80547D20 + 2) = v;
    *(unsigned short*)(lbl_80547D20 + 4) = v;
}

#pragma global_optimizer off
int fn_80406870(void)
{
    unsigned char *entry = *(unsigned char **)(lbl_80547D20 + 0x7bc);
    unsigned char *p, *data;
    if (entry == 0 || (p = *(unsigned char **)(entry + 0x50)) == 0)
        return 1;
    data = p + *(unsigned short *)(p + 4);
    if ((unsigned short)(data[12] + (data[13] << 8)) > *(unsigned short *)(p + 2) - 8)
        return 0;
    *(void **)(entry + 0x50) = 0;
    return 1;
}
#pragma global_optimizer reset
void fn_804068DC(void *id, unsigned char value)
{
    extern char *fn_80407CEC(void *);
    void fn_80409794();
    char *entry = fn_80407CEC(id);
    if (entry)
        entry[0x30] = value;
    {
    unsigned char *p = lbl_80547D20 + 8;
    int i = 0;
    do {
        if (p[0] && *(int *)(p + 4) == 2)
            fn_80409794(p);
        i++;
        p += 0x5c;
    } while (i < 4);
    }
}

void fn_8040695C(void)
{
    void fn_80409794();
    unsigned char *p = lbl_80547D20 + 8;
    int i = 0;
    do {
        if (p[0] && *(int *)(p + 4) == 2)
            fn_80409794(p);
        i++;
        p += 0x5c;
    } while (i < 4);
}

void fn_80406AA4(void *key)
{
    char *p = fn_80407CEC(key);
    if (p && *(int *)(p + 8) == 0)
        fn_803EB560(p + 0x10, 2, 0x78);
}

extern void fn_80405EC8(void *);
extern void fn_804079EC(int);
#pragma global_optimizer off
void fn_8040799C(void *message)
{
    char *p = message;
    switch (*(unsigned short *)(p + 0x14)) {
    case 2:
        fn_80405EC8(*(void **)(p + 0x10));
        break;
    case 3:
        fn_80404480(*(void **)(p + 0x10), 0x1e, 0);
        break;
    case 4:
        fn_804079EC(1);
        break;
    case 0x49:
        break;
    }
}

extern void fn_80406410(int, void *);
void *fn_80407B18(void *id)
{
    unsigned char *p = lbl_80547D20 + 8;
    int i;
    for (i = 0; i < 4; i++, p += 0x5c) {
        if (p[0] == 0) {
            memset(p, 0, 0x5c);
            p[0] = 1;
            memcpy(p + 0x2a, id, 6);
            *(int *)(p + 4) = 0;
            *(unsigned short *)(p + 0x28) = 0xffff;
            *(int *)(p + 0x50) = 0;
            *(unsigned short *)(p + 0x32) = 0xffff;
            *(void **)(p + 0x20) = p;
            *(unsigned short *)(p + 0x38) = 0;
            *(unsigned short *)(p + 0x58) = *(unsigned short *)(lbl_80547D20 + 0x7ba);
            p[0x31] = 0;
            *(unsigned short *)(lbl_80547D20 + 0x7b8) += 1;
            fn_80406410(*(unsigned short *)(lbl_80547D20 + 0x7b8) - 1, p);
            return p;
        }
    }
    return 0;
}

char *fn_80407CEC(void *key)
{
    int i;
    unsigned char *p;
    for (i = 0, p = lbl_80547D20 + 8; i < 4; i++, p += 0x5c) {
        if (p[0] && fn_803CA3CC(p + 0x2a, key, 6) == 0)
            return (char *)p;
    }
    return 0;
}

char *fn_80407D74(unsigned short id)
{
    unsigned char *p = lbl_80547D20;
    int i;
    p += 8;
    for (i = 0; i < 4; ++i, p += 0x5c) {
        if (p[0] && *(unsigned short *)(p + 0x28) == id)
            return (char *)p;
    }
    return 0;
}

#pragma global_optimizer reset

unsigned char fn_80407E04(void)
{
    return lbl_80547D20[1];
}

unsigned char *fn_80407E14(unsigned short a, int b, int c, int d)
{
    unsigned char *p = fn_803E85A8(2);
    int v, h;

    if (p == 0)
        return 0;
    h = b + 0xc;
    v = a | 0x2000;
    p[8] = (unsigned char)v;
    p[9] = (unsigned char)(v >> 8);
    p[0xa] = (unsigned char)(b + 8);
    p[0xb] = (unsigned char)((b + 8) >> 8);
    p[0xc] = (unsigned char)(b + 4);
    p[0xd] = (unsigned char)((b + 4) >> 8);
    p[0xe] = 1;
    p[0xf] = 0;
    *(unsigned short *)(p + 4) = 0;
    *(unsigned short *)(p + 2) = (unsigned short)h;
    p[0x10] = (unsigned char)c;
    p[0x11] = (unsigned char)d;
    p[0x12] = (unsigned char)h;
    p[0x13] = (unsigned char)(h >> 8);
    return p;
}

void fn_80407FD4(int param_1)
{
    extern unsigned char *fn_80407E14(unsigned short, int, int, int);
    extern void fn_80406144(void *, int, void *);
    extern char lbl_804CD1AC[];
    unsigned char *packet;
    unsigned char cVar1;

    cVar1 = *(char *)(*(int *)(param_1 + 0x10) + 0x31) + 1;
    *(char *)(*(int *)(param_1 + 0x10) + 0x31) = cVar1;
    *(char *)(param_1 + 0x35) = cVar1;
    packet = fn_80407E14(*(unsigned short *)(*(int *)(param_1 + 0x10) + 0x28), 4, 2, cVar1);
    if (packet == 0) {
        if (lbl_80547D20[0] >= 2)
            ((void (*)(int, const char *))fn_803EAF94)(0x80001, lbl_804CD1AC);
        return;
    }
    packet[0x14] = *(unsigned short *)(*(int *)(param_1 + 0x30) + 2);
    packet[0x15] = *(unsigned short *)(*(int *)(param_1 + 0x30) + 2) >> 8;
    packet[0x16] = *(unsigned short *)(param_1 + 0x14);
    packet[0x17] = *(unsigned short *)(param_1 + 0x14) >> 8;
    fn_80406144((void *)*(int *)(param_1 + 0x10), 0, packet);
}

void fn_80408098(unsigned char *p, unsigned short a, unsigned short b)
{
    extern unsigned char *fn_80407E14(unsigned short, int, int, int);
    extern void fn_80406144(void *, int, void *);
    extern char lbl_804CD1AC[];
    unsigned char *packet = fn_80407E14(*(unsigned short *)(*(int *)(p + 0x10) + 0x28), 8, 3, *(unsigned char *)(p + 0x36));
    if (packet == 0) {
        if (lbl_80547D20[0] >= 2)
            ((void (*)(int, const char *))fn_803EAF94)(0x80001, lbl_804CD1AC);
        return;
    }
    packet[0x14] = *(unsigned short *)(p + 0x14);
    packet[0x15] = *(unsigned short *)(p + 0x14) >> 8;
    packet[0x16] = *(unsigned short *)(p + 0x16);
    packet[0x17] = *(unsigned short *)(p + 0x16) >> 8;
    packet[0x18] = a;
    packet[0x19] = a >> 8;
    packet[0x1a] = b;
    packet[0x1b] = b >> 8;
    fn_80406144((void *)*(int *)(p + 0x10), 0, packet);
}

void fn_80408170(unsigned char *p, int a, int b, unsigned short c)
{
    extern unsigned char *fn_80407E14(unsigned short, int, int, int);
    extern void fn_80406144(void *, int, void *);
    extern char lbl_804CD1AC[];
    unsigned char *packet = fn_80407E14(*(unsigned short *)(p + 0x28), 8, 3, b);
    if (packet == 0) {
        if (lbl_80547D20[0] >= 2)
            ((void (*)(int, const char *))fn_803EAF94)(0x80001, lbl_804CD1AC);
        return;
    }
    ((volatile unsigned char *)packet)[0x14] = 0;
    ((volatile unsigned char *)packet)[0x15] = 0;
    packet[0x16] = a;
    packet[0x17] = a >> 8;
    packet[0x18] = c;
    packet[0x19] = c >> 8;
    packet[0x1a] = 0;
    packet[0x1b] = 0;
    fn_80406144(p, 0, packet);
}

void fn_80419F5C(int, int);
unsigned char *fn_80407E14(unsigned short, int, int, int);
void fn_80406144(void *, int, void *);
extern char lbl_804CD1AC[];
void fn_803E8AB0(void *, void *);
unsigned char *fn_80407E14(unsigned short, int, int, int);
void fn_80406144(void *, int, void *);
extern char lbl_804CD1AC[];
void fn_80408AA8(unsigned char *p, int a, int b, unsigned short c)
{
    unsigned char *packet = fn_80407E14(*(unsigned short *)(p + 0x28), 4, 7, a);
    if (packet == 0) {
        if (lbl_80547D20[0] >= 2)
            ((void (*)(int, const char *))fn_803EAF94)(0x80001, lbl_804CD1AC);
        return;
    }
    packet[0x14] = b;
    packet[0x15] = b >> 8;
    packet[0x16] = c;
    packet[0x17] = c >> 8;
    *(unsigned short *)(packet + 6) = 0;
    fn_803E8AB0(p + 0x44, packet);
    fn_80406144(p, 0, 0);
}

void fn_80408E74(void *self, int flags, unsigned short value)
{
    unsigned char *packet = fn_80407E14(*(unsigned short *)((char *)self + 0x28), 4, 0xb, flags);
    if (packet == 0) {
        if (lbl_80547D20[0] >= 2)
            ((void (*)(int, void *))fn_803EAF94)(0x80001, lbl_804CD1AC);
    } else {
        packet[0x14] = value;
        packet[0x15] = value >> 8;
        packet[0x16] = 1;
        packet[0x17] = 0;
        fn_80406144(self, 0, packet);
    }
}

void *fn_804091C8(int owner, void *arg)
{
    unsigned int handle = (unsigned int)arg;
    unsigned char *entry = 0;
    if (handle >= 0x40) {
        unsigned char *base = lbl_80547D20 + (unsigned short)(handle - 0x40) * 0x7c;
        entry = base + 0x178;
        if (base[0x178] == 0)
            entry = 0;
        else if (owner != 0 && (unsigned int)owner != *(unsigned int *)(entry + 0x10))
            entry = 0;
    }
    return entry;
}

#pragma optimize_for_size on
unsigned char *fn_80409224(unsigned short value)
{
    unsigned char *entry = lbl_80547D20 + 0x650;
    unsigned short i;
    for (i = 0; i < 8; i++, entry += 0x2c) {
        if (entry[0] == 0) {
            entry[0] = 1;
            *(unsigned short *)(entry + 2) = value;
            return entry;
        }
    }
    return 0;
}
#pragma optimize_for_size reset

void fn_80409270(unsigned char* p)
{
    p[0] = 0;
    *(unsigned short*)(p + 2) = 0;
}

extern char lbl_804CDEE8[];
extern char lbl_804CDEF8[];
#pragma global_optimizer off
#pragma optimize_for_size on
unsigned char *fn_80409280(int handle)
{
    unsigned char *entry = lbl_80547D20 + 0x650;
    int i;
    for (i = 0; i < 2; ++i) {
        if (entry[0] != 0 && *(unsigned short *)(entry + 2) == (unsigned int)handle)
            return entry;
        entry += 0x2c;
        if (entry[0] != 0 && *(unsigned short *)(entry + 2) == (unsigned int)handle)
            return entry;
        entry += 0x2c;
        if (entry[0] != 0 && *(unsigned short *)(entry + 2) == (unsigned int)handle)
            return entry;
        entry += 0x2c;
        if (entry[0] != 0 && *(unsigned short *)(entry + 2) == (unsigned int)handle)
            return entry;
        entry += 0x2c;
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma global_optimizer reset
void fn_80409480(unsigned int *dst, unsigned int *src)
{
    unsigned int a, b;
    if (((unsigned char *)src)[6] == 0) return;
    a = src[2];
    b = src[3];
    dst[22] = a;
    dst[23] = b;
    a = src[4];
    b = src[5];
    dst[24] = a;
    dst[25] = b;
    a = src[6];
    b = src[7];
    dst[26] = a;
    dst[27] = b;
}

void fn_804095D0(unsigned int *dst, unsigned int *src)
{
    unsigned int a, b;
    if (((unsigned char *)src)[6] == 0) return;
    a = src[2];
    b = src[3];
    dst[16] = a;
    dst[17] = b;
    a = src[4];
    b = src[5];
    dst[18] = a;
    dst[19] = b;
    a = src[6];
    b = src[7];
    dst[20] = a;
    dst[21] = b;
}

void fn_80409610(void)
{
    int i;
    unsigned char *p;
    for (i = 0, p = lbl_80547D20 + 8; i < 4; i++, p += 0x5c) {
        if (p[0] && *(unsigned short *)(p + 0x28) != 0xffff)
            fn_80405D9C(*(unsigned short *)(p + 0x28), 0xff);
    }
}

extern unsigned char* fn_803F49E4(void);
extern unsigned char* fn_803F5DAC(unsigned char*);
extern unsigned char fn_803FE034(unsigned char*, int, int, int, int, int);
extern void fn_803EAF94(int, const char*);
extern void fn_803EB560(void*, short, int);
extern void fn_80407BEC(void*);
extern char lbl_804CD250[];
void fn_80409794(void *self)
{
    unsigned char *p = self;
    unsigned char *o;
    int a, b, c;
    unsigned char n;

    n = *fn_803F49E4();
    *(int *)(p + 4) = 3;
    o = fn_803F5DAC(p + 0x2a);
    if (o) {
        a = *(unsigned short *)o;
        b = o[0xb];
        c = o[0xd];
        a |= 0x8000;
    } else {
        b = 1;
        c = 0;
        a = 0;
    }
    if (fn_803FE034(p + 0x2a, 0x18, b, c, a, (n >> 5) & 1) == 0) {
        if (lbl_80547D20[0] >= 1)
            fn_803EAF94(0x80000, lbl_804CD250);
        fn_80407BEC(p);
        return;
    }
    fn_803EB560(p + 0x10, 2, 0x3c);
}

int fn_80409864(int id)
{
    unsigned char *p = lbl_80547D20 + 8;
    int i;
    for (i = 0; i < 4; i++, p += 0x5c) {
        if (p[0] && *(int *)(p + 4) == id)
            return (int)p;
    }
    return 0;
}

void fn_804099DC(void)
{
    memset(lbl_80548508, 0, 0x418);
    lbl_80548508[0x65] = 1;
    lbl_80548508[0x414] = 5;
    fn_8040B400();
}

void fn_80409B8C(void *self)
{
    unsigned char *entry;
    int remaining;
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, const char *))fn_803EAF94)(0x90003, lbl_804CD2E8);
    entry = lbl_80548508 + 0x68;
    for (remaining = 5; remaining > 0; --remaining, entry += 0xa4) {
        void *owner = *(void **)(entry + 0x6c);
        if (owner == 0 || owner == self) {
            fn_8040DB18(self, 0);
            return;
        }
    }
    fn_8040DB18(self, 1);
}

#pragma global_optimizer off
void fn_8040A540(unsigned char *self)
{
    unsigned char *p = fn_8040B080(self, 0);
    unsigned int state = 0;
    unsigned char flag;
    if (lbl_80548508[0x414] >= 4)
        fn_803EAF94(0x90003, (const char *)lbl_804CD468);
    if (p) {
        flag = p[0x64];
        if ((flag & 2) == 0) {
            flag |= 2;
            p[0x64] = flag;
            if (flag & 4)
                state = *(unsigned int *)(p + 0x88) & 0x200;
        }
        if (flag & 4)
            state |= fn_8040AB9C(p);
        if (state && *(void (**)(unsigned int, unsigned char))(p + 0x8c))
            (*(void (**)(unsigned int, unsigned char))(p + 0x8c))(state, p[0]);
    }
}

void fn_8040A604(unsigned char *self, unsigned int param_2, unsigned int param_3)
{
    unsigned char *p = fn_8040B080(self, 0);
    unsigned int state = 0;
    void (*cb)(unsigned int, unsigned char);
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, const char *))fn_803EAF94)(0x90003, lbl_804CD468);
    if (p) {
        p[0xf] |= param_3;
        if (param_3 & 2)
            state |= 0x2000;
        if (param_3 & 1)
            state |= 0x40;
        if (param_3 & 0xfc)
            state |= 0x80;
        cb = *(void (**)(unsigned int, unsigned char))(p + 0x8c);
        if (cb) {
            state &= *(unsigned int *)(p + 0x88);
            if (state)
                cb(state, p[0]);
        }
    }
}

#pragma global_optimizer reset
void fn_8040A6CC(unsigned char *self, unsigned int index)
{
    unsigned char *entry = fn_8040B080(self, index);
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, const char *))fn_803EAF94)(0x90003, lbl_804CD48C);
    if (entry)
        fn_8040AC94(entry, 0x13);
}

void fn_8040A734(unsigned int id)
{
    unsigned char *entry;
    int i;
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, const char *))fn_803EAF94)(0x90003, lbl_804CD4A0);
    entry = lbl_80548508 + 0x68;
    i = 0;
    do {
        if (*(unsigned int *)(entry + 0x6c) == id)
            fn_8040AC94(entry, 0x10);
        ++i;
        entry += 0xa4;
    } while (i < 5);
    fn_8040F868((void *)id);
}

void fn_8040A7D4(unsigned int id)
{
    extern unsigned char lbl_80548508[];
    extern char lbl_804CD4B0[];
    extern void fn_8040AC94(void *, int);
    unsigned char *p;
    int i;
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, void *))fn_803EAF94)(0x90003, lbl_804CD4B0);
    p = lbl_80548508 + 0x68;
    i = 0;
    do {
        if (*(unsigned int *)(p + 0x6c) == id)
            fn_8040AC94(p, 0x12);
        i++;
        p += 0xa4;
    } while (i < 5);
}

extern const char lbl_804CD6A8[];
extern void fn_8040FA94(unsigned char *);
void fn_8040AFA4(unsigned char *self)
{
    int *p;
    while (fn_803E8D2C((int *)(self + 0x30)))
        fn_803E8690((int *)(self + 0x30));
    *(int *)(self + 0x40) = 0;
    while (fn_803E8D2C((int *)(self + 0x18)))
        fn_803E8690((int *)(self + 0x18));
    *(int *)(self + 0x28) = 0;
    self[2] = 0;
    if (!self[0x68]) {
        if (lbl_80548508[0x414] >= 5)
            ((void (*)(int, const char *))fn_803EAF94)(0x90004, lbl_804CD6A8);
        p = (int *)*(int *)(self + 0x6c);
        if (p) {
            *(unsigned char *)((unsigned char *)p + self[0xd] + 0x24) = 0;
            fn_8040FA94((unsigned char *)*(int *)(self + 0x6c));
        }
        fn_8040FA3C(self);
        memset(self, 0, 0xa4);
    }
}

#pragma global_optimizer off
unsigned char *fn_8040B080(unsigned char *p, unsigned int index)
{
    extern unsigned char lbl_80548508[];
    unsigned char slot;
    if (!p)
        return 0;
    if (index > 0x3d)
        return 0;
    slot = (p + index)[0x24];
    if (!slot)
        return 0;
    return lbl_80548508 + (slot - 1) * 0xa4 + 0x68;
}
#pragma global_optimizer reset
unsigned char *fn_8040B0D4(unsigned int id)
{
    extern unsigned char lbl_80548508[];
    unsigned int odd = id & 1;
    int previous = id - 1;
    unsigned short i;
    for (i = 0; i < 5; i++) {
        unsigned char *p = lbl_80548508 + i * 0xa4 + 0x68;
        if (p[1] && *(unsigned int *)(p + 0x6c) == 0) {
            unsigned char slot = p[0xd];
            if (slot == id)
                return p;
            if (odd && (int)slot == previous) {
                p[0xd] = slot + 1;
                return p;
            }
        }
    }
    return 0;
}
#pragma optimize_for_size reset
int fn_8040B15C(unsigned char *entry)
{
    unsigned char *other;
    unsigned int state = 0;
    if (entry[0x24] != 0 || (other = *(unsigned char **)(entry + 0x6c)) == 0 ||
        other[0x71] == 0 || *(unsigned int *)(entry + 0x28) > 8000 ||
        *(unsigned short *)(entry + 0x20) > 0x10)
        state = 1;
    if (entry[0x25] == state)
        return 0;
    entry[0x25] = state;
    if (state != 0)
        return 0x10000;
    return 0x30000;
}

unsigned int fn_8040B1CC(unsigned char *entry, unsigned int old, unsigned int value)
{
    unsigned int changed = value ^ old;
    unsigned int flags = 0;
    if (changed & 1) {
        flags |= 0x10;
        if (value & 1) flags |= 0x800;
    }
    if (changed & 2) {
        flags |= 8;
        if (value & 2) flags |= 0x400;
    }
    if (changed & 4) flags |= 0x100;
    if (changed & 8) {
        flags |= 0x20;
        if (value & 8) flags |= 0x1000;
    }
    return *(unsigned int *)(entry + 0x88) & flags;
}

extern void fn_804038B4(int);
extern void fn_8040B47C(int, int, unsigned int, unsigned char);
extern void fn_8040B508(void);
extern void fn_8040B60C(void);
extern void fn_8040B714(void);
extern void fn_8040B820(void);
extern void fn_8040B81C(void);
extern void fn_8040B944(void);
extern void fn_8040BBE4(void);
#pragma global_optimizer off
void fn_8040B400(void)
{
    void (**callbacks)(void) = (void (**)(void))(lbl_80548508 + 0x14);
    callbacks[0] = (void (*)(void))fn_8040B47C;
    callbacks[1] = fn_8040B508;
    callbacks[2] = 0;
    callbacks[3] = fn_8040B60C;
    callbacks[4] = fn_8040B714;
    callbacks[5] = fn_8040B820;
    callbacks[6] = 0;
    callbacks[7] = fn_8040B81C;
    callbacks[8] = fn_8040B944;
    callbacks[9] = fn_8040BBE4;
    fn_804038B4(3);
}

void fn_8040B47C(int a, int b, unsigned int c, unsigned char d)
{
    unsigned char local;
    int r;
    local = d;
    r = fn_8040F710(a, 0);
    ((unsigned int*)(lbl_80548508 + 0x3c))[b - 0x40] = r;
    if (r == 0) {
        fn_80403D14(a, local, b, 4, 0);
    } else {
        *(short*)(r + 0x68) = b;
        fn_8040BD34((void*)r, 0xa, (unsigned short*)&local);
    }
}

#pragma global_optimizer reset
extern unsigned char lbl_80540E80[];
void fn_803EA7D8(void *);
void fn_803EA9E0(void *, void (*)(void));
void fn_803EAD04(void);
void fn_803EADB0(void);
void fn_803E9F10(void *, int);
void fn_8040B81C(void)
{
}

extern unsigned char lbl_80548508[];
extern char lbl_804CA8A8[];
void fn_8040BD18(unsigned int v, int i)
{
    ((unsigned int*)(lbl_80548508 + 0x3c))[i - 0x40] = v;
}

void fn_8040BD34(void* self, int event, unsigned short* data)
{
    switch ((unsigned int)*(unsigned char*)((char*)self + 0x6c)) {
    case 0: fn_8040BD78(self, event, data); return;
    case 1: fn_8040BF8C(self, event, data); return;
    case 2: fn_8040C148(self, event, data); return;
    case 3: fn_8040C270(self, event, data); return;
    case 4: fn_8040C3E4(self, event, data); return;
    case 5: fn_8040C504(self, event, data); return;
    case 6: fn_8040C61C(self, event, data); return;
    }
}

extern int lbl_80558400;
extern unsigned char lbl_80550740[];
extern char lbl_804D108C[];
extern int fn_8040F710(int, int);
extern void fn_80403D14(int, int, int, int, int);
extern void fn_8040BD34(void*, int, unsigned short*);
extern void fn_8040BD78(void*, int, unsigned short*);
extern void fn_8040BF8C(void*, int, unsigned short*);
extern void fn_8040C148(void*, int, unsigned short*);
extern void fn_8040C270(void*, int, unsigned short*);
extern void fn_8040C3E4(void*, int, unsigned short*);
extern void fn_8040C504(void*, int, unsigned short*);
extern void fn_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void fn_8040CA08(void);
extern void fn_8040CB7C(void);
extern void fn_8040CED4(void);
extern void fn_8040CD18(void);
extern void fn_8040D024(void);
extern void fn_8040D210(void);
void fn_8040C978(int self, int event, int data)
{
    int e = event;
    if (self == 0) {
        if (lbl_80548508[0x414] >= 2) {
            ((void (*)(int, void*, int))fn_803EAFAC)(0x90001, lbl_804CDAE8, e);
        }
        return;
    }
    switch (*(unsigned char*)(self + 0x68)) {
    case 0: fn_8040CA08(); break;
    case 1: fn_8040CB7C(); break;
    case 2: fn_8040CED4(); break;
    case 3: fn_8040CD18(); break;
    case 4: fn_8040D024(); break;
    case 5: fn_8040D210(); break;
    }
}
#pragma global_optimizer reset
void fn_8040D88C(unsigned char *p, int status, unsigned char *event)
{
    unsigned char *entry;
    unsigned char flags;
    if (status) {
        fn_8040A604(p, event[0], event[9]);
        fn_8040E7C0(p, event[0], 0, event[9]);
    } else {
        entry = fn_8040B080(p, event[0]);
        if (entry) {
            flags = entry[0x69];
            if (!(flags & 0x10)) {
                goto done;
            } else {
                entry[0x69] = flags & ~0x10;
                fn_8040FA3C(entry);
            }
        }
    }
done:
    return;
}
#pragma global_optimizer reset
void fn_8040D918(void) { }

void fn_8040D91C(int a, void* b)
{
    fn_803E8690(b);
}

void fn_8040D924(unsigned char *p, int status)
{
    if (status) {
        lbl_80548508[0x64] = 0;
        fn_8040E598(p, 0);
        if (p[0x73] == 0)
            fn_8040AA6C(p, 0, 1);
    }
}

void fn_8040D988(unsigned char *p, int status)
{
    if (status) {
        lbl_80548508[0x64] = 1;
        if (p[0x73] == 0)
            fn_8040AA6C(p, 0, 0);
        fn_8040E61C(p, 0);
    }
}

void fn_8040D9EC(unsigned char *p, int mode)
{
    p[0x73] = mode;
    if (mode == 0)
        fn_8040FE08(p, 0);
    if (lbl_80548508[0x64] == 0) {
        if (mode == 0)
            fn_8040AA6C(p, 0, 1);
        else
            fn_8040AA6C(p, 0, 0);
    }
}

void fn_8040DA74(unsigned char *out, unsigned char *in)
{
    unsigned short *flags = (unsigned short *)(in + 0x12);
    if (*flags & 0x1)
        out[0] = in[10];
    if (*flags & 0x2)
        out[1] = in[11];
    if (*flags & 0x4)
        out[2] = in[12];
    if (*flags & 0x8)
        out[3] = in[13];
    if (*flags & 0x10)
        out[4] = in[14];
    if (*flags & 0x3f00)
        out[5] = in[15];
    if (*flags & 0x20)
        out[7] = in[16];
    if (*flags & 0x40)
        out[8] = in[17];
}

void fn_8040DB18(void *self, unsigned short value)
{
    unsigned short arg = value;
    fn_8040BD34(self, 7, &arg);
}

void fn_8040DB44(unsigned char *p, unsigned int index)
{
    unsigned char *entry = fn_8040B080(p, index);
    if (p[0x6c] != 5)
        fn_8040A01C(p, index, 0, 1);
    else
        fn_8040C978((int)entry, 9, 0);
}

void fn_8040DBAC(unsigned char *self, unsigned int index, int unused, unsigned short status)
{
    unsigned short result = status;
    unsigned char *p = fn_8040B080(self, index);
    if (self[0x6c] != 5 && result == 0)
        fn_8040A6CC(self, index);
    else
        fn_8040C978((int)p, 0xb, (int)&result);
}

extern void fn_8040E4B0(char *, int, int, int, int, int);
void fn_8040DCFC(char *self, int a, int b, int c, int e)
{
    if ((unsigned char)self[0x6c] == 5)
        fn_8040E4B0(self, a, 0, b, c, e);
}

void fn_8040DD24(unsigned char *self, unsigned int index, int mode)
{
    unsigned char *p = fn_8040B080(self, index);
    if (self[0x6c] != 5) {
        fn_8040A2B0(self, index, 0, 1);
    } else {
        if (mode == 0)
            p[0x69] |= 2;
        else
            p[0x69] |= 4;
        fn_8040E870(self, index, 1, mode, 0x3f7f);
        fn_8040F9BC(p, 0x3c);
    }
}

void fn_8040DDE0(char *self, int a, int b, int c)
{
    if ((unsigned char)self[0x6c] == 5)
        fn_8040E870(self, a, 0, b, c);
}

void fn_8040DE00(unsigned char *self, unsigned int index, int mode)
{
    unsigned char *p = fn_8040B080(self, index);
    if (!(p[2] == 2 && p[0x68] == 4))
        return;
    p[0x64] |= 1;
    p[0x69] |= 8;
    fn_8040E6A0(self, index, 1, mode);
    fn_8040F9BC(p, 0x3c);
}

#pragma global_optimizer off
void fn_8040DEA4(unsigned char *p, unsigned int index, int enabled)
{
    unsigned char *entry = fn_8040B080(p, index);
    if (!(entry[2] == 2 && entry[0x68] == 4))
        return;
    entry[0x5e] = enabled == 0;
    entry[0x69] |= 8;
    fn_8040E6A0(p, index, 1, entry + 0x5a);
    fn_8040F9BC(entry, 0x3c);
}
#pragma global_optimizer reset
void fn_8040DF48(unsigned char *p, unsigned int index, unsigned int arg)
{
    unsigned char *entry = fn_8040B080(p, index);
    if (!(entry[2] == 2 && entry[0x68] == 4))
        return;
    entry[0x69] |= 0x10;
    fn_8040E7C0(p, index, 1, arg);
    fn_8040F9BC(entry, 0x3c);
}

extern unsigned char *fn_8040B080(unsigned char *, unsigned int);
extern void fn_8040C978(int, int, int);
void fn_8040DFE0(unsigned char *p, unsigned int index)
{
    fn_8040C978((int)fn_8040B080(p, index), 12, 0);
}

void fn_8040E00C(unsigned char *p, unsigned int index, int event)
{
    fn_8040C978((int)fn_8040B080(p, index), 0xe, event);
}

#pragma optimize_for_size on
void fn_8040E044(unsigned char *entry, unsigned char channel)
{
    extern unsigned char fn_8040F68C(unsigned short, const unsigned char *);
    unsigned char *p, *frame;
    unsigned char direction = 1;
    if (entry[0x6d] == 0)
        direction = 0;
    direction = (direction & 0x7f) << 1;
    p = fn_803E85A8(2);
    if (p == 0)
        return;
    *(unsigned short *)(p + 4) = 9;
    frame = p + 0x11;
    frame[0] = direction | 1 | (channel << 2);
    frame[1] = 0x3f;
    frame[2] = 1;
    frame[3] = fn_8040F68C(3, frame);
    *(unsigned short *)(p + 2) = 4;
    fn_8040FE08(entry, (int)p);
}

#pragma global_optimizer off
void fn_8040E0F4(unsigned char *self, unsigned char channel)
{
  unsigned int new_var;
  extern unsigned char fn_8040F68C(unsigned short, const unsigned char *);
  unsigned char *payload;
  unsigned char *packet;
  unsigned int header;
  int flag = 1;
  if (self[0x6d] != 0)
  {
    flag = 0;
  }
  header = (flag & 0x7f) << 1;
  packet = fn_803E85A8(2);
  if (packet != 0)
  {
    payload = packet + 0x11;
    *((unsigned short *) (packet + 4)) = 9;
    payload[0] = (header | 1) | (((unsigned int) channel) << 2);
    payload[1] = 0x73;
    payload[2] = 1;
    payload[new_var = 3] = fn_8040F68C(3, payload);
    *((unsigned short *) (packet + 2)) = 4;
    fn_8040FE08(self, (int) packet);
  }
}

void fn_8040E1A4(unsigned char *self, unsigned int flag, int level)
{
    extern unsigned char fn_8040F68C(unsigned short, const unsigned char *);
    int mode;
    unsigned int header;
    unsigned char *packet;
    unsigned char *payload;
    if (self[0x6d] == 0)
        mode = 1;
    else
        mode = 0;
    header = (mode & 0x7f) << 1;
    packet = fn_803E85A8(2);
    if (packet != 0) {
        *(unsigned short *)(packet + 4) = 9;
        payload = packet + 0x11;
        payload[0] = (header | 1) | (flag << 2);
        payload[1] = ((-level | level) >> 31) & 0x10 | 0xf;
        payload[2] = 1;
        payload[3] = fn_8040F68C(3, payload);
        *(unsigned short *)(packet + 2) = 4;
        fn_8040FE08(self, (int)packet);
    }
}

#pragma global_optimizer reset
void fn_8040E268(unsigned char *self, unsigned char channel)
{
    extern unsigned char fn_8040F68C(unsigned short, const unsigned char *);
    int flag;
    int mode = self[0x6d];
    unsigned int header;
    unsigned char *packet;
    if (mode == 0)
        flag = 0;
    else
        flag = 1;
    header = (flag & 0x7f) << 1;
    packet = fn_803E85A8(2);
    if (packet != 0) {
        unsigned char *payload = packet + 0x11;
        unsigned int control = (header | 1) | ((unsigned int)channel << 2);
        *(unsigned short *)(packet + 4) = 9;
        payload[0] = control;
        payload[1] = 0x53;
        payload[2] = 1;
        payload[3] = fn_8040F68C(3, payload);
        *(unsigned short *)(packet + 2) = 4;
        fn_8040FE08(self, (int)packet);
    }
}

void fn_8040E4B0(char *self, int a, int flag, int b, int c, int d)
{
    unsigned char *packet = fn_803E85A8(2);
    unsigned char *frame;
    unsigned char *p;
    unsigned char low;
    unsigned char high;
    if (packet != 0) {
        *(unsigned short *)(packet + 4) = 0xc;
        frame = packet + 0x18;
        packet[0x14] = (((-flag | flag) >> 31) & 2) | 0x81;
        packet[0x15] = 0x11;
        packet[0x16] = a;
        packet[0x17] = c;
        if (flag != 0)
            frame[0] = 0;
        else
            frame[0] = lbl_80548508[0xb];
        p = frame + 1;
        low = b;
        high = b >> 8;
        p[0] = 0;
        p[1] = low;
        p[2] = high;
        p[3] = 0;
        p[4] = d;
        *(unsigned short *)(packet + 2) = 0xa;
        fn_8040E318((unsigned char *)self, 0, packet);
    }
}

#pragma optimize_for_size reset
void fn_8040E598(unsigned char *self, int flag)
{
    unsigned char *packet = fn_803E85A8(2);
    if (packet != 0) {
        *(unsigned short *)(packet + 4) = 0xc;
        packet[0x14] = (((int)(-(unsigned int)flag | (unsigned int)flag) >> 31) & 2) | 0xa1;
        packet[0x15] = 1;
        *(unsigned short *)(packet + 2) = 2;
        fn_8040E318(self, 0, packet);
    }
}

void fn_8040E61C(unsigned char *p, int flag)
{
    unsigned char *packet = fn_803E85A8(2);
    if (packet) {
        unsigned short len = 2;
        *(unsigned short *)(packet + 4) = 0xc;
        packet[0x14] = (((-flag | flag) >> 31) & 2) | 0x61;
        packet[0x15] = 1;
        *(unsigned short *)(packet + 2) = len;
        fn_8040E318(p, 0, packet);
    }
}

void fn_8040E7C0(unsigned char *p, unsigned int size, int flag, unsigned int config)
{
    unsigned char *packet = fn_803E85A8(2);
    if (packet) {
        unsigned int field = ((unsigned char)size << 2) | 3;
        *(unsigned short *)(packet + 4) = 0xc;
        packet[0x14] = (((-flag | flag) >> 31) & 2) | 0x51;
        packet[0x15] = 5;
        packet[0x16] = field;
        packet[0x17] = config | 1;
        *(unsigned short *)(packet + 2) = 4;
        fn_8040E318(p, 0, packet);
    }
}

void fn_8040E98C(unsigned char *p, int flag, unsigned char *packet)
{
    unsigned short *len = (unsigned short *)(packet + 2);
    unsigned short *offset = (unsigned short *)(packet + 4);
    unsigned char *header;
    unsigned int command;
    if (*offset < 0x10) {
        unsigned char *src = *len + (packet + *offset) + 7;
        unsigned short i;
        unsigned char *dst = packet + *len + 0x17;
        for (i = 0; i < *len;) {
            unsigned char byte = *src;
            ++i;
            --src;
            *dst = byte;
            --dst;
        }
        *offset = 0x10;
    }
    command = (((-flag | flag) >> 31) & 2) | 0x21;
    *offset -= 2;
    header = packet + *offset;
    header[8] = command;
    header[9] = (*len << 1) | 1;
    *len += 2;
    fn_8040E318(p, 0, packet);
}

extern const unsigned char lbl_80495798[];
unsigned char fn_8040F68C(unsigned short count, const unsigned char *p)
{
    unsigned char check = 0xff;
    while (count--)
        check = lbl_80495798[check ^ *p++];
    return 0xff - check;
}

unsigned char fn_8040F6C4(unsigned short count, const unsigned char *p, unsigned char value)
{
    unsigned char check = 0xff;
    while (count--)
        check = lbl_80495798[check ^ *p++];
    return __cntlzw(lbl_80495798[check ^ value] - 0xcf) >> 5;
}

void fn_8040F868(void *self)
{
    unsigned char *p = self;
    void *item;
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, char *))fn_803EAF94)(0x90003, lbl_804CDEE8);
    fn_803EB5D0((int)p);
    while ((item = fn_803E8D2C((int *)(p + 0x18))) != 0)
        fn_803E8690(item);
    memset(p, 0, 0x78);
    p[0x6c] = 0;
}

void fn_8040F8F0(void *self, int arg)
{
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, char *, int))fn_803EAFAC)(0x90003, lbl_804CDEF8, arg);
    *(void **)((unsigned char *)self + 0x10) = self;
    fn_803EB560(self, 0xb, arg);
}

void fn_8040F964(int self)
{
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, char *))fn_803EAF94)(0x90003, lbl_804CDEE8);
    fn_803EB5D0(self);
}

void fn_8040F9BC(unsigned char *entry, int ticks)
{
    extern const char lbl_804CDF18[];
    unsigned char *timer = entry + 0x70;
    if (lbl_80548508[0x414] >= 4)
        ((void (*)(int, const char *, int))fn_803EAFAC)(0x90003, lbl_804CDF18, ticks);
    *(unsigned char **)(timer + 0x10) = entry;
    fn_803EB560(timer, 0xc, ticks);
}

extern const char lbl_804CDF18[];
extern const char lbl_804CDF3C[];
void fn_8040FA3C(unsigned char *entry)
{
    if (lbl_80548508[0x414] >= 4)
        fn_803EAF94(0x90003, lbl_804CDF3C);
    fn_803EB5D0((int)(entry + 0x70));
}

void fn_8040FA94(unsigned char *self)
{
    unsigned short i;
    for (i = 0; i < 0x3d; i++) {
        if (self[(unsigned short)i + 0x24] != 0) {
            self[0x74] = 0;
            return;
        }
    }
    if (self[0x74] != 0) {
        int v = 0;
        self[0x74] = 0;
        fn_8040BD34(self, 8, (unsigned short *)v);
    } else {
        if (lbl_80548508[0x414] >= 4)
            ((void (*)(int, char *, int))fn_803EAFAC)(0x90003, lbl_804CDEF8, 2);
        *(void **)(self + 0x10) = self;
        fn_803EB560(self, 0xb, 2);
    }
}

void fn_8040FB58(unsigned char *timer)
{
    int type = *(unsigned short *)(timer + 0x14);
    if (type == 0xc)
        goto other;
    if (type >= 0xc)
        return;
    if (type < 0xb)
        return;
    fn_8040BD34(*(void **)(timer + 0x10), 5, 0);
    return;
other:
    fn_8040C978(*(int *)(timer + 0x10), 5, 0);
}

#pragma global_optimizer off
void fn_8040FB94(void* unused, unsigned char* self, unsigned char v)
{
    unsigned char local[8];
    local[0] = v;
    if (self[1] != 0 && (self[0x68] == 2 || self[0x68] == 3)) {
        fn_8040C978((int)self, 0xf, (int)local);
    }
}
#pragma global_optimizer reset
void fn_8040FD40(unsigned char* self, unsigned short v)
{
    extern unsigned char lbl_804CDF60[];
    if (*(unsigned char*)(*(unsigned int*)(self + 0x6c) + 0x72) == 2) {
        *(unsigned short*)(self + 0x98) = *(unsigned short*)(self + 0x98) + v;
        if (lbl_80548508[0x414] >= 4)
            ((void (*)(int, void*, int))fn_803EAFAC)(0x90003, lbl_804CDF60, *(unsigned short*)(self + 0x98));
        if (self[0x24] == 1)
            fn_8040AA6C(*(unsigned char**)(self + 0x6c), self[0xd], 1);
    }
}
#pragma global_optimizer reset
void fn_8040FDCC(unsigned char* self)
{
    unsigned short n;
    if (*(unsigned char*)(*(unsigned int*)(self + 0x6c) + 0x72) != 2) return;
    n = *(unsigned short*)(self + 0x98);
    if (n != 0) {
        *(unsigned short*)(self + 0x98) = n - 1;
    }
    if (*(unsigned short*)(self + 0x98) != 0) return;
    self[0x24] = 1;
}

void fn_8040FE08(unsigned char *self, int packet)
{
    void *item;
    if (packet != 0)
        fn_803E8AB0(self + 0x18, (void *)packet);
    while (*(unsigned char *)(self + 0x73) == 0) {
        item = fn_803E8D2C((int *)(self + 0x18));
        if (item == 0)
            break;
        fn_80404174(*(unsigned short *)(self + 0x68), item);
    }
}

int fn_804101E4(int a, int b, int (*c)(int, int))
{
    unsigned char *v = (unsigned char *)fn_80413490(a, b, (int)c);
    if (v == 0)
        return 0;
    v[0x474] = 0;
    *(int *)(v + 0x410) = b;
    *(int *)(v + 0x414) = (int)c;
    return 1;
}

int fn_80410240(int a, int b, int c)
{
    unsigned char *v = (unsigned char *)fn_80413490(a, b, c);
    if (v == 0)
        return 0;
    v[0x474] = 0;
    *(int *)(v + 0x410) = b;
    *(int *)(v + 0x414) = c;
    v[0x475] = 1;
    return 1;
}

char *fn_804102A4(char *p, unsigned int id)
{
    char *node = *(char **)p;
    while (node) {
        if (*(unsigned short *)(node + 4) == id)
            return node;
        node = *(char **)node;
    }
    return 0;
}

#pragma optimize_for_size on
void *fn_804102CC(void *self, unsigned id, void *after)
{
    void *group;
    void *entry;
    int type;
    void *child;
    if (after == 0)
        group = ((void **)self)[2];
    else
        group = ((void **)after)[1];
    while (group != 0) {
        for (entry = *(void **)group; entry; entry = *(void **)entry) {
            if (((unsigned short *)entry)[2] == 1 &&
                ((int)((unsigned short *)entry)[3] >> 12) == 6) {
                for (child = ((void **)entry)[2]; child; child = *(void **)child) {
                    type = ((unsigned short *)child)[3];
                    if ((type >> 12) == 3 && (type & 4095) == 2 &&
                        ((unsigned short *)child)[4] == id)
                        return group;
                }
                break;
            }
            if (((unsigned short *)entry)[2] == 3) {
                type = ((unsigned short *)entry)[3];
                if ((type >> 12) == 3 && (type & 4095) == 2 &&
                    ((unsigned short *)entry)[4] == id)
                    return group;
            }
        }
        group = ((void **)group)[1];
    }
    return 0;
}
#pragma optimize_for_size reset
extern unsigned char lbl_80548920[];
unsigned char fn_80410CB0(unsigned int v) { if (v != 0xff) lbl_80548920[0x4630] = v; return lbl_80548920[0x4630]; }

unsigned int* fn_80410EE8(unsigned int key)
{
    unsigned char* b = lbl_80548920;
    unsigned int* p = (unsigned int*)(b + 0x1224);
    unsigned int* end = (unsigned int*)(b + 0x1224 + *(unsigned short*)(b + 0x1222) * 0x298);
    while (p < end) {
        if (*p == key) {
            return p;
        }
        p = (unsigned int*)((char*)p + 0x298);
    }
    return 0;
}

unsigned char* fn_80410F44(unsigned char* p, unsigned int lo, unsigned int hi)
{
    unsigned short n = *(unsigned short*)(p + 8);
    unsigned short i = 0;
    p += 0xc;
    while (i < n) {
        if (*(unsigned short*)(p + 8) >= lo && *(unsigned short*)(p + 8) <= hi) {
            return p;
        }
        i++;
        p += 0xc;
    }
    return 0;
}

int fn_80410F84(void)
{
    unsigned char *b = lbl_80548920;
    unsigned char *list = b + 0x121c;
    unsigned int id;
    unsigned char args[4];
    unsigned short n;
    if (*(unsigned short *)(list + 6) < 0x14) {
        memset(list + 8 + *(unsigned short *)(list + 6) * 0x298, 0, 0x298);
        n = *(unsigned short *)(list + 6);
        if (n != 0)
            id = *(unsigned int *)(list + 8 + (n - 1) * 0x298) + 1;
        else
            id = 0x10000;
        args[0] = id >> 24;
        *(unsigned int *)(list + 8 + n * 0x298 + n * 0) = id;
        args[1] = id >> 16;
        n = *(unsigned short *)(list + 6) + 1;
        *(unsigned short *)(list + 6) = n;
        args[2] = id >> 8;
        args[3] = id;
        fn_80411178(0, 1, 4, 4, args);
        n = *(unsigned short *)(list + 6);
        return *(unsigned int *)(list + 8 + (n - 1) * 0x298);
    }
    return 0;
}

extern const char lbl_804CE004[];
int fn_80411178(unsigned int, unsigned short, int, int, unsigned char *);
void fn_80411510(unsigned int a0, unsigned short a1, int count, unsigned short *src)
{
    unsigned char buf[0x50];
    unsigned char *p = buf;
    unsigned int i;
    for (i = 0; i < (unsigned int)count; i++) {
        *p++ = 0x19;
        *p++ = src[i] >> 8;
        *p++ = src[i];
        if (p - buf > 0x4d) {
            if (lbl_80548920[0x4630] >= 2)
                ((void (*)(int, const char *, int, int))fn_803EAFC4)(0xa0001, lbl_804CE004, (unsigned short)i, count);
            break;
        }
    }
    fn_80411178(a0, a1, 6, p - buf, buf);
}

#pragma global_optimizer off
void fn_80411BBC(unsigned char *p)
{
    extern void fn_80412120(void *, int, int);
    extern void fn_80411A8C(void *, int, int);
    int status = 0;
    if (p[0x475]) {
        p[0x474] = 3;
        fn_80412120(p, status, 0);
    } else {
        *(unsigned short *)(p + 0x46c) = 0;
        fn_80411A8C(p, status, 0);
    }
}

void* fn_804125E0(unsigned char* self, void* data)
{
    unsigned char* p;
    unsigned char* node;
    unsigned char* next;
    if (*(unsigned int*)(self + 4) < 0x14) {
        return 0;
    }
    p = *(unsigned char**)(self + 0x68);
    *(unsigned int*)(self + 4) -= 0x14;
    *(unsigned char**)(self + 0x68) = p + 0x14;
    *(int*)(p + 0) = 0;
    *(int*)(p + 4) = 0;
    memcpy(p + 0xc, data, 6);
    node = *(unsigned char**)(self + 8);
    if (node == 0) {
        *(unsigned char**)(self + 8) = p;
    } else {
        while ((next = *(unsigned char**)(node + 4)) != 0) {
            node = next;
        }
        *(unsigned char**)(node + 4) = p;
    }
    return p;
}

extern char *fn_80414524();
extern int fn_80403EA4(void *, unsigned char *);
extern char lbl_804CE238[];
void fn_80412DB8(unsigned char *src, unsigned short id, int a3, void *a4)
{
    unsigned char *p = (unsigned char *)fn_80414524();
    if (p != 0) {
        p[0] = 2;
        memcpy(p + 2, src, 6);
        *(unsigned short *)(p + 0x22) = id;
        fn_80403D14((int)src, (int)a4, id, 0, 0);
        fn_80403EA4((void *)id, lbl_80548920);
        if (lbl_80548920[0x4630] >= 4)
            ((void (*)(int, char *, int))fn_803EAFAC)(0xa0003, lbl_804CE238, *(unsigned short *)(p + 0x22));
    }
    __end_80412DB8: ;
}

void fn_804133BC(int id, int arg)
{
    unsigned char *self = (unsigned char *)fn_80414494(id);
    if (self != 0) {
        if (self[0] == 3) {
            if (self[1] & 1)
                ((void (*)(int))fn_80411BF0)(arg);
            else
                ((void (*)(int))fn_80413784)(arg);
        } else if (lbl_80548920[0x4630] >= 2) {
            ((void (*)(int, char *, int))fn_803EAFC4)(0xa0001, lbl_804CE3E8, id);
        }
    } else {
        if (lbl_80548920[0x4630] >= 2)
            ((void (*)(int, char *, int))fn_803EAFAC)(0xa0001, lbl_804CE420, id);
    }
    ((void (*)(int))fn_803E8690)(arg);
}

extern char lbl_804CE37C[];
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void fn_80411BF0(int);
extern void fn_80413784(int);
extern char lbl_804CE498[];
extern char lbl_804CE4C8[];
extern char lbl_804CE4F0[];
extern void fn_80414598(unsigned char *);
extern char *fn_80414494(unsigned int);
void fn_804135A4(unsigned char *self, unsigned short status)
{
    void (*callback)(unsigned short);
    if (lbl_80548920[0x4630] >= 4)
        ((void (*)(int, char *, int))fn_803EAFAC)(0xa0003, lbl_804CE37C, *(unsigned short *)(self + 0x22));
    if (self[0] != 1) {
        fn_8040402C((void *)(unsigned int)*(unsigned short *)(self + 0x22));
        *(unsigned short *)(self + 0x472) = status;
    } else {
        callback = *(void (**)(unsigned short))(self + 0x414);
        if (callback)
            callback(status);
        fn_80414598(self);
    }
}

void fn_80413640(int id)
{
    unsigned char *self = (unsigned char *)fn_80414494(id);
    void (*callback)(unsigned short);
    if (self == 0) {
        if (lbl_80548920[0x4630] >= 2)
            ((void (*)(int, char *, int))fn_803EAFAC)(0xa0001, lbl_804CE498, id);
    } else {
        if (lbl_80548920[0x4630] >= 4)
            ((void (*)(int, char *, int))fn_803EAFAC)(0xa0003, lbl_804CE4C8, id);
        callback = *(void (**)(unsigned short))(self + 0x414);
        if (callback)
            callback(*(unsigned short *)(self + 0x472));
        fn_80414598(self);
    }
}

void fn_804136FC(unsigned char *self)
{
    void (*callback)(unsigned short);
    if (lbl_80548920[0x4630] >= 4)
        ((void (*)(int, char *, int, int))fn_803EAFC4)(0xa0003, lbl_804CE4F0, self[0], *(unsigned short *)(self + 0x22));
    fn_8040402C((void *)(unsigned int)*(unsigned short *)(self + 0x22));
    callback = *(void (**)(unsigned short))(self + 0x414);
    if (callback)
        callback(0x10000 - 15);
    fn_80414598(self);
}

char *fn_80414494(unsigned int id)
{
    extern unsigned char lbl_80548920[];
    unsigned char *p = lbl_80548920;
    int i;
    p += 0x3c;
    for (i = 0; i < 4; ++i, p += 0x478) {
        if (p[0] && *(unsigned short *)(p + 0x22) == id)
            return (char *)p;
    }
    return 0;
}

#pragma optimize_for_size on
#pragma opt_lifetimes off
char *fn_80414524(void)
{
    extern unsigned char lbl_80548920[];
    unsigned char *p;
    int i;
    for (i = 0, p = lbl_80548920 + 0x3c; i < 4; i++, p += 0x478) {
        if (!p[0]) {
            memset(p, 0, 0x478);
            *(unsigned char **)(p + 0x18) = p;
            return (char *)p;
        }
    }
    return 0;
}
#pragma opt_lifetimes reset
#pragma optimize_for_size reset
void fn_80414598(unsigned char *self)
{
    fn_803EB5D0((int)(self + 8));
    self[0] = 0;
}

#pragma global_optimizer off
unsigned char fn_80410E10(unsigned char *p, int size, int a, int b, int depth);
unsigned char fn_80415180(const void *a, unsigned alen, const void *b, unsigned blen);

const unsigned char *fn_80414FD0(const unsigned char *p, unsigned flags, unsigned *out)
{
    const unsigned char *next = p;
    switch (flags & 7) {
    case 0: *out = 1; break;
    case 1: *out = 2; break;
    case 2: *out = 4; break;
    case 3: *out = 8; break;
    case 4: *out = 16; break;
    case 5: *out = p[0]; next = p + 1; break;
    case 6: *out = (unsigned short)((p[0] << 8) + p[1]); next = p + 2; break;
    case 7: *out = (unsigned short)(((unsigned)p[0] << 24) + ((unsigned)p[1] << 16) + (p[3] + (p[2] << 8))); next = p + 4; break;
    }
    return next;
}

extern const unsigned char lbl_80495898[];
int fn_804150A0(const unsigned char *arg0)
{
    unsigned short i;
    for (i = 4; i < 16; i++) {
        if (lbl_80495898[i] != arg0[i]) {
            return 0;
        }
    }
    return 1;
}

#pragma global_optimizer reset

unsigned char fn_804153F4(unsigned char *key, unsigned char *entry)
{
    unsigned short type = *(unsigned short *)key;
    if (type != (*(unsigned short *)(entry + 6) & 0xfffu))
        return 0;
    if (type == 2)
        return *(unsigned short *)(key + 4) == *(unsigned short *)(entry + 8);
    if (type == 4)
        return *(unsigned int *)(key + 4) == *(unsigned int *)(entry + 8);
    return fn_803CA3CC(key + 4, entry + 8, 0x10) == 0;
}

void fn_80415484(unsigned int count, unsigned char *data)
{
    unsigned int i;
    int end;
    if (count <= 1) return;
    end = (int)count - 1;
    for (i = 0; (int)(unsigned short)i < end; ++i) {
        unsigned short *p = (unsigned short *)(data + (unsigned short)i * 2);
        unsigned short next = p[0x28];
        unsigned short current = p[0x27];
        if (current > next) {
            p[0x27] = next;
            i = 0xffff;
            p[0x28] = current;
        }
    }
}

#pragma push
#pragma optimize_for_size on
void fn_804154D4(const char *fmt, ...)
{
    va_list args;
    if (lbl_805583A0) {
        OSReport(lbl_80557480);
        va_start(args, fmt);
        fn_803CC960(fmt, args);
    }
}
#pragma pop
void fn_8041557C(const char *fmt, ...)
{
    va_list args;
    if (lbl_8055747C) {
        OSReport(lbl_804CE658);
        va_start(args, fmt);
        fn_803CC960(fmt, args);
    }
}

#pragma global_optimizer reset
int fn_80415720(void)
{
    return 0x0;
}

void fn_80415E74(int a, int b, unsigned long len, void *buf, int e, int f)
{
    DCInvalidateRange(buf, len);
    fn_80415B38(a, b, len, buf, 2, e, f, 1);
}

#pragma push
#pragma optimize_for_size on
void fn_80415EE8(int a, int b, unsigned long len, void *buf, int e, int f)
{
    DCInvalidateRange(buf, len);
    fn_80415B38(a, b, len, buf, 1, e, f, 1);
}

extern void DCFlushRange(void *addr, unsigned long len);
void fn_80415F5C(int a, int b, unsigned long len, void *buf, int e, int f)
{
    DCFlushRange(buf, len);
    fn_80415B38(a, b, len, buf, 1, e, f, 1);
}

void fn_80416574(int a, int b, int c, int d, int e, unsigned long len, void *buf, int h, int i)
{
    DCFlushRange(buf, len);
    fn_80415FD0(a, b, c, d, e, len, buf, h, i, 1);
}

#pragma pop

extern void fn_80424398(const char *fmt, ...);
extern const char lbl_804CED34[];
int fn_80416600(void) {
    fn_80424398(lbl_804CED34);
    return 0;
}

extern const char lbl_804CED50[];
int fn_80416630(void) {
    fn_80424398(lbl_804CED50);
    return 0;
}

int fn_80418244(void *arg0, void *arg1) {
    return fn_8039AF0C(arg0, arg1, 0, 0, fn_80417AC8, lbl_8054CFA0 + 0x1000);
}

void fn_804186E8(void)
{
    unsigned char registered = lbl_805583A8;
    lbl_805583B8 = 1;
    if (!registered) {
        OSRegisterShutdownFunction(lbl_804CEDC8);
        lbl_805583A8 = 1;
    }
    if (fn_8042622C()) {
        lbl_805583C0 = 0;
        lbl_8055748C = -1;
        lbl_805583BC = 0x32;
        fn_804184D8();
    }
}

void fn_80418758(void)
{
    fn_8042682C();
}

void fn_8041875C(void)
{
    fn_8042690C();
}

extern int fn_80426684(int);
extern void fn_803EB1D4(void);
extern char lbl_80543700[];
extern void fn_8039AEDC(void (*)(void), void *);
extern int lbl_80558384;
extern char lbl_80544700[];
extern void fn_80399808(void *);
extern void fn_803EAE78(void);
extern void fn_803E9954(void);
void fn_80418760(int value)
{
    fn_80426684(value);
}

void fn_80418764(void) {
    fn_80426324();
}

void fn_80418768(void)
{
    fn_80426370();
}

int fn_80426594(void);
int fn_8041876C(void)
{
    return fn_80426594();
}

unsigned char WPADGetRadioSensitivity(int index)
{
    unsigned char* p = lbl_8054CF90[index];
    int level = OSDisableInterrupts();
    unsigned char value = p[0x983];
    OSRestoreInterrupts(level);
    return value;
}

unsigned char fn_804187B4(void)
{
    int enabled = OSDisableInterrupts();
    unsigned char state = lbl_805583D8;
    OSRestoreInterrupts(enabled);
    return state;
}

extern unsigned int fn_80428C58(unsigned int index);
void fn_804187E8(int index, int channel)
{
    int off = index * 4;
    int ch;
    unsigned char *p;
    int level;
    void *key;
    p = lbl_8054CF90[index];
    if (channel == -1)
        return;
    if (channel == 0) {
        *(int *)(p + 0x8dc) = 1;
        {
            void (*cb)(void) = *(void (**)(void))(p + 0x8a4);
            if (cb != 0)
                cb();
        }
    } else {
        int r;
        level = OSDisableInterrupts();
        r = *(int *)(p + 0x8bc);
        OSRestoreInterrupts(level);
        if (r == -1)
            return;
        p = *(unsigned char **)((char *)lbl_8054CF90 + off);
        level = OSDisableInterrupts();
        ch = p[0x8c3];
        OSRestoreInterrupts(level);
        key = (void *)fn_80428C58(ch);
        if (key != 0)
            memcpy(&level, key, 6);
        else
            memset(&level, 0, 6);
        fn_803F2F18(&level);
    }
}

void fn_804197FC(int index)
{
    unsigned char v;
    int r;
    v = lbl_8054DFA0[index];
    if (v <= 4) {
        r = fn_8041F3F4(v);
        if (r != 0)
            fn_80424398(lbl_804CEF28, r);
    } else {
        fn_80424398(lbl_804CEF40, v);
    }
}

void fn_80419868(int index, int type, unsigned short *out)
{
    unsigned char *p = lbl_8054CF90[index];
    int enabled = OSDisableInterrupts();
    if (out) {
        switch (type) {
        case 0:
            out[0] = *(short *)(p + 0x87a) - *(short *)(p + 0x874);
            out[1] = *(short *)(p + 0x87c) - *(short *)(p + 0x876);
            out[2] = *(short *)(p + 0x87e) - *(short *)(p + 0x878);
            break;
        case 1:
            out[0] = *(short *)(p + 0x894) - *(short *)(p + 0x88e);
            out[1] = *(short *)(p + 0x896) - *(short *)(p + 0x890);
            out[2] = *(short *)(p + 0x898) - *(short *)(p + 0x892);
            break;
        }
    }
    OSRestoreInterrupts(enabled);
}

extern unsigned char *lbl_8054CF90[];
void fn_80419940(int index, int channel)
{
    unsigned char *p = lbl_8054CF90[index];
    if (channel == -1)
        return;
    fn_803F08A0(p[0x8c3]);
}

extern unsigned char lbl_80550E90[];
extern unsigned char lbl_805583D1;
extern void fn_8041A090(int, int, void (*)(int, int));
void fn_80419940(int, int);
void fn_80419964(int index)
{
    int level;
    int ch;
    unsigned char *p;
    memset(lbl_80550E90 + (index + 10) * 0x46 + 1, 0, 0x46);
    lbl_805583D1 = 1;
    p = lbl_8054CF90[index];
    level = OSDisableInterrupts();
    ch = *(int *)(p + 0x8bc);
    OSRestoreInterrupts(level);
    if (ch == -1)
        return;
    level = OSDisableInterrupts();
    if (p[0x986] != 0) {
        OSRestoreInterrupts(level);
        return;
    }
    p[0x986] = 1;
    OSRestoreInterrupts(level);
    fn_8041A090(index, 0, fn_80419940);
}

int fn_80419A28(int index, int* out)
{
    unsigned char* p = lbl_8054CF90[index];
    int level = OSDisableInterrupts();
    int r;
    if (out != 0)
        *out = p[0x8c1];
    r = *(int*)(p + 0x8bc);
    if (r != -1) {
        if (p[0x8c1] == 0xfd) {
            r = -1;
        } else if (*(int*)(p + 0x8dc) == 0) {
            r = -2;
        }
    }
    OSRestoreInterrupts(level);
    return r;
}

extern char lbl_804CEF6C[];
extern char lbl_804CEF88[];
extern char lbl_804CEFA4[];
int fn_80419AB4(int idx, int value)
{
    int level;
    unsigned char* p;
    int old;
    fn_80424398(lbl_804CEF6C);
    level = OSDisableInterrupts();
    p = lbl_8054CF90[idx];
    old = *(int*)(p + 0x8a8);
    *(int*)(p + 0x8a8) = value;
    OSRestoreInterrupts(level);
    return old;
}

int fn_80419B1C(int idx, int value)
{
    int level;
    unsigned char* p;
    int old;
    fn_80424398(lbl_804CEF88);
    level = OSDisableInterrupts();
    p = lbl_8054CF90[idx];
    old = *(int*)(p + 0x8a4);
    *(int*)(p + 0x8a4) = value;
    OSRestoreInterrupts(level);
    return old;
}

int fn_80419B84(int idx, int value)
{
    int level;
    unsigned char* p;
    int old;
    fn_80424398(lbl_804CEFA4);
    level = OSDisableInterrupts();
    p = lbl_8054CF90[idx];
    old = *(int*)(p + 0x8a0);
    *(int*)(p + 0x8a0) = value;
    OSRestoreInterrupts(level);
    return old;
}

int fn_80419BEC(int index)
{
    int level = OSDisableInterrupts();
    int value = *(int *)(lbl_8054CF90[index] + 0x8b8);
    OSRestoreInterrupts(level);
    return value;
}

int WPADiSendSetReportType(void *, unsigned int, unsigned char, int);
int fn_80419C34(int index, unsigned int value)
{
    unsigned char *p = lbl_8054CF90[index];
    int level = OSDisableInterrupts();
    int ready = *(int *)(p + 0x8dc);
    int result = *(int *)(p + 0x8bc);
    unsigned int current = *(unsigned int *)(p + 0x8b8);
    OSRestoreInterrupts(level);
    if (result != -1) {
        if (ready == 0) {
            result = -2;
        } else if (current != value) {
            if (WPADiSendSetReportType(p + 0x160, value, p[0x98e], 0) == 0) {
                result = -2;
            } else {
                level = OSDisableInterrupts();
                *(unsigned int *)(p + 0x8b8) = value;
                OSRestoreInterrupts(level);
                result = 0;
            }
        } else {
            result = 0;
        }
    }
    return result;
}

void fn_80419CE8(int index, int status)
{
    unsigned char *entry = lbl_8054CF90[index];
    void (**callback)(int, int) = (void (**)(int, int))(entry + 0x988);
    if (*callback != 0)
        (*callback)(index, status);
    *callback = 0;
    entry[0x98c] = 0;
}

void fn_80419F5C(int index, int enabled)
{
    extern unsigned int lbl_805583D4;
    unsigned char *entry = lbl_8054CF90[index];
    int interrupts = OSDisableInterrupts();
    int *state = (int *)(entry + 0x8d4);

    if (*(int *)(entry + 0x8bc) == -1) {
        OSRestoreInterrupts(interrupts);
        return;
    }
    if (lbl_805583D4 == 0 && (enabled != 0 || *state != 1)) {
        OSRestoreInterrupts(interrupts);
        return;
    }
    if ((enabled == 0 && *state == 0) || ((unsigned int)enabled == 1 && *state == 1)) {
        OSRestoreInterrupts(interrupts);
        return;
    }
    *state = ((0U - enabled) | enabled) >> 31;
    *(int *)(entry + 0x8d0) = 1;
    OSRestoreInterrupts(interrupts);
}

void fn_8041A028(int enable)
{
    extern unsigned int lbl_805583D4;
    int interrupts = OSDisableInterrupts();

    lbl_805583D4 = enable;
    OSRestoreInterrupts(interrupts);
}

extern unsigned int lbl_805583D4;
unsigned int fn_8041A05C(void)
{
    int enabled = OSDisableInterrupts();
    unsigned int value = lbl_805583D4;
    OSRestoreInterrupts(enabled);
    return value;
}

#pragma global_optimizer off
int fn_8041A278(void (*callback)(int))
{
    extern unsigned char lbl_805583D2;
    unsigned int flags;
    unsigned int active;
    unsigned int mode;
    int enabled;
    if (SCCheckStatus() != 0)
        return 0;
    enabled = OSDisableInterrupts();
    flags = lbl_805583D4;
    mode = lbl_805583D2;
    active = flags != 0;
    OSRestoreInterrupts(enabled);
    mode = fn_803E7CAC(mode) & 1;
    mode &= ((int (*)(int))fn_803E7BFC)(active);
    if (mode)
        fn_803E7384(callback);
    else if (callback)
        callback(2);
    return mode;
}
#pragma global_optimizer reset
unsigned int fn_8041A640(int index)
{
    int enabled = OSDisableInterrupts();
    unsigned int value = *(unsigned int *)(lbl_8054CF90[index] + 0x8b0);
    OSRestoreInterrupts(enabled);
    return value & ~((int)~((value + 1) | (-1 - value)) >> 31);
}

void fn_8041A698(void *a)
{
    int param_1 = (int)a;
    unsigned char *iVar1;
    unsigned short *p;
    unsigned short v;
    int enabled;

    iVar1 = lbl_8054CF90[param_1];
    enabled = OSDisableInterrupts();
    p = (unsigned short *)(iVar1 + (unsigned int)(*(unsigned char *)(iVar1 + 0x8c8) == 0) * 0x60);
    v = p[0x50];
    if ((v & 3) == 3) {
        v &= 0xfffd;
        p[0x50] = v;
    }
    v = p[0x50];
    if ((v & 0xc) == 0xc) {
        v &= 0xfffb;
        p[0x50] = v;
    }
    if (*(unsigned int *)(iVar1 + 0x8b8) - 6 <= 2) {
        v = p[0x65];
        if ((v & 0x8002) == 0x8002) {
            v &= 0x7fff;
            p[0x65] = v;
        }
        v = p[0x65];
        if ((v & 0x4001) == 0x4001) {
            v &= 0xbfff;
            p[0x65] = v;
        }
    }
    OSRestoreInterrupts(enabled);
}

int fn_8041A8DC(int index)
{
    unsigned char *p = lbl_8054CF90[index];
    int enabled = OSDisableInterrupts();
    int value = *(int *)(p + 0x83c);
    OSRestoreInterrupts(enabled);
    return value;
}

unsigned char fn_8041BF3C(void)
{
    int enabled = OSDisableInterrupts();
    unsigned char state = lbl_805583D2;
    OSRestoreInterrupts(enabled);
    return state;
}

#pragma global_optimizer off
extern unsigned char lbl_805583D2;
void fn_8041BF70(unsigned int value)
{
    int enabled = OSDisableInterrupts();
    unsigned int level = value;
    if (value == 0) level = 0;
    if (value >= 0x7f) level = 0x7f;
    lbl_805583D2 = level;
    OSRestoreInterrupts(enabled);
}

int fn_8041BFC0(int index);
int fn_8041C0F8(int index)
{
    unsigned char *p = lbl_8054CF90[index];
    int enabled = OSDisableInterrupts();
    int handle = *(int *)(p + 0x8bc);
    int state = *(int *)(p + 0x8dc);
    OSRestoreInterrupts(enabled);
    if (handle == -1 || state == 0 || fn_8041BFC0(index) != 0)
        return 0;
    return 1;
}

#pragma global_optimizer reset

extern unsigned char lbl_805583D9;
unsigned char fn_8041C38C(void)
{
    return lbl_805583D9;
}

int fn_8041C394(int index)
{
    unsigned char *p = lbl_8054CF90[index];
    int enabled = OSDisableInterrupts();
    int value = *(int *)(p + 0x838);
    OSRestoreInterrupts(enabled);
    return value;
}

char *fn_80407CEC(void *);
void fn_80409794(void *);
void fn_8041C3D8(int index)
{
    unsigned char *p = lbl_8054CF90[index];
    p[0x8cb] = p[0x8cc];
    *(int *)(p + 0x838) = p[0x8cc] != 0;
}

void fn_8041DDF0(unsigned char *p)
{
    int enabled = OSDisableInterrupts();
    p[0] = 0;
    p[1] = 0;
    memset(*(void **)(p + 4), 0, *(unsigned int *)(p + 8) * 0x30);
    OSRestoreInterrupts(enabled);
}

#pragma global_optimizer off
int fn_8041F3F4(void *p, unsigned char *event)
{
    int enabled;
    int result = 0;
    if (event[0] >= 0x20 && event[0] <= 0x3f) {
        enabled = OSDisableInterrupts();
        lbl_804CF020[event[0] - 0x20](p, event);
        OSRestoreInterrupts(enabled);
        fn_8041A698(p);
        fn_8041A75C(p);
    } else {
        result = -1;
    }
    return result;
}
#pragma global_optimizer reset
void fn_80422710(void)
{
}

void fn_804232EC(void)
{
}

void fn_80424398(const char *fmt, ...)
{
}

int fn_804243E8(void *p)
{
    fn_8042939C(lbl_804D09C4);
    return (*(int (**)(void *))(lbl_80550740 + 0x6f4))(p);
}

void fn_80424438(int a)
{
    extern char lbl_804D09D4[];
    fn_8042939C(lbl_804D09D4);
    (*(void (**)(int))(lbl_80550740 + 0x6f8))(a);
}

void fn_80424488(int a)
{
    extern char lbl_804D09E4[];
    fn_8042939C(lbl_804D09E4, a, lbl_80550740[0xc]);
    if (lbl_80550740[0xc] != 0) {
        if (a == 0)
            lbl_80550740[0xc] = 0x17;
        else
            lbl_80550740[0xc] = 0xff;
    }
}

void fn_80424500(int a)
{
    extern char lbl_804D0A08[];
    fn_8042939C(lbl_804D0A08, a, lbl_80550740[0xd]);
    if (lbl_80550740[0xd] != 0)
        lbl_80550740[0xd] = 8;
}

void fn_80424558(int a)
{
    fn_8042939C(lbl_804D0A30, a, lbl_80550740[0x11]);
    lbl_80550740[0x11] = 3;
}

void fn_804245A4(int a)
{
    fn_8042939C(lbl_804D0A58, a, lbl_80550740[0x10]);
    lbl_80550740[0x10] = 4;
}

extern unsigned char lbl_805514A0[];
extern void fn_804249CC(void);
int fn_8042530C(void *arg0, void *arg1) {
    return fn_8039AF0C(arg0, arg1, 0, 0, fn_804249CC, lbl_805514A0 + 0x1000);
}

int fn_8042532C(void)
{
  int i;
  unsigned char *p;
  unsigned char *base = lbl_80550740;
  p = base + 0xe4;
  i = 0;
  for (; i < 10; i++, p += 0x60)
  {
    if (p[0x59] > 1)
    {
      fn_803F2F18(p + 0x40);
    }
  }

  p = base + 0x4a4;
  for (i = 0; i < 6; i++, p = p + 0x60)
  {
    if (p[0x59] > 1)
    {
      fn_803F2F18(p + 0x40);
    }
  }

  return 3;
}

extern void fn_804272E0(void *);
int fn_804253C4(void) {
    int i;
    unsigned char *entry;
    unsigned char *base = lbl_80550740;
    int enabled = OSDisableInterrupts();
    unsigned char state = base[0x6e5];
    OSRestoreInterrupts(enabled);
    if (state) return 3;
    entry = base + 0xe4;
    i = 0;
    do {
        if (entry[0x59] == 1) fn_804272E0(entry + 0x40);
        ++i;
        entry += 0x60;
    } while (i < 10);
    entry = base + 0x4a4;
    i = 0;
    do {
        if (entry[0x59] == 1) fn_804272E0(entry + 0x40);
        ++i;
        entry += 0x60;
    } while (i < 6);
    return 5;
}

extern void fn_80425478(void);
int fn_804255D4(void *arg0, void *arg1) {
    return fn_8039AF0C(arg0, arg1, 0, 0, fn_80425478, lbl_805514A0 + 0x1000);
}

extern void fn_80425708(void);
int fn_804258DC(void *arg0, void *arg1) {
    return fn_8039AF0C(arg0, arg1, 0, 0, fn_80425708, lbl_805514A0 + 0x1000);
}

extern void fn_80425CB8(void);
int fn_80425D9C(void *arg0, void *arg1) {
    return fn_8039AF0C(arg0, arg1, 0, 0, fn_80425CB8, lbl_805514A0 + 0x1000);
}

extern unsigned int lbl_80558408;
extern int fn_803E7B34(void *);
void fn_80425DBC(void)
{
    unsigned char *base = lbl_80550740;
    unsigned char *p = base;
    unsigned int flags;
    unsigned int a;
    unsigned int b;
    switch (p[0x11]) {
    case 1:
        flags = lbl_80558408;
        if (SCCheckStatus() == 1)
            break;
        a = fn_803E7B1C(base + 0x750);
        b = fn_803E7B34(base + 0x1d60);
        if ((flags & a & b) != 0) {
            p[0x11] = 2;
            fn_803E7384(fn_80424558);
        } else {
            p[0x11] = 3;
        }
        break;
    case 3:
        fn_80399808(p + 0x710);
        fn_803EE138();
        break;
    }
}

extern void fn_80425DBC(void);
int fn_80425E80(void *arg0, void *arg1) {
    return fn_8039AF0C(arg0, arg1, 0, 0, fn_80425DBC, lbl_805514A0 + 0x1000);
}

void fn_80426324(int a, int b) {
    int enabled = OSDisableInterrupts();
    unsigned char *base = lbl_80550740;
    *(int *)(base + 0x6f4) = a;
    *(int *)(base + 0x6f8) = b;
    OSRestoreInterrupts(enabled);
}

#pragma dont_inline on
void fn_80426370(void)
{
    fn_803EA1F0();
}

extern char lbl_804CE37C[], lbl_804CE498[], lbl_804CE4C8[], lbl_804CE4F0[];
int fn_80426594(void)
{
    int level = OSDisableInterrupts();
    unsigned char result = lbl_80550740[0x708];
    OSRestoreInterrupts(level);
    return (signed char)result;
}

unsigned char fn_804265D0(void) {
    int enabled = OSDisableInterrupts();
    unsigned char *base = lbl_80550740;
    unsigned short first = *(unsigned short *)(base + 0x744);
    unsigned short last = *(unsigned short *)(base + 0x746);
    unsigned char count = last - first;
    OSRestoreInterrupts(enabled);
    return count;
}

#pragma global_optimizer off
void fn_80426618(int channel, int size)
{
    unsigned char *base = lbl_80550740;
    struct {
        unsigned short min;
        unsigned short max;
        unsigned short latency;
        unsigned short timeout;
        unsigned char mode;
    } params;
    if (size > 0)
        params.mode = 2;
    else
        params.mode = 0;
    params.min = size;
    params.max = size;
    params.latency = 1;
    params.timeout = 0;
    fn_803F6F2C(base[0x70a], channel, &params);
}
#pragma global_optimizer reset
int fn_80426684(int value)
{
    extern const char lbl_804D0CEC[];
    int enabled;
    int previous;
    fn_8042939C(lbl_804D0CEC);
    enabled = OSDisableInterrupts();
    previous = *(int *)(lbl_80550740 + 4);
    *(int *)(lbl_80550740 + 4) = value;
    OSRestoreInterrupts(enabled);
    return previous;
}

extern char lbl_804D0D3C[];
extern char lbl_804D09D4[];
extern char lbl_804D09E4[];
extern char lbl_804D0A08[];
extern void fn_804266E0(int, int, int, int);
void fn_8042682C(void)
{
    fn_8042939C(lbl_804D0D3C);
    fn_804266E0(1, -1, 0, 1);
}

extern const char lbl_804D0D70[];
extern int lbl_8055840C;
extern void fn_803EE2E8(void);
#pragma global_optimizer off
int fn_8042686C(void)
{
    int enabled;
    int result;
    unsigned char *base;
    fn_8042939C(lbl_804D0D70);
    lbl_8055840C = 1;
    base = lbl_80550740;
    result = 0;
    enabled = OSDisableInterrupts();
    if ((int)base[0x708] == 3) {
        if ((signed char)base[0x6e8] != 0) {
            if (base[0xc] == 3)
                fn_803EE2E8();
            base[0x6e8] = 0;
        }
        result = 1;
    }
    OSRestoreInterrupts(enabled);
    return result;
}

#pragma global_optimizer off
int fn_8042690C(void)
{
    extern unsigned char lbl_80550740[];
    extern const char lbl_804D0D88[];
    extern void fn_8042939C(const char *, ...);
    int level;
    int result;
    unsigned char *p;
    fn_8042939C(lbl_804D0D88);
    p = lbl_80550740;
    result = 0;
    level = OSDisableInterrupts();
    if ((int)p[0x708] == 3) {
        if (*(signed char *)(p + 0x6e8)) {
            if (p[0xc] == 3)
                fn_803EE2E8();
            p[0x6e8] = 0;
        }
        result = 1;
    }
    OSRestoreInterrupts(level);
    return result;
}
#pragma global_optimizer reset
void *fn_80426A90(void *callback)
{
    extern unsigned char lbl_80550740[];
    extern const char lbl_804D0DEC[];
    extern void fn_8042939C(const char *, ...);
    void *previous;
    int level;
    fn_8042939C(lbl_804D0DEC);
    level = OSDisableInterrupts();
    previous = *(void **)(lbl_80550740 + 0x6ec);
    *(void **)(lbl_80550740 + 0x6ec) = callback;
    OSRestoreInterrupts(level);
    return previous;
}

void *fn_80426AEC(void *callback)
{
    extern unsigned char lbl_80550740[];
    extern const char lbl_804D0E08[];
    extern void fn_8042939C(const char *, ...);
    void *previous;
    int level;
    fn_8042939C(lbl_804D0E08);
    level = OSDisableInterrupts();
    previous = *(void **)(lbl_80550740 + 0x6f0);
    *(void **)(lbl_80550740 + 0x6f0) = callback;
    OSRestoreInterrupts(level);
    return previous;
}

void fn_80426B48(unsigned char a, unsigned char b)
{
    int level = OSDisableInterrupts();
    lbl_80550740[0x6eb] = a;
    lbl_80550740[0x6ea] = b;
    OSRestoreInterrupts(level);
    fn_803EE20C(a, b);
}

#pragma global_optimizer reset
void fn_80426BA0(void)
{
    fn_80427020();
}

extern void fn_803F3A10(unsigned int);
extern void fn_803F4A0C(unsigned short, unsigned char, unsigned char *, void (*)(int));
extern void fn_80426BA0(void);
extern unsigned char lbl_804D0EE0[];
extern unsigned char lbl_80558411;
extern unsigned char lbl_80558412;
void fn_80426F4C(int a)
{
    unsigned char buf[0x100];
    unsigned char count;
    int n;

    if (a != 0) {
        if (lbl_80558412 == lbl_80558411) {
            fn_803F3A10((unsigned int)fn_80426BA0);
            return;
        }
        n = lbl_80558412 - lbl_80558411;
        count = n < 0x13 ? n : 0x13;
        buf[0] = count;
        memcpy(buf + 1, lbl_804D0EE0 + 1 + lbl_80558411 * 0xd, count * 0xd);
        lbl_80558411 += count;
        fn_803F4A0C(0xfc4f, count * 0xd + 1, buf, fn_80426F4C);
        return;
    }
    fn_803F3A10((unsigned int)fn_80426BA0);
}

void* fn_8042743C(void* key)
{
    unsigned char* base = lbl_80550740;
    unsigned char* p;
    void* result = 0;
    int level;
    int i;
    level = OSDisableInterrupts();
    p = base + 0x124;
    for (i = 0; i < 10; i++) {
        if (fn_803CA3CC(p, key, 6) == 0) {
            result = base + i * 0x60 + 0xe4;
            break;
        }
        p += 0x60;
    }
    if (result == 0) {
        p = base + 0x4e4;
        for (i = 0; i < 6; i++) {
            if (fn_803CA3CC(p, key, 6) == 0) {
                result = base + i * 0x60 + 0x4a4;
                break;
            }
            p += 0x60;
        }
    }
    OSRestoreInterrupts(level);
    return result;
}

extern int __ct__Q210homebutton10HomeButtonFPC11HBMDataInfo(void*, void*);
extern const char lbl_804D1074[];
void* fn_80427514(void)
{
    unsigned char* p = lbl_80550740;
    void* result = 0;
    void** q;
    int level;
    int i;
    level = OSDisableInterrupts();
    if (lbl_80550740[0x6e9] == 0) {
        for (i = 0; i < 10; i++) {
            if (p[0x13d] == 0) {
                fn_8042939C(lbl_804D1074, i);
                result = lbl_80550740 + i * 0x60 + 0xe4;
                break;
            }
            p += 0x60;
        }
    } else {
        q = *(void***)(lbl_80550740 + 0x18);
        result = *q;
    }
    OSRestoreInterrupts(level);
    return result;
}

int fn_80427CE4(void)
{
    unsigned char* b = lbl_80550740;
    int level = OSDisableInterrupts();
    if (b[0xc] == 0 && b[0xd] == 0 && b[0xf] == 4 && b[0x10] == 5) {
        OSRestoreInterrupts(level);
        return 0;
    }
    OSRestoreInterrupts(level);
    return 1;
}

void fn_80427D58(int a)
{
    unsigned char* base = lbl_80550740;
    if (a == 0) {
        lbl_80558400 = 0;
        base[0x708] = 0;
    } else {
        fn_8042939C(lbl_804D108C);
    }
}

extern char lbl_804D14A8[];
extern char lbl_804D14C4[];
extern unsigned int lbl_80551460[];
void fn_804287E0(unsigned int status)
{
    fn_8042939C(lbl_804D14A8);
    if (status == 2)
        OSReport(lbl_804D14C4);
}

unsigned int fn_80428C58(unsigned int index)
{
    int level = OSDisableInterrupts();
    unsigned int value;
    if (index < 16)
        value = lbl_80551460[(unsigned char)index];
    else
        value = 0;
    OSRestoreInterrupts(level);
    return value;
}

#pragma global_optimizer off
int fn_80428CAC(signed char chan) {
    unsigned short value;
    int level = OSDisableInterrupts();
    if (chan >= 0 && chan < 16) {
        value = lbl_805526A8[chan];
    } else {
        value = 0;
    }
    OSRestoreInterrupts(level);
    return value;
}

extern unsigned short lbl_805526C8[];
int fn_80428D08(signed char chan) {
    unsigned short value;
    int level = OSDisableInterrupts();
    if (chan >= 0 && chan < 16) {
        value = lbl_805526C8[chan];
    } else {
        value = 0;
    }
    OSRestoreInterrupts(level);
    return value;
}

#pragma global_optimizer reset
extern unsigned char lbl_805583A0;
extern unsigned char lbl_8055747C;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void fn_803CC960(const char *, va_list);
unsigned char fn_80428D64(void)
{
    int enabled = OSDisableInterrupts();
    unsigned char state = lbl_80550740[0x6e5];
    OSRestoreInterrupts(enabled);
    return state;
}

#pragma global_optimizer off
void fn_80429338(int event, void *data, int length, int a, int b, int status)
{
    extern unsigned char lbl_80550740[];
    extern const char lbl_804D1A40[];
    extern void fn_8042939C(const char *, ...);
    void (*callback)(int, void *, int);
    unsigned char *base = lbl_80550740;
    if ((unsigned int)status == 3) {
        callback = *(void (**)(int, void *, int))(base + 0x6ec);
        if (callback)
            callback(event, data, length);
    } else {
        fn_8042939C(lbl_804D1A40, status);
    }
}

void fn_80429374(void)
{
    extern const char lbl_804D1A58[];
    extern void fn_8042939C(const char *, ...);
    fn_8042939C(lbl_804D1A58);
}

void fn_80429384(void)
{
    extern const char lbl_804D1A6C[];
    extern void fn_8042939C(const char *, ...);
    fn_8042939C(lbl_804D1A6C);
}

#pragma global_optimizer reset
int fn_80429394(void)
{
    return 0x0;
}

void fn_8042939C(const char *fmt, ...)
{
}

extern unsigned char lbl_805526E8[];
extern void fn_804293FC(int, void*, int);
void fn_804293EC(int a)
{
    fn_804293FC(a, lbl_805526E8, 0);
}

#pragma fp_contract off
void fn_8042957C(int index, float x, float y)
{
    unsigned char *p = lbl_80552988 + index * 0x538;
    if (0.0f != y) {
        unsigned short a = (int)(0.5f + 200.0f * x);
        unsigned short b = (int)(0.5f + 200.0f * y);
        *(unsigned short *)(p + 0x4d0) = a;
        *(unsigned short *)(p + 0x4d2) = b;
    } else {
        *(unsigned short *)(p + 0x4d0) = 40000;
        *(unsigned short *)(p + 0x4d2) = 0;
    }
    *(unsigned short *)(p + 0x4cc) = 0;
    *(unsigned short *)(p + 0x4ce) = *(unsigned short *)(p + 0x4d0);
    *(unsigned short *)(p + 0x4d4) = 0;
    *(unsigned short *)(p + 0x4d6) = *(unsigned short *)(p + 0x4d0);
}
#pragma fp_contract reset
void fn_8042960C(int i, float a, float b) {
    unsigned char *p = lbl_80552988 + i * 0x538;
    *(float *)(p + 0x84) = a;
    *(float *)(p + 0x88) = b;
}

extern unsigned char lbl_80552988[];
void fn_80429628(int i, float a, float b)
{
    unsigned char* p = lbl_80552988 + i * 0x538;
    *(float*)(p + 0x8c) = a;
    *(float*)(p + 0x90) = b;
}

void fn_80429644(int i, float a, float b) {
    unsigned char* p = lbl_80552988 + i * 0x538;
    *(float*)(p + 0x94) = a;
    *(float*)(p + 0x98) = b;
}

void fn_80429660(int idx, float a, float b)
{
    unsigned char* p = lbl_80552988 + idx * 0x538;
    *(float*)(p + 0x9c) = a;
    *(float*)(p + 0xa0) = b;
}

#pragma fp_contract off
void fn_804299E4(unsigned char *self, float *value, float target)
{
    float current = *value;
    float delta = target - current;
    float limit, factor;
    if (*(int *)(self + 0x534) == 0) {
        if (delta < 0.0f)
            factor = -delta;
        else
            factor = delta;
        limit = *(float *)(self + 0x9c);
        if (factor >= limit) {
            factor = 1.0f;
        } else {
            factor = factor / limit;
            factor *= factor;
            factor *= factor;
        }
        factor *= *(float *)(self + 0xa0);
        *value += factor * delta;
    } else {
        limit = *(float *)(self + 0x9c);
        if (delta < -limit)
            *value = current + *(float *)(self + 0xa0) * (delta + limit);
        else if (delta > limit)
            *value = current + *(float *)(self + 0xa0) * (delta - limit);
    }
}
#pragma fp_contract reset
extern float lbl_805574C0;
extern float lbl_80558444;
extern float lbl_80558440;
void fn_8042C2F8(void)
{
    float value = lbl_805574C0;
    int enabled = OSDisableInterrupts();
    int i;
    unsigned char *p;
    lbl_805574C0 = value;
    lbl_80558440 = lbl_80558444 = value / 0.38386398553848267f;
    OSRestoreInterrupts(enabled);
    i = 3;
    p = lbl_80552988 + 3 * 0x538;
    if (fn_8041876C() == 3) {
        do {
            fn_80419F5C(i, 0);
            p[0x51d] = 1;
            p -= 0x538;
        } while (--i >= 0);
    }
}

#pragma fp_contract reset

void fn_8042C398(int param_1)
{
    *((unsigned char *)lbl_80552988 + param_1 * 0x538 + 0x520) = 0;
}

void fn_8042C3B4(int i) {
    unsigned char *p = lbl_80552988 + i * 0x538;
    p[0x520] = 1;
}

void fn_8042C6A8(int index, int result)
{
    unsigned char *p = lbl_80552988 + index * 0x538;
    if (result == 0 && *(void (**)(int, int))(p + 0x4d8) && p[0x523] == 0) {
        int status = 1;
        p[0x523] = 1;
        (*(void (**)(int, int))(p + 0x4d8))(index, status);
        p[0x522] = 0;
    }
    p[0x51f] = 0;
}

int fn_8042C838(unsigned char* p, unsigned int idx)
{
    return *(int*)(p + 8) + (idx % *(unsigned int*)(p + 4)) * 8;
}

extern float lbl_805574C0, lbl_80558444, lbl_80558440;
extern const float lbl_8055F7CC;
extern const char lbl_80557520[];
extern const char lbl_804D1B08[];
extern const char lbl_80557520[8];
int fn_8042CD28(unsigned int *data, unsigned int *archive)
{
    unsigned int *nodes;
    unsigned int count;
    unsigned int offset;
    if (data[0] != 0x55aa382d)
        OSPanic(lbl_80557520, 0x4a, lbl_804D1B08);
    archive[0] = (unsigned int)data;
    nodes = (unsigned int *)((unsigned char *)data + data[1]);
    archive[1] = (unsigned int)nodes;
    archive[2] = (unsigned int)((unsigned char *)data + data[3]);
    count = nodes[2];
    offset = count * 12;
    archive[3] = count;
    archive[4] = (unsigned int)((unsigned char *)nodes + offset);
    archive[5] = data[2];
    archive[6] = 0;
    return 1;
}

int fn_8042D06C(unsigned int *archive, int index, unsigned int *entry)
{
    unsigned char *nodes = (unsigned char *)archive[1];
    unsigned int offset;
    unsigned int *node;
    if (index < 0 || (unsigned int)index >= archive[3])
        return 0;
    offset = index * 12;
    if ((*(unsigned int *)(nodes + offset) & 0xff000000) != 0)
        return 0;
    entry[0] = (unsigned int)archive;
    node = (unsigned int *)(nodes + offset);
    entry[1] = node[1];
    entry[2] = node[2];
    return 1;
}

int fn_8042D4E8(unsigned int* p)
{
    return *(int*)*p + p[1];
}

unsigned int fn_8042D4FC(const unsigned int *words)
{
    return words[2];
}

int fn_8042D504(void)
{
    return 0x1;
}

int fn_8042D50C(unsigned char* p)
{
    extern int fn_8042D0BC(void);
    int idx = fn_8042D0BC();
    unsigned char* tbl = (unsigned char*)*(unsigned int*)(p + 4);
    int r;
    if (idx < 0 || (*(unsigned int*)(tbl + idx * 0xc) & 0xff000000) == 0) {
        r = 0;
    } else {
        *(int*)(p + 0x18) = idx;
        r = 1;
    }
    return r;
}

int fn_8042D564(unsigned char *p, int a2, int *out)
{
  long new_var;
  extern int fn_8042D0BC(void);
  int idx = fn_8042D0BC();
  unsigned char *tbl = (unsigned char *) (*((unsigned int *) (p + 4)));
  int r;
  if ((idx < 0) || (((*((unsigned int *) (tbl + (idx * 0xc)))) & 0xff000000) == 0))
  {
    r = 0;
  }
  else
  {
    out[1] = idx;
    out[0] = (int) p;
    out[2] = idx + 1;
    new_var = 0xc;
    out[3] = *((int *) ((tbl + (idx * new_var)) + 8));
    r = 1;
  }
  return r;
}

int fn_8042D5E0(int* p, int* out)
{
    unsigned int idx = (unsigned int)p[2];
    int* base = (int*)p[0];
    int* tbl = (int*)base[1];
    unsigned int* entry = (unsigned int*)((char*)tbl + idx * 0xc);
    char* s;
    while (1) {
        if (idx <= (unsigned int)p[1] || (unsigned int)p[3] <= idx) return 0;
        out[0] = (int)base;
        out[1] = (int)idx;
        out[2] = (*entry & 0xff000000) != 0;
        s = (char*)(base[4] + (*entry & 0xffffff));
        out[3] = (int)s;
        if (*s != '.') break;
        if (s[1] != 0) break;
        entry += 3;
        idx++;
    }
    if ((*(unsigned int*)((char*)tbl + idx * 0xc) & 0xff000000) != 0)
        idx = *(int*)((char*)tbl + idx * 0xc + 8);
    else
        idx = idx + 1;
    p[2] = idx;
    return 1;
}

int fn_8042D698(void)
{
    return 0x1;
}

int fn_804309D4(void)
{
    OSRegisterVersion(lbl_80557528);
    lbl_80553EB8[0] = 0xE0000000;
    lbl_80553EB8[1] = 0xE0002000;
    lbl_80553EB8[2] = 0xE0002800;
    lbl_80553FE0[0] = 0xE0000000;
    lbl_80553FE0[1] = 0xE0002A00;
    lbl_80553FE0[2] = 0xE0003480;
    asm_mtspr_stub();
    lbl_80558460 = 1;
    return 1;
}

void fn_80430F04(unsigned char *p, int mode, float a, float b, float c)
{
    float value;
    *(int *)(p + 0x18) = mode;
    *(float *)(p + 4) = a;
    *(float *)(p + 8) = b;
    *(float *)(p + 0x10) = c;
    *(int *)(p + 0x14) = 0;
    p[0x1c] = 0;
    if (mode == 1)
        value = (float)(double)a;
    else
        value = (float)(double)b;
    *(float *)(p + 0xc) = value;
}

void fn_80430F3C(unsigned char *self)
{
    float f;

    if (*(int *)(self + 0x18) == 1) {
        f = *(float *)(self + 4);
    } else {
        f = *(float *)(self + 8);
    }
    *(float *)(self + 0xc) = f;
}

extern char lbl_804D1BE8[];
void fn_804310AC(void **o) {
    o[8] = 0;
    o[0] = lbl_804D1BE8;
    o[9] = 0;
}

void *fn_804310C8(void *p, int f)
{
    if (p != 0 && f > 0)
        __dl__FPv(p);
    return p;
}

void fn_80431108(char* self)
{
    int flag;
    char* list;
    char* node;
    char* end;
    void*** obj;
    if (*(int*)(self + 0x14) == 1) {
        ((void (*)(char*))(*(void***)self)[3])(self);
        flag = 1;
        *(float*)(*(int*)(self + 0x24) + 0x10) = *(float*)(self + 0xc);
    } else {
        flag = 0;
    }
    list = *(char**)(self + 0x20);
    node = *(char**)(list + 0x10);
    end = list + 0x10;
    while (node != end) {
        obj = *(void****)(node + 8);
        ((void (*)(void***, void*, int, int))(*obj)[0x58 / 4])(obj, *(void**)(self + 0x24), flag, 0);
        node = *(char**)(node);
    }
}

int fn_80431584(void)
{
    return 0x1;
}

extern unsigned char* p_bta_hh_cfg;
extern unsigned char lbl_804C9A9C[];
unsigned char fn_8043158C(unsigned char* p, int n)
{
    return *(p + n + 4);
}

void fn_80431598(void)
{
}

#pragma global_optimizer off
void fn_8043159C(void *self) {
    void ***obj = *(void ****)((char *)self + 4);
    if (obj == 0) return;
    ((void (*)(void *))(*(void ** volatile *)obj)[2])(obj);
}
void fn_804315BC(void)
{
}

int fn_804315C0(char* p) {
    return *(int*)(p + 0x20);
}

void fn_804315C8(int param_1, int param_2, unsigned char param_3)
{
    *(unsigned char *)(param_1 + param_2 + 4) = param_3;
}

extern void* fn_803FB8CC(void*);
extern void fn_803F8FD0(void*, int, void*, void*);
extern void fn_803F8D30(void*, int, int, void*, void*);
extern void fn_803F6060(int);
extern void fn_803F5A98(void*, void*, void*);
extern void fn_803ED048();
extern void fn_803ED0D8();
void fn_804315D4(void)
{
}

void fn_804315D8(void)
{
}

void *fn_804315DC(unsigned char *p, int flag)
{
    void *node;
    void *heap;
    if (p) {
        *(void **)p = lbl_804D1D78;
        node = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(p + 8, 0);
        while (node) {
            List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(p + 8, node);
            heap = *(void **)(p + 0x14);
            if (heap)
                MEMFreeToAllocator(heap, node);
            else
                __dl__FPv(node);
            node = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(p + 8, 0);
        }
        if (flag > 0)
            __dl__FPv(p);
    }
    return p;
}

#pragma optimize_for_size on
void fn_80431698(unsigned char *p)
{
    unsigned int i;
    void *obj;
    for (i = 0; i < *(unsigned short *)(p + 0x10); i++) {
        obj = ((void **)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(p + 8, (unsigned short)i))[1];
        (*(void (***)(void *))obj)[3](obj);
    }
}
#pragma optimize_for_size reset
void fn_80431700(unsigned char *p)
{
    p[0x18] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
}

extern void *__nw__FUl(int);
extern void List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *, void *);
void fn_8043172C(char *self, char *obj)
{
    int id = (*(int (**)(char *))(*(int *)obj + 0x20))(obj);
    void **node;

    (*(void (**)(char *, char *))(*(int *)obj + 0x54))(obj, self);
    if (*(int *)(self + 0x14) != 0) {
        node = (void **)MEMAllocFromAllocator(*(void **)(self + 0x14), 0x10);
        if (node != 0) {
            node[0] = (void *)id;
            node[1] = obj;
        }
        List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(self + 8, node);
    } else {
        node = (void **)__nw__FUl(0x10);
        if (node != 0) {
            node[0] = (void *)id;
            node[1] = obj;
        }
        List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(self + 8, node);
    }
}

void fn_804317F0(void* self, unsigned int v)
{
    *(unsigned int*)((char*)self + 0x28) = v;
}

void delComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(unsigned char *p, void *obj)
{
    void **node;
    void *heap;
    for (node = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(p + 8, 0); node; node = List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(p + 8, node)) {
        if (node[1] == obj)
            break;
    }
    List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(p + 8, node);
    heap = *(void **)(p + 0x14);
    if (heap)
        MEMFreeToAllocator(heap, node);
    else
        __dl__FPv(node);
}

unsigned int fn_80431898(unsigned char *p, int index)
{
    return ((unsigned int *)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(p + 8, (unsigned short)index))[1];
}

unsigned char fn_80431A68(unsigned char* p)
{
    return p[0x24];
}

void fn_80431A70(void *state, unsigned int mask, float *position)
{
    unsigned char *p = state;
    float *out = (float *)(p + 0xc);
    if (!(mask & *(unsigned int *)(p + 0x1c)))
        return;
    out[0] = position[0];
    out[1] = position[1];
    out[2] = position[2];
    p[0x18] = 1;
}

void fn_80431AA0(unsigned char* self)
{
    unsigned int i;
    for (i = 0; i < *(unsigned short*)(self + 0x10); i++) {
        void* obj = *(void**)((char*)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(self + 8, (unsigned short)i) + 4);
        ((void (*)(void))(*(void***)obj)[4])();
    }
}
#pragma frame_pointer reset
extern int fn_803F5980(void);
extern void fn_803F5990(void);
void fn_80431B08(void)
{
}

void fn_80431B0C(unsigned char *p)
{
    unsigned int i;
    void *obj;
    void (**vt)(void *);
    for (i = 0; i < *(unsigned short *)(p + 0x10); i++) {
        obj = ((void **)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(p + 8, (unsigned short)i))[1];
        vt = *(void (***)(void *))obj;
        vt[6](obj);
    }
}

extern void fn_803ECF20(void);
extern unsigned char lbl_804C90A0[];
void fn_80431B74(void)
{
}

void fn_80431B78(unsigned char *p, void *arg)
{
    unsigned int i;
    void *obj;
    for (i = 0; i < *(unsigned short *)(p + 0x10); i++) {
        obj = ((void **)List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(p + 8, (unsigned short)i))[1];
        (*(void (***)(void *, void *))obj)[0x14](obj, arg);
    }
}
#pragma global_optimizer reset
#pragma optimize_for_size reset
void fn_80431BF0(unsigned char* p, unsigned char v) {
    p[0x24] = v;
}

void *fn_80431D4C(void *p, int f) {
    if (p != 0 && f > 0) __dl__FPv(p);
    return p;
}

void *fn_80431D8C(void *p, int f)
{
    if (p != 0 && f > 0)
        __dl__FPv(p);
    return p;
}

extern unsigned int suIDCounter__Q310homebutton3gui11PaneManager;
void createLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(void *self, unsigned char *arg)
{
    unsigned char *data;
    suIDCounter__Q310homebutton3gui11PaneManager = 0;
    data = *(unsigned char **)(arg + 0x10);
    (*(void (**)(void *, void *))(*(unsigned char **)self + 0x5c))(self, data + 0x10);
}

void addLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(void **o, unsigned char *a) {
    void (*f)(void*, void*) = *(void (**)(void*, void*))(*(unsigned char**)o + 0x5c);
    unsigned char *q = *(unsigned char**)(a + 0x10);
    f(o, q + 0x10);
}

void setPane__Q310homebutton3gui13PaneComponentFPQ36nw4hbm3lyt4Pane(int a, int b) {
    *(int*)(a + 0x2c) = b;
}

extern char typeInfo__Q36nw4hbm3lyt4Pane[];
void *GetRuntimeTypeInfo__Q36nw4hbm3lyt4PaneCFv(void)
{
    return typeInfo__Q36nw4hbm3lyt4Pane;
}

extern unsigned int lbl_80495750[];
void delLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(int **o, unsigned char *a)
{
    void (**vt)(int **, void *) = *(void (***)(int **, void *))o;
    vt[0x18](o, *(unsigned char **)(a + 0x10) + 0x10);
}

#pragma frame_pointer off
unsigned int getPaneComponentByPane__Q310homebutton3gui11PaneManagerFPQ36nw4hbm3lyt4Pane(unsigned char *self, unsigned int key)
{
    unsigned int i;
    unsigned int *entry;
    for (i = 0; i < *(unsigned short *)(self + 0x10); ++i) {
        entry = List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(self + 0x18, (unsigned short)i);
        if (entry[0] == key)
            return entry[1];
    }
    return 0;
}

#pragma global_optimizer off
void fn_80432258(unsigned char *self, int arg)
{
    extern char typeInfo__Q36nw4hbm3lyt8Bounding[];
    unsigned int i;
    for (i = 0; i < *(unsigned short *)(self + 0x10); i++) {
        void *obj;
        void **entry = List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(self + 0x18, (unsigned short)i);
        if (*(void **)((char *)entry + 4) == typeInfo__Q36nw4hbm3lyt8Bounding)
            obj = entry[1];
        else
            obj = 0;
        if (obj != 0) {
            (*(void (***)(void *, int))obj)[0x14](obj, arg);
        }
    }
}
#pragma global_optimizer reset

int fn_80432454(char* p) {
    return *(int*)(p + 0x24);
}

unsigned char IsVisible__Q36nw4hbm3lyt4PaneFv(void *);
int GetParent__Q36nw4hbm3lyt4PaneCFv(int *);
int fn_804325FC(void *arg0)
{
    void *p;
    if (!(*(unsigned char *)((char *)arg0 + 0xcf) & 1)) return 0;
    p = *(void **)((char *)arg0 + 0xc);
    if (p == 0) return 1;
    if (!(*(unsigned char *)((char *)p + 0xcf) & 1)) return 0;
    p = *(void **)((char *)p + 0xc);
    if (p == 0) return 1;
    if (!(*(unsigned char *)((char *)p + 0xcf) & 1)) return 0;
    p = *(void **)((char *)p + 0xc);
    if (p == 0) return 1;
    if (!(*(unsigned char *)((char *)p + 0xcf) & 1)) return 0;
    p = *(void **)((char *)p + 0xc);
    if (p == 0) return 1;
    if (!IsVisible__Q36nw4hbm3lyt4PaneFv(p)) return 0;
    if (!GetParent__Q36nw4hbm3lyt4PaneCFv(p)) return 1;
    GetParent__Q36nw4hbm3lyt4PaneCFv(p);
    return fn_804325FC(p);
}

unsigned char IsVisible__Q36nw4hbm3lyt4PaneFv(void* p)
{
    return *(unsigned char*)((char*)p + 0xcf) & 1;
}

int GetParent__Q36nw4hbm3lyt4PaneCFv(int* p) {
    return p[3];
}

int fn_80432710(int param_1)
{
  unsigned char *new_var;
  int iVar1;
  if (((*((unsigned char *) ((*((int *) (param_1 + 0x2c))) + 0xcf))) & 1) == 0)
  {
    return 0;
  }
  iVar1 = *((int *) ((*((int *) (param_1 + 0x2c))) + 0xc));
  if (iVar1 == 0)
  {
    return 1;
  }
  if (((*((unsigned char *) (iVar1 + 0xcf))) & 1) == 0)
  {
    return 0;
  }
  iVar1 = *((int *) (iVar1 + 0xc));
  if (iVar1 == 0)
  {
    return 1;
  }
  if (((*((unsigned char *) (iVar1 + 0xcf))) & 1) == 0)
  {
    return 0;
  }
  iVar1 = *((int *) (iVar1 + 0xc));
  if (iVar1 == 0)
  {
    return 1;
  }
  if (((*((unsigned char *) (iVar1 + 0xcf))) & 1) == 0)
  {
    return 0;
  }
  iVar1 = *((int *) (iVar1 + 0xc));
  new_var = (unsigned char *) (iVar1 + 0xcf);
  if (iVar1 == 0)
  {
    return 1;
  }
  if (((*new_var) & 1) == 0)
  {
    return 0;
  }
  if ((*((int *) (iVar1 + 0xc))) == 0)
  {
    return 1;
  }
  return fn_804325FC((void *) (*((int *) (iVar1 + 0xc))));
}

void fn_804327E4(void) {
}

void fn_804327E8(void) {}

int fn_804327EC(void)
{
    return 0x0;
}

void fn_804327F4(void* self, int value) {
    *(int*)((char*)self + 0x1C) = value;
}

void fn_804327FC(void) {
}

int fn_80432800(char *p) { return *(int *)(p + 0x2c); }

#pragma global_optimizer off
void fn_80432808(void **self, void ***obj)
{
    self[1] = obj;
    if (obj != 0) {
        ((void (*)(void *, void *))(*(void ** volatile *)obj)[3])(obj, self);
    }
}
#pragma global_optimizer reset
void fn_80432834(int* p, int v) {
    p[1] = v;
}

int fn_8043283C(void)
{
    return 0x0;
}

void setDrawInfo__Q310homebutton3gui11PaneManagerFPCQ36nw4hbm3lyt8DrawInfo(void *self, void *arg) {
    *(void **)((char *)self + 0x24) = arg;
}

void fn_80432A70(void)
{
    extern void fn_80399C38(void);
    extern unsigned char *lbl_80554180[];
    extern void fn_8041A920(void *, int, void (*)(void));
    unsigned char *state;
    int index;
    state = lbl_80554180[((int (*)(void))fn_80399C38)()];
    index = *(int *)state;
    if (fn_8041A8DC(index))
        fn_8041A920((void *)index, 3, 0);
    state[0x41] = 0;
}

#pragma global_optimizer off
unsigned char *__ct__Q210homebutton10ControllerFiPQ210homebutton9RemoteSpk(unsigned char *self, int index, int value)
{
    extern const float lbl_804959D0[];
    extern void OSCreateAlarm(void *);
    unsigned char *base = lbl_80553FF8;
    int offset;
    *(int *)self = index;
    self[0x1c] = 0;
    *(float *)(self + 4) = lbl_804959D0[0];
    *(int *)(self + 0x20) = value;
    *(int *)(self + 0x24) = 0;
    *(int *)(self + 0x28) = 0;
    self[0x40] = 0;
    self[0x41] = 0;
    self[0x44] = 1;
    if (index < 4) {
        offset = index * 0x30;
        base[index] = 0;
        OSCreateAlarm((base + 8) + offset);
        OSCreateAlarm((base + 0xc8) + offset);
        ((unsigned char **)(base + 0x188))[index] = self;
    }
    return self;
}
#pragma global_optimizer reset
void fn_80432E14(unsigned char* p)
{
    *(unsigned int*)(p + 0x10) = 0;
    *(unsigned int*)(p + 0x14) = 0;
    *(unsigned int*)(p + 0x18) = 0;
}

void fn_80432E28(unsigned char* p)
{
    float f = lbl_804959D4[0];
    *(float*)(p + 8) = f;
    *(float*)(p + 0xc) = f;
}

void connect__Q210homebutton10ControllerFv(void *self)
{
    Connect__Q210homebutton9RemoteSpkFl(*(void **)((char *)self + 0x20), *(int *)self);
}


void disconnect__Q210homebutton10ControllerFv(void) {}

void setSpeakerVol__Q210homebutton10ControllerFf(void* p, float f)
{
    *(float*)((char*)p + 4) = f;
}

void InitAxSound__10homebuttonFPCvPvUl(void *, int, int);
void wpadConnectCallback__Q210homebutton10ControllerFll(void);
void wpadExtensionCallback__Q210homebutton10ControllerFll(void);
extern const float lbl_804959D8;
void fn_80433AFC(int, int, int, int);
long long OSGetTime(void);
void playSound__Q210homebutton10ControllerFi(unsigned char *self, int value)
{
    if (self[0x41] == 0) {
        fn_80433AFC(*(int *)(self + 0x20), *(int *)self, value,
            (signed char)(int)(lbl_804959D8 * *(float *)(self + 4)));
        if (fn_8041A8DC(*(int *)self) != 0) {
            if (self[0x42] == 0)
                *(long long *)(self + 0x30) = OSGetTime();
            self[0x42] = 1;
            self[0x43] = 0;
        }
    }
}

extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern int fn_8043DBDC(void *);
extern void AddAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimationLink(void *, void *);
int isPlayingSoundId__Q210homebutton10ControllerCFi(int *self, int arg) {
    if (fn_80433B94((unsigned char *)self[8], self[0]) == 0) {
        return 0;
    }
    return fn_80433BB0((void *)self[8], self[0], arg);
}

void initSound__Q210homebutton10ControllerFv(unsigned char* p)
{
    p[0x42] = 0;
    p[0x43] = 0;
}

extern int fn_80433BE0(void *self, int index);
void isPlayReady__Q210homebutton10ControllerCFv(void *self)
{
    fn_80433BE0(*(void **)((char *)self + 0x20), *(int *)self);
}

void fn_804331AC(void)
{
}

void startMotor__Q210homebutton10ControllerFv(char *p) {
    int i = *(int *)p;
    if (i < 4 && *(unsigned char *)(p + 0x44) != 0 && fn_80433B94(*(unsigned char **)(p + 0x20), i) == 0) {
        *(unsigned char *)(p + 0x1c) = 1;
        fn_80419F5C(*(int *)p, 1);
    }
}

#pragma global_optimizer off
void fn_80433214(unsigned char *p)
{
    int index = *(int *)p;
    if (index < 4 && p[0x1c] != 0) {
        p[0x1c] = 0;
        fn_80419F5C(index, 0);
    }
}

int getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(int *self, int arg)
{
    if (*self >= 4) {
        return -2;
    }
    if (fn_80433B94((unsigned char *)self[8], *self) != 0 || *(unsigned char *)(self + 7) != 0) {
        return -2;
    }
    return fn_80419D3C(*self, arg, fn_804332C8);
}
#pragma optimize_for_size reset

#pragma global_optimizer reset
void fn_804332C8(int i, int status)
{
    if (status != 0) return;
    if (i >= 4) return;
    lbl_80553FF8[i] = 1;
}

int fn_804332EC(int* p)
{
    if (*p >= 4) return 0;
    return lbl_80553FF8[*p];
}

void fn_80433310(int* p)
{
    int i = *p;
    if (i >= 4) return;
    lbl_80553FF8[i] = 0;
}

extern char lbl_804CCCC4[];
extern char *fn_80407CEC(void *);
extern char *fn_80407D74(unsigned short);
extern void fn_80407BEC(void *);
extern int fn_80409864(int);
extern void fn_8040967C(void);
void ClearPcm__Q210homebutton9RemoteSpkFv(int *p)
{
    p[0x14] = 0;
    p[0x16] = -1;
    p[0x2e] = 0;
    p[0x30] = -1;
    p[0x48] = 0;
    p[0x4a] = -1;
    p[0x62] = 0;
    p[0x64] = -1;
}

extern void UpdateSpeaker__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);
extern unsigned int OS_BUS_CLOCK;
void Start__Q210homebutton9RemoteSpkFv(unsigned char *p, int arg)
{
    int i;
    if (p[0x1ec] != 0) {
        OSCreateAlarm(p + 0x1a0);
        fn_80399784(p + 0x1a0, OSGetTime(), OS_BUS_CLOCK_SPEED / 500000, UpdateSpeaker__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext);
        i = 0;
        do {
            OSCreateAlarm(p);
            *(int *)(p + 0x50) = 0;
            i++;
            *(int *)(p + 0x58) = -1;
            p[0x5c] = 1;
            p[0x62] = 1;
            p += 0x68;
        } while (i < 4);
    }
}

void Stop__Q210homebutton9RemoteSpkFv(unsigned char *p)
{
    int i;
    fn_80399808(p + 0x1a0);
    i = 0;
    do {
        fn_80399808(p);
        i++;
        p += 0x68;
    } while (i < 4);
}

extern void fn_80399C38(void);
extern void SpeakerOnCallback__Q210homebutton9RemoteSpkFll(int, int);
extern void SpeakerPlayCallback__Q210homebutton9RemoteSpkFll(void);
extern char *lbl_80554190;
extern void fn_8041A920(void *, int, void (*)(void));
void fn_8043384C(void)
{
    void *context = ((void *(*)(void))fn_80399C38)();
    fn_8041A920(context, 1, (void (*)(void))SpeakerOnCallback__Q210homebutton9RemoteSpkFll);
}

extern void SpeakerPlayCallback__Q210homebutton9RemoteSpkFll(void);
void fn_8043395C(void)
{
    void *context = ((void *(*)(void))fn_80399C38)();
    fn_8041A920(context, 4, SpeakerPlayCallback__Q210homebutton9RemoteSpkFll);
}

int fn_80433B94(unsigned char* base, int i)
{
    return *(int*)(base + i * 0x68 + 0x50) != 0;
}

int fn_80433BB0(void *self, int index, int value)
{
    char *entry = (char *)self + index * 0x68;
    if (*(int *)(entry + 0x50) != 0 && value == *(int *)(entry + 0x58))
        return 1;
    return 0;
}

int fn_80433BE0(void *self, int index)
{
    return *(unsigned char*)((char*)self + index * 0x68 + 0x62) != 0;
}

extern char *lbl_80554198;
extern char *lbl_80554190;
extern char lbl_804D1EA0[];
extern void fn_8039F810(void *, int, int);
extern int fn_8042CD28(unsigned int *, unsigned int *);
void fn_80433DB8(void) {
    if (lbl_80554198 != 0) {
        void (*callback)(void);
        fn_8039F810(lbl_80554198 + 0x14680, 1, 0);
        callback = *(void (**)(void))(lbl_80554198 + 0x14348);
        if (callback != 0) callback();
    }
}

extern int fn_803F3B54(void);
extern unsigned char lbl_8055F718;
extern unsigned char lbl_8055F720;
void AxSoundMain__10homebuttonFv(void)
{
}

extern void HBMMIXSetSoundMode(void (*callback)(void));
void SetSoundMode__10homebuttonFUl(void (*cb)(void))
{
    HBMMIXSetSoundMode(cb);
}

int MEMAllocFromAllocator(void *, int);
int MEMAllocFromAllocator(void *p, int value);
int HBMAllocMem__FUl(int value)
{
    return MEMAllocFromAllocator((void *)spAllocator, value);
}

void HBMInit(void)
{
    OSRegisterVersion(__HBMVersion);
    getInstance__Q210homebutton10HomeButtonFv();
    init__Q210homebutton10HomeButtonFv();
}

void HBMCalc(void *p)
{
    calc__Q210homebutton10HomeButtonFPC17HBMControllerData(getInstance__Q210homebutton10HomeButtonFv(), p);
    getSelectBtnNum__Q210homebutton10HomeButtonFv(getInstance__Q210homebutton10HomeButtonFv());
}

unsigned char *getInstance__Q210homebutton10HomeButtonFv(void);
void draw__Q210homebutton10HomeButtonFv(void);
void HBMDraw(void) {
    getInstance__Q210homebutton10HomeButtonFv();
    draw__Q210homebutton10HomeButtonFv();
}
int getSelectBtnNum__Q210homebutton10HomeButtonFv();
void HBMGetSelectBtnNum(void) {
    getInstance__Q210homebutton10HomeButtonFv();
    getSelectBtnNum__Q210homebutton10HomeButtonFv();
}

extern void* setAdjustFlag__Q210homebutton10HomeButtonFi(void* self, void* id);
void HBMSetAdjustFlag(void* arg0) {
    setAdjustFlag__Q210homebutton10HomeButtonFi((void*)getInstance__Q210homebutton10HomeButtonFv(), arg0);
}

void startBlackOut__Q210homebutton10HomeButtonFv(void);
void HBMStartBlackOut(void) {
    getInstance__Q210homebutton10HomeButtonFv();
    startBlackOut__Q210homebutton10HomeButtonFv();
}

unsigned char HBMIsReassignedControllers(void)
{
    return getInstance__Q210homebutton10HomeButtonFv()[0x90];
}

void HBMSetBlackOutColor(unsigned char a, unsigned char b, unsigned char c)
{
    extern void setBlackOutColor__Q210homebutton10HomeButtonFUcUcUc(unsigned char *, unsigned char, unsigned char, unsigned char);
    setBlackOutColor__Q210homebutton10HomeButtonFUcUcUc(getInstance__Q210homebutton10HomeButtonFv(), a, b, c);
}

void HBMCreateSound(void *self, int a, int b)
{
    getInstance__Q210homebutton10HomeButtonFv();
    InitAxSound__10homebuttonFPCvPvUl(self, a, b);
}

void update_sound__Q210homebutton10HomeButtonFv();
void HBMUpdateSound(void) {
    getInstance__Q210homebutton10HomeButtonFv();
    update_sound__Q210homebutton10HomeButtonFv();
}

void *__dt__Q36nw4hbm3lyt19ArcResourceAccessorFv(char *self, int flag)
{
    if (self != 0) {
        if (self + 0x24 != 0)
            __dt__Q46nw4hbm2ut6detail12LinkListImplFv(self + 0x24, 0);
        __dt__Q36nw4hbm3lyt16ResourceAccessorFv(self, 0);
        if (flag > 0)
            __dl__FPv(self);
    }
    return self;
}

void createInstance__Q210homebutton10HomeButtonFPC11HBMDataInfo(void* a)
{
    void* p = (void*)HBMAllocMem__FUl(0x7a0);
    if (p == 0)
        return;
    if (p != 0)
        spHomeButtonObj__Q210homebutton10HomeButton[0] = (unsigned long)__ct__Q210homebutton10HomeButtonFPC11HBMDataInfo(p, a);
}

unsigned char *getInstance__Q210homebutton10HomeButtonFv(void)
{
    return (unsigned char *)spHomeButtonObj__Q210homebutton10HomeButton[0];
}

void set_text__Q210homebutton10HomeButtonFv(unsigned char *p)
{
    int index = 0;
    int row = 0;
    int quoted = 0;
    int column = 0;
    unsigned short *text = *(unsigned short **)(*(unsigned char **)(p + 4) + 8);
    unsigned short *cur = text;
    while (*cur) {
        if (*cur == 0x22) {
            if (!quoted) {
                *(unsigned short **)(p + column + row * 0x18 + 0xbc) = text + (index + 1);
                row++;
                quoted = 1;
                if (row == 10) {
                    row = 0;
                    column += 4;
                }
            } else {
                quoted = 0;
            }
        }
        cur++;
        index++;
    }
}

void fn_80399C38(void);
void fn_80433214(unsigned char *);
void fn_804382BC(void) {
    fn_80433214(((unsigned char *(*)(void))fn_80399C38)());
}

extern void fn_80399C30(void *, int);
extern void OSSetAlarm(void *, long long, void (*)(void *, void *));
extern void fn_80418758(void);
extern void fn_8041875C(void);
#pragma opt_common_subs off
void fn_804382E0(void *alarm, void *context)
{
    unsigned char *state = (unsigned char *)spHomeButtonObj__Q210homebutton10HomeButton[0];
    unsigned int mode;
    int done;
    mode = ((unsigned int (*)(void *))fn_80399C38)(alarm);
    done = 0;
    if (mode == 0) {
        if (((int (*)(void))fn_80418758)()) {
            unsigned char flag = 1;
            done = 1;
            state[0x91] = flag;
        }
    } else {
        if (((int (*)(void))fn_8041875C)())
            done = 1;
    }
    if (!done) {
        fn_80399808(state + 0x5e8);
        fn_80399C30(state + 0x5e8, mode);
        OSSetAlarm(state + 0x5e8, (unsigned long)((*(unsigned long *)0x800000F8 >> 2) / 1000 * 100), fn_804382E0);
    }
}
#pragma opt_common_subs reset
void fn_80404174(unsigned short, void *);
void *fn_80413490(int, int, int);
void fn_804383AC(int a)
{
    void (*fn)(void);
    if (a == 1) {
        *(unsigned char *)((unsigned char *)*(void **)spHomeButtonObj__Q210homebutton10HomeButton + 0x92) = 1;
    }
    fn = *(void (**)(void))((unsigned char *)*(void **)spHomeButtonObj__Q210homebutton10HomeButton + 0x20c);
    if (fn != 0)
        fn();
}

int getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(unsigned char *p, const char *record)
{
    int count = *(int *)(p + 0xc);
    const char *key = record + 0xb4;
    int result = -1;
    const char **name = scBtnName__Q210homebutton10HomeButton;
    int i = 0;
    while (i < count) {
        if (strcmp(key, *name) == 0) {
            result = i;
            break;
        }
        name++;
        i++;
    }
    name = scFuncTouchPaneName__Q210homebutton10HomeButton;
    i = 0;
    do {
        if (strcmp(key, *name) == 0) {
            result = i + count;
            break;
        }
        i++;
        name++;
    } while (i < 10);
    return result;
}

int getSelectBtnNum__Q210homebutton10HomeButtonFv(void* self)
{
    if (*(int*)((char*)self + 0x14) != 0x12) {
        return -1;
    }
    return *(int*)((char*)self + 0xb8);
}

void startPointEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4PanePv(void *, int, unsigned int *);
void startLeftEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(void *, int);
void startTrigEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(void *, int);
void onEvent__Q210homebutton22HomeButtonEventHandlerFUlUlPv(void **self, int unused, int event, unsigned int *flags)
{
    void *object = self[1];
    void **table = *(void ***)object;
    void *result = ((void *(*)(void *))table[10])(object);
    int value = ((int (*)(void *))(*(void ***)result)[25])(result);
    void *context = self[2];

    switch (event) {
    case 1:
        startPointEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4PanePv(context, value, flags);
        break;
    case 2:
        startLeftEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(context, value);
        break;
    case 0:
        if (flags[4] & 0x800)
            startTrigEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(context, value);
        break;
    }
}

void setBlackOutColor__Q210homebutton10HomeButtonFUcUcUc(unsigned char* p, unsigned char a, unsigned char b, unsigned char c)
{
    p[0x461] = a;
    p[0x462] = b;
    p[0x463] = c;
}

void update_sound__Q210homebutton10HomeButtonFv(unsigned char* p)
{
    extern void updateSound__Q210homebutton10ControllerFv(unsigned int);
    int i;
    AxSoundMain__10homebuttonFv();
    i = 0;
    do {
        updateSound__Q210homebutton10ControllerFv(*(unsigned int*)(p + 0x2ac));
        i++;
        p += 4;
    } while (i < 4);
}

unsigned short GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(const char *self)
{
    const char *data = *(const char *const *)(self + 0xc);
    return *(const unsigned short *)(data + 8);
}

extern float lbl_80495D90[];
extern unsigned char __vt__Q36nw4hbm3lyt18AnimTransformBasic[];
#pragma global_optimizer off
void __ct__Q36nw4hbm3lyt18AnimTransformBasicFv(unsigned char* p)
{
    float f = lbl_80495D90[0];
    void* vt = __vt__Q36nw4hbm3lyt18AnimTransformBasic;
    *(int*)(p + 4) = 0;
    *(int*)(p + 8) = 0;
    *(int*)(p + 0xc) = 0;
    *(float*)(p + 0x10) = f;
    *(void**)(p + 0) = vt;
    *(int*)(p + 0x14) = 0;
    *(int*)(p + 0x18) = 0;
    *(unsigned short*)(p + 0x1c) = 0;
}

#pragma global_optimizer reset
#pragma global_optimizer reset
int *__dt__Q36nw4hbm3lyt18AnimTransformBasicFv(int *self, int flag) {
    if (self != 0) {
        int a = self[6];
        self[0] = (int)__vt__Q36nw4hbm3lyt18AnimTransformBasic;
        if (a != 0) {
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], (void *)a);
        }
        if (self[5] != 0) {
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout[0], (void *)self[5]);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

void Bind__Q36nw4hbm3lyt18AnimTransformBasicFPQ36nw4hbm3lyt8Material(char *self, char *arg) {
    unsigned short i;
    char *tbl = *(char **)(self + 0xc);
    int *idx = (int *)(tbl + *(int *)(tbl + 0x10));
    for (i = 0; i < *(unsigned short *)(*(char **)(self + 0xc) + 0xe); i++) {
        char *obj = arg + idx[i];
        if (*(unsigned char *)(obj + 0x15) == 1 && fn_8043DBDC(arg + 4) != 0) {
            char *e = *(char **)(self + 0x18) + i * 16;
            *(char **)(e + 8) = self;
            *(unsigned short *)(e + 0xc) = i;
            AddAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimationLink(arg, *(char **)(self + 0x18) + i * 16);
        }
    }
}

#pragma global_optimizer reset
void *fn_8043D68C(unsigned char *p, unsigned int key)
{
    unsigned char *node = *(unsigned char *volatile *)(p + 4);
    unsigned int end = (unsigned int)p + 4;
    while ((unsigned int)node != end) {
        if (key == *(unsigned int *)(node + 8))
            return node;
        node = *(unsigned char **)node;
    }
    return 0;
}

int fn_803D0CAC(const signed char *left, const signed char *right);
int fn_8042D50C(unsigned char *p);
int fn_8042D564(unsigned char *p, int a2, int *out);
int fn_8042D5E0(int *p, int *out);
int fn_8042D698(void);
extern unsigned char lbl_804D2FD0[];
extern unsigned char lbl_804D2FD4[];
int fn_8043D6C0(unsigned char *self, int id)
{
    int out[4];
    int entry[4];
    int result;

    result = -1;
    fn_8042D564(lbl_804D2FD0, (int)out, (int *)self);
    while (fn_8042D5E0(out, entry)) {
        if (entry[2]) {
            fn_8042D50C(self);
            result = fn_8043D6C0(self, id);
            fn_8042D50C(lbl_804D2FD4);
            if (result == -1)
                continue;
        } else if (fn_803D0CAC((const signed char *)id, (const signed char *)entry[3]) != 0) {
            continue;
        } else {
            result = entry[1];
        }
        break;
    }
    fn_8042D698();
    return result;
}

void *__ct__Q36nw4hbm3lyt19ArcResourceAccessorFv(int *self)
{
    int *node;
    __ct__Q36nw4hbm3lyt16ResourceAccessorFv(self);
    node = self + 10;
    *(volatile int *)(node) = 0;
    self[0] = (int)__vt__Q36nw4hbm3lyt19ArcResourceAccessor;
    *(volatile int *)(node + 1) = 0;
    self[8] = 0;
    self[9] = 0;
    self[10] = (int)node;
    self[11] = (int)node;
    return self;
}

#pragma global_optimizer off
int Attach__Q36nw4hbm3lyt19ArcResourceAccessorFPvPCc(char *self, unsigned int *handle, const char *name)
{
    int result;
    if (!fn_8042CD28(handle, (unsigned int *)(self + 4)))
        return 0;
    *(unsigned int **)(self + 0x20) = handle;
    fn_803CE4F0(self + 0x30, name, 0x7f);
    result = 1;
    self[0xaf] = 0;
    return result;
}
#pragma global_optimizer reset
extern void fn_8043D79C(void*, void*, int, int, int);
void GetResource__Q36nw4hbm3lyt19ArcResourceAccessorFUlPCcPUl(unsigned char* self, int a, int b, int c)
{
    fn_8043D79C(self + 4, self + 0x30, a, b, c);
}

extern int strcmp(const char *, const char *);
int GetFont__Q36nw4hbm3lyt19ArcResourceAccessorFPCc(char *self, char *name)
{
    int *node = *(int **)(self + 0x28);
    int *end = (int *)(self + 0x28);
    for (; node != end; node = (int *)*node) {
        if (strcmp(name, (char *)(node + 2)) == 0)
            return node[0x22];
    }
    return 0;
}

extern void* __ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane(void*);
extern char __vt__Q36nw4hbm3lyt8Bounding[];
void* __ct__Q36nw4hbm3lyt8BoundingFPCQ46nw4hbm3lyt3res8BoundingRCQ36nw4hbm3lyt11ResBlockSet(void** p)
{
    __ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane(p);
    *p = __vt__Q36nw4hbm3lyt8Bounding;
    return p;
}

extern void __dt__Q36nw4hbm3lyt4PaneFv(void *p, int flag);
extern void __dl__FPv(void *p);
void *__dt__Q36nw4hbm3lyt8BoundingFv(void *p, int flag)
{
    if (p != 0) {
        __dt__Q36nw4hbm3lyt4PaneFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

extern long long GetVtxPos__Q36nw4hbm3lyt4PaneCFv(void *);
extern void fn_8043E6D4(long long *, void *, int *);
void DrawSelf__Q36nw4hbm3lyt8BoundingFRCQ36nw4hbm3lyt8DrawInfo(void ***self, char *other)
{
    long long r;
    int color;
    if ((other[0x50] >> 3) & 1) {
        ((void (*)(void *))(*self)[0x18])(self);
        color = 0xff00ff;
        r = GetVtxPos__Q36nw4hbm3lyt4PaneCFv(self);
        fn_8043E6D4(&r, (char *)self + 0x4c, &color);
    }
}

void *__dt__Q36nw4hbm2ut5ColorFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern char typeInfo__Q36nw4hbm3lyt8Bounding[];
void *GetRuntimeTypeInfo__Q36nw4hbm3lyt8BoundingCFv(void)
{
    return typeInfo__Q36nw4hbm3lyt8Bounding;
}

char* fn_803E5360(void)
{
    return s_homeDir_8050FEC0;
}

extern void fn_803D0A64(unsigned short *, const unsigned short *, int);
extern int fn_803D0AA8(const unsigned short *, const unsigned short *);
extern unsigned short lbl_805572A4[];
extern unsigned char lbl_805572A0[];
void fn_803E536C(void *arg0, int arg1, const unsigned short *arg2, const unsigned short *arg3)
{
    memset(arg0, 0, 0xF0A0);
    *(int *)((char *)arg0 + 4) = arg1;
    *(int *)arg0 = 0x5749424E;
    if (fn_803D0AA8(arg2, (unsigned short *)lbl_805572A0) == 0) {
        fn_803D0A64((unsigned short *)((char *)arg0 + 0x20), lbl_805572A4, 0x20);
    } else {
        fn_803D0A64((unsigned short *)((char *)arg0 + 0x20), arg2, 0x20);
    }
    if (fn_803D0AA8(arg3, (unsigned short *)lbl_805572A0) == 0) {
        fn_803D0A64((unsigned short *)((char *)arg0 + 0x60), lbl_805572A4, 0x20);
    } else {
        fn_803D0A64((unsigned short *)((char *)arg0 + 0x60), arg3, 0x20);
    }
}

#pragma pop
// --- auto/text_8042C858.c
typedef struct { unsigned int unk0; unsigned int unk4; } WUObj_8042C858;
typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    float unk1C;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char unk22;
} WUEntry_8042C858;
extern void fn_803C1E38(unsigned int *, unsigned int, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, int);
extern void fn_803C208C(unsigned int *, unsigned int, unsigned int, float, unsigned int, unsigned int, float, float, float);
