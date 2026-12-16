// snd_Channel.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 11 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8027BAC0.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_8047A358[];
extern char lbl_804A8F54[];
extern char lbl_804A8F30[];
extern char lbl_804A8F24[];
extern char lbl_804A8F00[];
extern char lbl_804DFA18[];
extern char lbl_804DFA08[];
extern char lbl_80557AB8;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void __register_global_object(void *, void *, void *, void *);
extern void __dt__Q44nw4r3snd6detail14ChannelManagerFv(void *, int);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(void *, void *);
extern void fn_80299C8C(void *);
extern void fn_80299908(void *);
extern void fn_80280528(void *, int, int);
extern void fn_8027BE34(void *, int);
#pragma pop
#define fn_8027BE34 fn_8027BE34_BCA0
#define lbl_804A8F54 lbl_804A8F54_BCA0
#define lbl_804A8F30 lbl_804A8F30_BCA0

// --- auto/text_8027BCA0.c
#pragma push
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8027BE34(void *, int);
extern char lbl_804A8F54[];
extern char lbl_804A8F30[];
#pragma optimize_for_size off
void fn_8027BAC0(char *self)
{
    volatile int level = OSDisableInterrupts();
    char *node;
    char *cur;
    char *p;

    if (*(unsigned char *)(self + 0x10) == 0) {
        OSRestoreInterrupts(level);
        return;
    }
    for (node = *(char **)(self + 8); node != (char *)&level; ) {
        cur = node;
        node = *(char **)node;
        if (cur == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F54, 0x23d, lbl_804A8F30);
        }
        p = cur - 0xf4;
        if (*(void **)(p + 0xec) != 0) {
            void **ctx = (void **)(p + 0xec);
            fn_80299C8C(*ctx);
            fn_80299908(*ctx);
            *ctx = 0;
            *(unsigned char *)(p + 0x35) = 0;
            *(unsigned char *)(p + 0x36) = 0;
            if (*(void **)(p + 0xdc) != 0) {
                ((void (*)(char *, int, void *))*(void **)(p + 0xdc))(p, 0, *(void **)(p + 0xe0));
            }
            if (*(void **)(p + 0xe4) != 0) {
                char *q = *(char **)(p + 0xe4);
                ((void (**)(char *, void *))*(void ***)q)[3](q, *(void **)(p + 0xe8));
            }
            if (*(unsigned char *)(p + 0x37) != 0) {
                *(unsigned char *)(p + 0x37) = 0;
                if (lbl_80557AB8 == 0) {
                    *(volatile int *)(lbl_804DFA18 + 8) = 0;
                    *(volatile int *)(lbl_804DFA18 + 0xc) = 0;
                    *(volatile int *)(lbl_804DFA18 + 0) = 0;
                    *(volatile int *)(lbl_804DFA18 + 4) = 0;
                    *(volatile char **)(lbl_804DFA18 + 8) = lbl_804DFA18 + 8;
                    *(volatile char **)(lbl_804DFA18 + 0xc) = lbl_804DFA18 + 8;
                    lbl_804DFA18[0x10] = 0;
                    *(volatile int *)(lbl_804DFA18 + 0x14) = 0;
                    __register_global_object(lbl_804DFA18, (void *)__dt__Q44nw4r3snd6detail14ChannelManagerFv, lbl_804DFA08, lbl_804DFA18);
                    *(unsigned char *)lbl_80557AB8 = 1;
                }
                if (p == 0) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F24, 0x233, lbl_804A8F00);
                }
                Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(lbl_804DFA18 + 4, p + 0xf4);
                if (p != 0) {
                    FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(lbl_804DFA18, p);
                }
            }
        }
    }
    if (*(int *)(self + 4) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A358, 0x4d, lbl_8047A358 + 0x10);
    }
    fn_80280528(self, *(int *)(self + 0x18), *(int *)(self + 0x1c));
    *(unsigned char *)(self + 0x10) = 0;
    OSRestoreInterrupts(level);
}
#pragma optimize_for_size on
void fn_8027BCA0(char *self)
{
    char *node;
    char *cur;

    for (node = *(char **)(self + 8); node != self + 8; ) {
        cur = node;
        node = *(char **)node;
        if (cur == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F54, 0x23d, lbl_804A8F30);
        }
        fn_8027BE34(cur - 0xf4, 1);
    }
}

#undef fn_8027BE34
#undef lbl_804A8F54
#undef lbl_804A8F30
#pragma push
extern float lbl_8055CEF0;
extern float lbl_8055CEF4;
extern void Init__Q44nw4r3snd6detail8LfoParamFv(void *);
extern void fn_8027DE98(void *);
void fn_8027BD0C(char *self, int a, int b)
{
    *(int *)(self + 0xf0) = 0;
    *(int *)(self + 0xdc) = a;
    *(int *)(self + 0xe0) = b;
    *(int *)(self + 0xe4) = 0;
    *(int *)(self + 0xe8) = 0;
    *(char *)(self + 0x35) = 0;
    *(char *)(self + 0x38) = 1;
    *(char *)(self + 0x39) = 0;
    *(char *)(self + 0x3a) = 0;
    *(int *)(self + 0xcc) = 0;
    *(int *)(self + 0xc4) = 0x3c;
    *(int *)(self + 0xc8) = 0x3c;
    *(float *)(self + 0xac) = lbl_8055CEF4;
    *(float *)(self + 0xb0) = lbl_8055CEF0;
    *(float *)(self + 0xb4) = lbl_8055CEF0;
    *(float *)(self + 0xb8) = lbl_8055CEF4;
    *(float *)(self + 0x3c) = lbl_8055CEF4;
    *(float *)(self + 0x9c) = lbl_8055CEF0;
    *(float *)(self + 0x40) = lbl_8055CEF4;
    *(float *)(self + 0x44) = lbl_8055CEF0;
    *(float *)(self + 0x48) = lbl_8055CEF0;
    *(float *)(self + 0x4c) = lbl_8055CEF0;
    *(int *)(self + 0x50) = 0;
    *(int *)(self + 0x54) = 1;
    *(float *)(self + 0x58) = lbl_8055CEF4;
    *(float *)(self + 0x5c) = lbl_8055CEF0;
    *(float *)(self + 0x60) = lbl_8055CEF0;
    *(float *)(self + 0x64) = lbl_8055CEF0;
    *(float *)(self + 0x68) = lbl_8055CEF0;
    *(float *)(self + 0x6c) = lbl_8055CEF4;
    *(float *)(self + 0x7c) = lbl_8055CEF0;
    *(float *)(self + 0x8c) = lbl_8055CEF0;
    *(float *)(self + 0x70) = lbl_8055CEF4;
    *(float *)(self + 0x80) = lbl_8055CEF0;
    *(float *)(self + 0x90) = lbl_8055CEF0;
    *(float *)(self + 0x74) = lbl_8055CEF4;
    *(float *)(self + 0x84) = lbl_8055CEF0;
    *(float *)(self + 0x94) = lbl_8055CEF0;
    *(float *)(self + 0x78) = lbl_8055CEF4;
    *(float *)(self + 0x88) = lbl_8055CEF0;
    *(float *)(self + 0x98) = lbl_8055CEF0;
    *(unsigned char *)(self + 0xbc) = 0xff;
    *(unsigned char *)(self + 0xbd) = 0xff;
    *(unsigned short *)(self + 0xbe) = 0;
    *(unsigned short *)(self + 0xc0) = 0;
    *(float *)(self + 0xa0) = lbl_8055CEF0;
    *(int *)(self + 0xa8) = 0;
    *(int *)(self + 0xa4) = 0;
    fn_8027DE98(self);
    Init__Q44nw4r3snd6detail8LfoParamFv(self + 0x1c);
    *(char *)(self + 0x34) = 0;
    *(int *)(self + 0xd0) = 0;
    *(int *)(self + 0xd4) = 0;
    *(int *)(self + 0xd8) = 0;
}
#pragma pop

#pragma pop

// --- auto/text_8027BD0C.c
#pragma push

#pragma pop

// --- auto/text_8027BE34.c
#pragma push

#pragma pop

// --- auto/text_8027C640.c
#pragma push
extern float lbl_8055CF18;
extern void Reset__Q44nw4r3snd6detail3LfoFv(void *);
extern void Reset__Q44nw4r3snd6detail12EnvGeneratorFf(void *, float);
extern void fn_802999D0(void *, int, int);
extern void fn_80299C6C(void *);
void fn_8027C640(char *self, int a, int b, int c)
{
    *(int *)(self + 0xcc) = b;
    Reset__Q44nw4r3snd6detail3LfoFv(self + 0x1c);
    Reset__Q44nw4r3snd6detail12EnvGeneratorFf(self, lbl_8055CF18);
    *(int *)(self + 0xa4) = 0;
    fn_802999D0(*(void **)(self + 0xec), a, c);
    fn_80299C6C(*(void **)(self + 0xec));
    *(char *)(self + 0x36) = 1;
}
#pragma pop

// --- auto/text_8027C6C0.c
#pragma push
extern void fn_8029A4A4(void *p, int a);
void fn_8027C6C0(unsigned char *p)
{
    void *q;

    if (*(int *)p != 4) {
        q = *(void **)(p + 0xEC);
        if (q != 0 && p[0x39] == 0) {
            fn_8029A4A4(q, 1);
        }
        *(int *)p = 4;
    }
    p[0x35] = 0;
}
#pragma pop

// --- auto/text_8027C728.c
#pragma push
extern void fn_8029A4A4(void *, int);
void fn_8027C728(unsigned char *p)
{
    void *q;

    if (p[0x3a] == 0) {
        if (*(int *)p != 4) {
            q = *(void **)(p + 0xEC);
            if (q != 0 && p[0x39] == 0) {
                fn_8029A4A4(q, 1);
            }
            *(int *)p = 4;
        }
        p[0x35] = 0;
    }
}

void __register_global_object(void *, void *, void *, void *);
void __dt__Q44nw4r3snd6detail14ChannelManagerFv(void *, int);
void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(void *, void *);
extern char lbl_804A8F24[];
extern char lbl_804A8F00[];
extern char lbl_804DFA18[];
extern char lbl_804DFA08[];
void fn_8027C79C(char *self)
{
    int (*fp)(void *, int, void *);
    char *p;
    void (**vt)(void *, void *);
    char *base;

    if (*(void **)(self + 0xec) != 0) {
        fn_80299C8C(*(void **)(self + 0xec));
        fn_80299908(*(void **)(self + 0xec));
        fp = *(int (**)(void *, int, void *))(self + 0xdc);
        *(void **)(self + 0xec) = 0;
        *(char *)(self + 0x35) = 0;
        *(char *)(self + 0x36) = 0;
        if (fp != 0) {
            fp(self, 0, *(void **)(self + 0xe0));
        }
        p = *(char **)(self + 0xe4);
        if (p != 0) {
            vt = *(void (***)(void *, void *))p;
            vt[3](p, *(void **)(self + 0xe8));
        }
        if (*(unsigned char *)(self + 0x37) != 0) {
            *(char *)(self + 0x37) = 0;
            if (lbl_80557AB8 == 0) {
                base = lbl_804DFA18;
                *(volatile int *)(base + 8) = 0;
                *(volatile int *)(base + 0xc) = 0;
                *(volatile int *)(base + 0x0) = 0;
                *(volatile int *)(base + 4) = 0;
                *(volatile char **)(base + 8) = base + 8;
                *(volatile char **)(base + 0xc) = base + 8;
                base[0x10] = 0;
                *(volatile int *)(base + 0x14) = 0;
                __register_global_object(base, (void *)__dt__Q44nw4r3snd6detail14ChannelManagerFv, lbl_804DFA08, lbl_804DFA18);
                lbl_80557AB8 = 1;
            }
            base = lbl_804DFA18;
            if (self == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F24, 0x233, lbl_804A8F00);
            }
            Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(base + 4, self + 0xf4);
            if (self != 0) {
                FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(base, self);
            }
        }
    }
}

#pragma pop

// --- auto/text_8027C79C.c
#pragma push

#pragma pop

// --- auto/text_8027C8EC.c
#pragma push
void UpdateSweep__Q44nw4r3snd6detail7ChannelFi(int p, int d)
{
    int v = *(int *)(p + 0xa4) + d;
    int max = *(int *)(p + 0xa8);
    *(int *)(p + 0xa4) = v;
    if (v > max) {
        *(int *)(p + 0xa4) = max;
    }
}

void fn_8027C90C(int param_1, unsigned int param_2, unsigned char param_3, float f1)
{
    *(unsigned int *)(param_1 + 0xa4) = 0;
    *(float *)(param_1 + 0xa0) = f1;
    *(unsigned int *)(param_1 + 0xa8) = param_2;
    *(unsigned char *)(param_1 + 0x38) = param_3;
}

#pragma pop

// --- auto/text_8027C924.c
#pragma push
extern char lbl_8047A358[];
extern char lbl_804DFA18[];
extern char lbl_804DFA08[];
extern char lbl_804A8F24[];
extern char lbl_804A8F00[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void __register_global_object(void *, void *, void *, void *);
extern void __dt__Q44nw4r3snd6detail14ChannelManagerFv(void *, int);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(void *, void *);

void fn_8027C924(char *self, int kind, char *unit)
{
    int flag;
    char *base;

    if (unit == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A358, 0x219, lbl_8047A358 + 0x65);
    }
    switch (kind) {
    case 2:
        flag = 2;
        fn_80299908(self);
        break;
    case 3:
        flag = 3;
        fn_80299908(self);
        break;
    case 0:
    case 1:
        flag = 1;
        break;
    default:
        flag = 1;
        break;
    }
    if (*(void (**)(void *, int, void *))(unit + 0xdc) != 0) {
        (*(void (**)(void *, int, void *))(unit + 0xdc))(unit, flag, *(void **)(unit + 0xe0));
    }
    if (*(void **)(unit + 0xe4) != 0) {
        char *p = *(char **)(unit + 0xe4);
        void (**vt)(void *, void *) = *(void (***)(void *, void *))p;
        vt[3](p, *(void **)(unit + 0xe8));
    }
    *(int *)(unit + 0xec) = 0;
    *(char *)(unit + 0x35) = 0;
    *(char *)(unit + 0x36) = 0;
    *(char *)(unit + 0x37) = 0;
    if (lbl_80557AB8 == 0) {
        base = lbl_804DFA18;
        *(volatile int *)(base + 8) = 0;
        *(volatile int *)(base + 0xc) = 0;
        *(volatile int *)(base + 0) = 0;
        *(volatile int *)(base + 4) = 0;
        *(volatile char **)(base + 8) = base + 8;
        *(volatile char **)(base + 0xc) = base + 8;
        base[0x10] = 0;
        *(volatile int *)(base + 0x14) = 0;
        __register_global_object(base, (void *)__dt__Q44nw4r3snd6detail14ChannelManagerFv, lbl_804DFA08, base);
        lbl_80557AB8 = 1;
    }
    base = lbl_804DFA18;
    if (unit == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F24, 0x233, lbl_804A8F00);
    }
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(base + 4, unit + 0xf4);
    if (unit != 0) {
        FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(base, unit);
    }
}

extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void **, void *);
extern int fn_8028063C(void *);
extern void fn_8027DE54(void);
extern void fn_803C7660(int, int, int);
extern int fn_8029BF08(void *, int, int, int, void *, void *);
extern void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
void fn_8027C924(char *, int, char *);
void fn_8027BD0C(char *, int, int);
void fn_8027CACC(int a, int b, int priority, int c, int d)
{
    char *node;
    int valid;

    valid = 0;
    node = 0;
    if (priority >= 0 && priority <= 0xff) {
        valid = 1;
    }
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A358, 0x254, lbl_8047A358 + 0x89, priority, 0, 0xff);
    }
    if (lbl_80557AB8 == 0) {
        *(volatile int *)(lbl_804DFA18 + 8) = 0;
        *(volatile int *)(lbl_804DFA18 + 0xc) = 0;
        *(volatile int *)(lbl_804DFA18 + 0) = 0;
        *(volatile int *)(lbl_804DFA18 + 4) = 0;
        *(volatile char **)(lbl_804DFA18 + 8) = lbl_804DFA18 + 8;
        *(volatile char **)(lbl_804DFA18 + 0xc) = lbl_804DFA18 + 8;
        lbl_804DFA18[0x10] = 0;
        *(volatile int *)(lbl_804DFA18 + 0x14) = 0;
        __register_global_object(lbl_804DFA18, (void *)__dt__Q44nw4r3snd6detail14ChannelManagerFv, lbl_804DFA08, lbl_804DFA18);
        lbl_80557AB8 = 1;
    }
    node = (char *)fn_8028063C(lbl_804DFA18);
    if (node != 0) {
        fn_8027DE54();
        Init__Q44nw4r3snd6detail8LfoParamFv(node + 0x1c);
        *(int *)(node + 0x2c) = 0;
        *(float *)(node + 0x30) = lbl_8055CEF0;
        *(char *)(node + 0x35) = 0;
        *(char *)(node + 0x36) = 0;
        *(char *)(node + 0x37) = 0;
        *(char *)(node + 0xbc) = 0;
        *(char *)(node + 0xbd) = 0;
        *(short *)(node + 0xbe) = 0;
        *(short *)(node + 0xc0) = 0;
        *(int *)(node + 0xec) = 0;
        *(int *)(node + 0xf4) = 0;
        *(int *)(node + 0xf8) = 0;
    } else {
        fn_803C7660(0, 0, 0);
    }
    {
        void *itp = lbl_804DFA18 + 8;
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F24, 0x233, lbl_804A8F00);
        }
        Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(lbl_804DFA18 + 4, &itp, node + 0xf4);
    }
    if (node == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047A358, 0x259, lbl_8047A358 + 0xcb);
        return;
    }
    *(char *)(node + 0x37) = 1;
    if (fn_8029BF08(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), a, b, priority, (void *)fn_8027C924, node) == 0) {
        if (lbl_80557AB8 == 0) {
            *(volatile int *)(lbl_804DFA18 + 8) = 0;
            *(volatile int *)(lbl_804DFA18 + 0xc) = 0;
            *(volatile int *)(lbl_804DFA18 + 0) = 0;
            *(volatile int *)(lbl_804DFA18 + 4) = 0;
            *(volatile char **)(lbl_804DFA18 + 8) = lbl_804DFA18 + 8;
            *(volatile char **)(lbl_804DFA18 + 0xc) = lbl_804DFA18 + 8;
            lbl_804DFA18[0x10] = 0;
            *(volatile int *)(lbl_804DFA18 + 0x14) = 0;
            __register_global_object(lbl_804DFA18, (void *)__dt__Q44nw4r3snd6detail14ChannelManagerFv, lbl_804DFA08, lbl_804DFA18);
            lbl_80557AB8 = 1;
        }
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F24, 0x233, lbl_804A8F00);
        }
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(lbl_804DFA18 + 4, node + 0xf4);
        if (node != 0) {
            FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(lbl_804DFA18, node);
        }
        return;
    }
    *(int *)(node + 0xec) = 0;
    fn_8027BD0C(node, c, d);
}

#pragma pop

// --- auto/text_8027CACC.c
#pragma push
extern void __register_global_object(void *, void *, void *, void *);
extern void __dt__Q44nw4r3snd6detail14ChannelManagerFv(void *, int);
extern char lbl_804DFA18[];
extern char lbl_804DFA08[];
static inline void CACC_InitChannelManager(void)
{
    *(volatile int *)(lbl_804DFA18 + 8) = 0;
    *(volatile int *)(lbl_804DFA18 + 0xc) = 0;
    *(volatile int *)(lbl_804DFA18 + 0) = 0;
    *(volatile int *)(lbl_804DFA18 + 4) = 0;
    *(volatile char **)(lbl_804DFA18 + 8) = lbl_804DFA18 + 8;
    *(volatile char **)(lbl_804DFA18 + 0xc) = lbl_804DFA18 + 8;
    lbl_804DFA18[0x10] = 0;
    *(volatile int *)(lbl_804DFA18 + 0x14) = 0;
    __register_global_object(lbl_804DFA18, (void *)__dt__Q44nw4r3snd6detail14ChannelManagerFv, lbl_804DFA08, lbl_804DFA18);
    lbl_80557AB8 = 1;
}
#pragma pop
