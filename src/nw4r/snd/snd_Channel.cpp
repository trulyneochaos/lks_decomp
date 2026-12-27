// snd_Channel.cpp: native C++ (nw4r::snd::detail::ChannelManager, nw4r::snd::detail::Channel).

namespace nw4r { namespace snd { namespace detail {

class ChannelManager {
public:
    static void* GetInstance();
    ~ChannelManager();
};

class Channel {
public:
    void UpdateSweep(int d);
};

}}} // namespace nw4r::snd::detail

extern "C" {
void Stop__Q44nw4r3snd6detail5VoiceFv(void *);
void Free__Q44nw4r3snd6detail5VoiceFv(void *);
void fn_802999D0(void *, int, int);
void fn_80299C6C(void *);
void fn_8029A4A4(void *, int);
// --- snd_Channel.c
#pragma push
extern char lbl_80557AB8;
extern char lbl_804DFA18[];
extern char lbl_804DFA08[];
extern void *__dt__Q44nw4r3snd6detail14ChannelManagerFv(void *, int);
extern void __register_global_object(void *, void *, void *);
#pragma pop

// --- snd_Channel_8027B97C.c
#pragma push
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *p, int flag);
extern void __dl__FPv(void *p);
#pragma pop

// --- snd_Channel_8027B9DC.c
#pragma push
extern void __dl__FPv(void *);
void *dtor_8027B9DC(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

// --- snd_Channel_8027BA1C.c
#pragma push
int GetRequiredMemSize__Q44nw4r3snd6detail14ChannelManagerFi(int a, int b) { return (b + 1) * 0xfc; }
#pragma pop

// --- snd_Channel_8027BA28.c
#pragma push
typedef struct {
    char _pad[0x10];
    unsigned char f0;
    char _pad2[3];
    int f14;
    int f18;
    int f1c;
} Obj;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int level);
extern int CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(Obj* a, void* b, void* c, int d);
void Setup__Q44nw4r3snd6detail14ChannelManagerFPvUl(Obj* self, void* a, void* b)
{
    int level;

    level = OSDisableInterrupts();
    if (self->f0 != 0) {
        OSRestoreInterrupts(level);
    } else {
        self->f14 = CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(self, a, b, 0xfc);
        self->f18 = (int)a;
        self->f1c = (int)b;
        self->f0 = 1;
        OSRestoreInterrupts(level);
    }
}
#pragma pop

// --- snd_Channel_8027BAC0.c
#pragma push
// snd_Channel.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 11 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8027BAC0.c
#pragma push

#pragma pop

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
void UpdateAllChannel__Q44nw4r3snd6detail14ChannelManagerFv(char *self)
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

#pragma push
extern float lbl_8055CEF0;
extern float lbl_8055CEF4;
extern void Init__Q44nw4r3snd6detail8LfoParamFv(void *);
extern void Init__Q44nw4r3snd6detail12EnvGeneratorFf(void *);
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
    Init__Q44nw4r3snd6detail12EnvGeneratorFf(self);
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
extern float VOLUME_INIT__Q44nw4r3snd6detail12EnvGenerator;
extern void Reset__Q44nw4r3snd6detail3LfoFv(void *);
extern void Reset__Q44nw4r3snd6detail12EnvGeneratorFf(void *, float);
extern void fn_802999D0(void *, int, int);
extern void fn_80299C6C(void *);
void Start__Q44nw4r3snd6detail7ChannelFRCQ44nw4r3snd6detail8WaveInfoiUl(char *self, int a, int b, int c)
{
    *(int *)(self + 0xcc) = b;
    Reset__Q44nw4r3snd6detail3LfoFv(self + 0x1c);
    Reset__Q44nw4r3snd6detail12EnvGeneratorFf(self, VOLUME_INIT__Q44nw4r3snd6detail12EnvGenerator);
    *(int *)(self + 0xa4) = 0;
    fn_802999D0(*(void **)(self + 0xec), a, c);
    fn_80299C6C(*(void **)(self + 0xec));
    *(char *)(self + 0x36) = 1;
}
#pragma pop

// --- auto/text_8027C6C0.c
#pragma push
extern void fn_8029A4A4(void *p, int a);
void Release__Q44nw4r3snd6detail7ChannelFv(unsigned char *p)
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

void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(void *, void *);
extern char lbl_804A8F24[];
extern char lbl_804A8F00[];
extern char lbl_804DFA18[];
extern char lbl_804DFA08[];
void fn_8027C79C(char *self)
{
    int (*fp)(void *, int);
    char *node;

    if (*(void **)(self + 0xec) != 0) {
        Stop__Q44nw4r3snd6detail5VoiceFv(*(void **)(self + 0xec));
        Free__Q44nw4r3snd6detail5VoiceFv(*(void **)(self + 0xec));
        fp = *(int (**)(void *, int))(self + 0xdc);
        *(void **)(self + 0xec) = 0;
        *(char *)(self + 0x35) = 0;
        *(char *)(self + 0x36) = 0;
        if (fp != 0) {
            fp(self, 0);
        }
        if (*(void **)(self + 0xe4) != 0) {
            char *p = *(char **)(self + 0xe4);
            void (**vt)(void *, void *) = *(void (***)(void *, void *))p;
            vt[3](p, *(void **)(self + 0xe8));
        }
        if (*(unsigned char *)(self + 0x37) != 0) {
            *(char *)(self + 0x37) = 0;
            if (lbl_80557AB8 == 0) {
                *(volatile int *)(lbl_804DFA18 + 8) = 0;
                *(volatile int *)(lbl_804DFA18 + 0xc) = 0;
                *(volatile int *)(lbl_804DFA18 + 0) = 0;
                *(volatile int *)(lbl_804DFA18 + 4) = 0;
                *(volatile char **)(lbl_804DFA18 + 8) = lbl_804DFA18 + 8;
                *(volatile char **)(lbl_804DFA18 + 0xc) = lbl_804DFA18 + 8;
                lbl_804DFA18[0x10] = 0;
                *(volatile int *)(lbl_804DFA18 + 0x14) = 0;
                ((void (*)(void *, void *, void *, void *))__register_global_object)(lbl_804DFA18, (void *)__dt__Q44nw4r3snd6detail14ChannelManagerFv, lbl_804DFA08, lbl_804DFA18);
                lbl_80557AB8 = 1;
            }
            if (self == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804A8F24, 0x233, lbl_804A8F00);
            }
            Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(lbl_804DFA18 + 4, self + 0xf4);
            if (self != 0) {
                FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(lbl_804DFA18, self);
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

#pragma pop

// --- auto/text_8027CACC.c
#pragma push

#pragma pop

#pragma pop

}

namespace nw4r { namespace snd { namespace detail {

void* ChannelManager::GetInstance()
{
    if (lbl_80557AB8 == 0) {
        void *self = lbl_804DFA18 + 0x8;

        *(volatile int *)(lbl_804DFA18 + 0x8) = 0;
        *(volatile int *)(lbl_804DFA18 + 0xc) = 0;
        *(int *)(lbl_804DFA18 + 0x0) = 0;
        *(int *)(lbl_804DFA18 + 0x4) = 0;
        *(void **)(lbl_804DFA18 + 0x8) = self;
        *(void **)(lbl_804DFA18 + 0xc) = self;
        lbl_804DFA18[0x10] = 0;
        *(int *)(lbl_804DFA18 + 0x14) = 0;
        __register_global_object(lbl_804DFA18, (void *)__dt__Q44nw4r3snd6detail14ChannelManagerFv, lbl_804DFA08);
        lbl_80557AB8 = 1;
    }
    return lbl_804DFA18;
}

ChannelManager::~ChannelManager()
{
    char *member = (char *)this + 4;
    if (member != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(member, 0);
    }
}

void Channel::UpdateSweep(int d)
{
    int p = (int)this;
    int v = *(int *)(p + 0xa4) + d;
    int max = *(int *)(p + 0xa8);
    *(int *)(p + 0xa4) = v;
    if (v > max) {
        *(int *)(p + 0xa4) = max;
    }
}

}}} // namespace nw4r::snd::detail
