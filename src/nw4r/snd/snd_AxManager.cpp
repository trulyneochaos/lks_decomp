extern "C" {

namespace nw4r { namespace snd { namespace detail {

class AxManager {
public:
    static AxManager* GetInstance();
    ~AxManager();
    void Shutdown();
    void* GetOutputMode();
    static void AiDmaCallbackFunc();
};

}}} // namespace nw4r::snd::detail

// snd_AxManager.cpp: the game's source file of this code. decompdecomp merged 25 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- snd_AxManager.c
#pragma push
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    int count;
    void* next;
    void* prev;
} LinkList;

typedef struct InitParams {
    f32 f0;
    f32 f4;
    u32 a8;
    u32 ac;
    f32 f10;
    f32 f14;
    u32 a18;
    u32 a1c;
    f32 f20;
    f32 f24;
    u32 a28;
    u32 a2c;
    f32 f30;
    f32 f34;
    u32 a38;
    u32 a3c;
} InitParams;

typedef struct Limb {
    f32 f0;
    f32 f4;
    u32 a8;
    u32 ac;
    f32 f10;
    f32 f14;
    u32 a18;
    u32 a1c;
    u32 a20;
    u32 a24;
    f32 f28;
    f32 f2c;
    u32 a30;
    u32 a34;
    f32 f38;
    f32 f3c;
    u32 a40;
    u32 a44;
    f32 f48;
    f32 f4c;
    u32 a50;
    u32 a54;
    f32 f58;
    f32 f5c;
    u32 a60;
    u32 a64;
    u32 a68;
    u32 a6c;
} Limb;

typedef struct LinkListNode LinkListNode;
struct LinkListNode {
    LinkListNode* next;
    LinkListNode* prev;
};


typedef struct InitParams3 {
    f32 f0;
    f32 f4;
    u32 a8;
    u32 ac;
    f32 f10;
    f32 f14;
    u32 a18;
    u32 a1c;
    f32 f20;
    f32 f24;
    u32 a28;
    u32 a2c;
    f32 f30;
    f32 f34;
    u32 a38;
    u32 a3c;
} InitParams3;

typedef struct AxMgrBase3 {
    u32 pad[3];
    LinkList list;      /* 0xc */
    u8 a18;
    u8 a19;
    u8 pad1a[2];
    f32 f1c;
    f32 f20;
    u32 a24;
    u32 a28;
    f32 f2c;
    f32 f30;
    u32 a34;
    u32 a38;
    f32 f3c;
    f32 f40;
    u32 a44;
    u32 a48;
    u32 a4c;
    u32 a50;
    f32 f54;
    f32 f58;
    u32 a5c;
    u32 a60;
    u32 a64;
    u32 a68;
    u32 a6c;
    u32 a70;
    u32 a74;
    u32 a78;
    u32 a7c;
    u32 a80;
    LinkList list2;     /* 0x84 */
    LinkList list3;     /* 0x94 */
    u32 a9c;
    u32 aa0;
    u32 aa4;
    u32 aa8;
    u32 aac;
    u32 ab0;
    LinkList list4;     /* 0xb4 */
    u32 pad1[6];
    u32 d8;
    u32 dc;
    u32 e0;
    u32 e4;
    u32 e8;
    u32 ec;
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
} AxMgrBase3;

typedef struct AxMgrBase {
    u32 pad[3];
    u32 a0c;
    u32 a10;
    u8 a18;
    u8 a19;
    u8 pad1a[2];
    f32 f1c;
    f32 f20;
    u32 a24;
    u32 a28;
    f32 f2c;
    f32 f30;
    u32 a34;
    u32 a38;
    f32 f3c;
    f32 f40;
    u32 a44;
    u32 a48;
    u32 a4c;
    u32 a50;
    f32 f54;
    f32 f58;
    u32 a5c;
    u32 a60;
    InitParams unk84;
    InitParams unk94;
    InitParams unkA4;
} AxMgrBase;

typedef struct AxMgr {
    u32 pad[3];
    u32 a0c;
    u32 a10;
    u32 a14;
    AxMgrBase base;
} AxMgr;



extern f32 lbl_8055CE70;
extern f32 lbl_8055CE74;
void __construct_array(void* p, void* ctor, void* dtor, u32 size, u32 n);
void fn_80272D74(void* p);
void *fn_80272D94(void* p, int flag);

void fn_80272834(AxMgr* self)
{
    InitParams p;
    int i;

    p.f0 = lbl_8055CE70;
    p.f4 = lbl_8055CE70;
    p.a8 = 0;
    p.ac = 0;
    p.f10 = lbl_8055CE70;
    p.f14 = lbl_8055CE70;
    p.a18 = 0;
    p.a1c = 0;
    p.f20 = lbl_8055CE70;
    p.f24 = lbl_8055CE70;
    p.a28 = 0;
    p.a2c = 0;
    p.f30 = lbl_8055CE70;
    p.f34 = lbl_8055CE70;
    p.a38 = 0;
    p.a3c = 0;

    for (i = 0; i < 2; i++) {
        self->a0c = 0;
        self->a10 = 0;
        self->a0c = (u32)&self->a0c;
        self->a10 = (u32)&self->a0c;
        self->base.a18 = 0;
        self->base.a19 = 1;
        self->base.f1c = p.f0;
        self->base.f20 = p.f4;
        self->base.a24 = p.a8;
        self->base.a28 = p.ac;
        self->base.f2c = p.f10;
        self->base.f30 = p.f14;
        self->base.a34 = p.a18;
        self->base.a38 = p.a1c;
        self->base.f3c = p.f20;
        self->base.f40 = p.f24;
        self->base.a44 = p.a28;
        self->base.a48 = p.a2c;
        self->base.a4c = self->base.a48;
        self->base.a50 = 0xffffffff;
        self->base.f54 = p.f30;
        self->base.f58 = p.f34;
        self->base.a5c = p.a38;
        self->base.a60 = p.a3c;
        self->base.unk84 = p;
        self->base.unk94 = p;
    }
    __construct_array(&self->base, (void*)fn_80272D74, (void*)fn_80272D94, 0xc, 3);
}
#pragma pop

// --- snd_AxManager_80272CDC.c
#pragma push
extern void __dl__FPv(void *);
void *dtor_80272CDC(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

// --- snd_AxManager_80272D1C.c
#pragma push
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_80272D1C(void *p, int flag)
{
    if (p != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma pop

// --- snd_AxManager_80272D74.c
#pragma push
void fn_80272D74(void *p)
{
    *(void **)((char *)p + 4) = 0;
    *(void **)((char *)p + 8) = 0;
    *(void **)p = 0;
    *(void **)((char *)p + 4) = (char *)p + 4;
    *(void **)((char *)p + 8) = (char *)p + 4;
}
#pragma pop

// --- snd_AxManager_80272D94.c
#pragma push
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_80272D94(void *p, int flag)
{
    if (p != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
#pragma pop

// --- snd_AxManager_80272DEC.c
#pragma push
extern char lbl_80557AA0;
extern char lbl_804DF8D0[];
extern char lbl_804DF8C0[];
void *__dt__Q44nw4r3snd6detail9AxManagerFv(void *, int);
void __register_global_object(void *, void *, void *);

// nw4r::snd::detail::AxManager::GetInstance()
namespace nw4r { namespace snd { namespace detail {

AxManager* AxManager::GetInstance() {
    if (lbl_80557AA0 == 0) {
        fn_80272834((AxMgr *)lbl_804DF8D0);
        __register_global_object(lbl_804DF8D0, (void *)__dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
        lbl_80557AA0 = 1;
    }
    return (AxManager *)lbl_804DF8D0;
}

}}} // namespace nw4r::snd::detail
#pragma pop

// --- snd_AxManager_80272E50.c
#pragma push
extern void __destroy_arr(void *, void *, int, int);
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *, int);
extern void __dl__FPv(void *);
// nw4r::snd::detail::AxManager::~AxManager()
namespace nw4r { namespace snd { namespace detail {

AxManager::~AxManager() {
    __destroy_arr((char *)this + 0xb4, (void *)fn_80272D94, 0xc, 3);
    if ((char *)this + 8 != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv((char *)this + 8, 0);
    }
}

}}} // namespace nw4r::snd::detail
#pragma pop

// --- snd_AxManager_80272EC8.c
#pragma push
extern char lbl_80479AC8[];
extern char lbl_804DF7C0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int AICheckInit(void);
extern void *memset(void *, int, unsigned int);
extern void DCFlushRange(void *, unsigned int);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void AXGetAuxACallback(void *, void *);
extern void AXGetAuxBCallback(void *, void *);
extern void AXGetAuxCCallback(void *, void *);
extern void AXRegisterAuxACallback(void *, void *);
extern void AXRegisterAuxBCallback(void *, void *);
extern void AXRegisterAuxCCallback(void *, void *);
extern void *AXRegisterCallback(void *);
extern void fn_8027392C(void);
void Init__Q44nw4r3snd6detail9AxManagerFv(char *param_1);

void Init__Q44nw4r3snd6detail9AxManagerFv(char *param_1)
{
    volatile int saved;
    void *handle;
    char *base;

    if (*(unsigned char *)(param_1 + 0x18) == 0) {
        if (AICheckInit() == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479AC8, 0x60, lbl_80479AC8 + 0x12);
        }
        memset(lbl_804DF7C0, 0, 0x100);
        DCFlushRange(lbl_804DF7C0, 0x100);
        base = lbl_804DF7C0;
        *(char **)(param_1 + 4) = base;
        saved = OSDisableInterrupts();
        AXGetAuxACallback(param_1 + 0xd8, param_1 + 0xe4);
        AXGetAuxBCallback(param_1 + 0xdc, param_1 + 0xe8);
        AXGetAuxCCallback(param_1 + 0xe0, param_1 + 0xec);
        AXRegisterAuxACallback(0, 0);
        AXRegisterAuxBCallback(0, 0);
        AXRegisterAuxCCallback(0, 0);
        handle = AXRegisterCallback((void *)fn_8027392C);
        *(void **)(param_1 + 0x14) = handle;
        *(unsigned char *)(param_1 + 0x18) = 1;
        OSRestoreInterrupts(saved);
    }
}
#pragma pop

// --- snd_AxManager_80272FC4.c
#pragma push
void *AXRegisterCallback(void *p);
void fn_80273EDC(char *self, int idx);
void AXRegisterAuxACallback(void *a, void *b);
void AXRegisterAuxBCallback(void *a, void *b);
void AXRegisterAuxCCallback(void *a, void *b);
// nw4r::snd::detail::AxManager::Shutdown()
namespace nw4r { namespace snd { namespace detail {

void AxManager::Shutdown()
{
    char *self = (char *)this;
    if (*(unsigned char *)(self + 0x18) != 0) {
        AXRegisterCallback(*(void **)(self + 0x14));
        fn_80273EDC(self, 0);
        fn_80273EDC(self, 1);
        fn_80273EDC(self, 2);
        AXRegisterAuxACallback(*(void **)(self + 0xd8), *(void **)(self + 0xe4));
        AXRegisterAuxBCallback(*(void **)(self + 0xdc), *(void **)(self + 0xe8));
        AXRegisterAuxCCallback(*(void **)(self + 0xe0), *(void **)(self + 0xec));
        *(void **)(self + 0xd8) = 0;
        *(void **)(self + 0xe4) = 0;
        *(void **)(self + 0xdc) = 0;
        *(void **)(self + 0xe8) = 0;
        *(void **)(self + 0xe0) = 0;
        *(void **)(self + 0xec) = 0;
        *(void **)(self + 4) = 0;
        *(unsigned char *)(self + 0x18) = 0;
    }
}

}}} // namespace nw4r::snd::detail
#pragma pop

// --- snd_AxManager_8027306C.c
#pragma push
#pragma pop

// --- snd_AxManager_802730D8.c
#pragma push
#pragma pop

// --- snd_AxManager_802734AC.c
#pragma push
extern char lbl_80479AC8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *GetZeroBufferAddress__Q44nw4r3snd6detail9AxManagerFv(void **p)
{
    if (p[1] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479AC8, 0xf5, lbl_80479AC8 + 0x27);
    return p[1];
}
#pragma pop

// --- snd_AxManager_802734FC.c
#pragma push
#pragma pop

// --- snd_AxManager_80273598.c
#pragma push
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern char lbl_804A8CEC[];
extern char lbl_804A8CC8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
#pragma pop

// --- snd_AxManager_80273618.c
#pragma push
typedef struct Node80273618 {
    struct Node80273618 *prev;
    struct Node80273618 *next;
} Node80273618;
#pragma pop

// --- snd_AxManager_80273788.c
#pragma push
// nw4r::snd::detail::AxManager::GetOutputMode()
namespace nw4r { namespace snd { namespace detail {

void* AxManager::GetOutputMode()
{
    return *(void**)((char*)this + 0x0);
}

}}} // namespace nw4r::snd::detail
#pragma pop

// --- snd_AxManager_80273790.c
#pragma push
#pragma pop

// --- snd_AxManager_80273870.c
#pragma push
#pragma pop

// --- snd_AxManager_8027392C.c
#pragma push
#pragma pop

// --- snd_AxManager_80273A9C.c
#pragma push
#pragma pop

// --- snd_AxManager_80273D80.c
#pragma push
typedef struct {
    float start, end;
    int duration, elapsed;
} Fade;

typedef struct {
    char pad[0x54];
    Fade fades[1];
} FadeState;

void fn_80273EDC(char *, int);

static inline float fadeValue(Fade *f)
{
    if (f->elapsed >= f->duration)
        return f->end;
    return f->start + f->elapsed * (f->end - f->start) / f->duration;
}
#pragma pop

// --- snd_AxManager_80273EDC.c
#pragma push
typedef struct Node {
    struct Node *prev; /* 0x0 */
    struct Node *next; /* 0x4 */
} Node;

typedef struct List {
    int field_0x0;
    Node *head;
} List;

extern char lbl_804A8D30[];
extern char lbl_804A8CBC[];
extern char lbl_804A8CF8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void AXRegisterAuxACallback(void *, void *);
extern void AXRegisterAuxBCallback(void *, void *);
extern void AXRegisterAuxCCallback(void *, void *);
extern void Clear__Q44nw4r2ut6detail12LinkListImplFv(void *);
extern char lbl_804A8C98[];
void fn_80273EDC(char *self, int aux)
{
    Node *node;
    register int saved;
    register char *me = self;
    register int which = aux;
    register Node *list = (Node *)(self + aux * 12 + 0xb4);
    register char *fileA;
    register char *fileB;
    register Node *cur;

    me = self;
    which = aux;
    list = (Node *)(me + which * 12 + 0xb4);
    me = self;
    which = aux;
    list = (Node *)(me + which * 12 + 0xb4);
    saved = OSDisableInterrupts();
    if (which < 0 || which > 2) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D30, 0x9e, lbl_804A8CF8, which, 0, 3);
    }
    if (list->prev != 0) {
        fileA = lbl_804A8CBC;
        fileB = lbl_804A8C98;
        cur = list->next;
        do {
            if (cur == 0) {
                Panic__Q24nw4r2dbFPCciPCce(fileA, 0x23d, fileB);
            }
            ((void (*)(char *))((int *)cur->prev)[4])((char *)cur - 4);
            cur = cur->next;
        } while (cur != (Node *)((char *)list + 4));
        Clear__Q44nw4r2ut6detail12LinkListImplFv(list);
        switch (which) {
        case 0:
            AXRegisterAuxACallback(0, 0);
            *(int *)(me + 0xf4) = 0;
            break;
        case 1:
            AXRegisterAuxBCallback(0, 0);
            *(int *)(me + 0xf8) = 0;
            break;
        case 2:
            AXRegisterAuxCCallback(0, 0);
            *(int *)(me + 0xfc) = 0;
            break;
        }
    }
    OSRestoreInterrupts(saved);
}
#pragma pop

// --- snd_AxManager_80274048.c
#pragma push
#pragma pop

// --- snd_AxManager_80274580.c
#pragma push
#pragma pop

// --- snd_AxManager_80274648.c
#pragma push
typedef void (*DmaCallback)(void);
extern char lbl_80557AA0;
extern char lbl_80557AA1;
extern char lbl_804DF8D0[];
extern char lbl_804DF8C0[];
extern double lbl_8055CE78;
extern float lbl_8055CE70;
void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
void __register_global_object(void *, void *, void *);
void AXSetMaxDspCycles(int);
void *AIRegisterDMACallback(DmaCallback);
float GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv(void *self);
// nw4r::snd::detail::AxManager::AiDmaCallbackFunc()
namespace nw4r { namespace snd { namespace detail {

void AxManager::AiDmaCallbackFunc()
{
    char *q;
    float vol;
    int cur;
    int max;
    float lo;
    float hi;

    if (!lbl_80557AA0) {
        fn_80272834((AxMgr *)lbl_804DF8D0);
        __register_global_object(lbl_804DF8D0, (void *)__dt__Q44nw4r3snd6detail9AxManagerFv, lbl_804DF8C0);
        lbl_80557AA0 = 1;
    }
    q = lbl_804DF8D0;
    (*(void (**)(void))(q + 0x4c))();
    if (lbl_80557AA1) {
        if (q[0x50] > 0) {
            q[0x50] = *(int *)(q + 0x50) - 1;
        } else {
            AXSetMaxDspCycles(0);
            *(int *)(q + 0x50) = 6;
        }
        cur = *(int *)(q + 0x44);
        max = *(int *)(q + 0x48);
        if (cur > max)
            vol = *(float *)(q + 0x40);
        else
            vol = (float)(max - cur) * (*(float *)(q + 0x40) - *(float *)(q + 0x3c)) / (float)(max - cur) + *(float *)(q + 0x3c);
        lo = 0.0f;
        hi = 1.0f;
        if (vol == lo)
            lbl_80557AA1 = 1;
    }
}

}}} // namespace nw4r::snd::detail
#pragma pop

}
