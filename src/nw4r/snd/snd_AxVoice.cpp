extern "C" {

namespace nw4r { namespace snd { namespace detail {

class AxVoice {
public:
    AxVoice();
};

}}} // namespace nw4r::snd::detail

// snd_AxVoice.cpp: the game's source file of this code. decompdecomp merged 20 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

int OSDisableInterrupts(void);
int OSRestoreInterrupts(int);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

// --- snd_AxVoice.c
#pragma push
// nw4r::snd::detail::AxVoice::AxVoice()
namespace nw4r { namespace snd { namespace detail {

AxVoice::AxVoice() {
    char *p = (char *)this;
    *(int *)(p + 0) = 0;
    *(unsigned short *)(p + 8) = 0x8000;
    *(int *)(p + 4) = 0;
    *(char *)(p + 0xc) = 0;
    *(unsigned short *)(p + 0xe) = 0x8000;
    *(short *)(p + 0xa) = 0;
    *(int *)(p + 0x10) = 0;
    *(char *)(p + 0x1c) = 0;
    *(char *)(p + 0x1d) = 0;
    *(int *)(p + 0x38) = 0;
    *(int *)(p + 0x3c) = 0;
    *(int *)(p + 0x40) = 0;
    *(int *)(p + 0x44) = 0;
}

}}} // namespace nw4r::snd::detail
#pragma pop

// --- snd_AxVoice_802747B4.c
#pragma push
extern void __dl__FPv(void *);
void *dtor_802747B4(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

// --- snd_AxVoice_802747F4.c
#pragma push
extern void __dl__FPv(void *);
void *__dt__Q44nw4r3snd6detail7AxVoiceFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

// --- snd_AxVoice_80274834.c
#pragma push
static inline void fn_dis(volatile int *pe) { *pe = OSDisableInterrupts(); }
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *, int, unsigned long);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void Setup__Q44nw4r3snd6detail7AxVoiceFPCvQ34nw4r3snd12SampleFormati(char *self, void *a, void *b, void *c)
{
    volatile int en;
    int *pe = (int *)&en;

    *(volatile int *)pe = OSDisableInterrupts();
    *(void **)(self + 0x10) = a;
    *(void **)(self + 0x14) = b;
    *(void **)(self + 0x18) = c;
    memset(self + 0x1e, 0, 0x18);
    *(unsigned char *)(self + 0x1c) = 1;
    OSRestoreInterrupts(en);
}
#pragma pop

// --- snd_AxVoice_802748A0.c
#pragma push
typedef struct {
    char pad0[0x10];
    int f10;
    int f14;
} Unk802748A0;

typedef struct { int level; } IntrLock;
static inline void fn_802748A0_lock(IntrLock *l) { l->level = OSDisableInterrupts(); }

extern char lbl_80479B70[];
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern void *fn_802734AC(void **p);
int IsPlayFinished__Q44nw4r3snd6detail7AxVoiceCFv(char *self)
{
    int *pe;
    int level;
    char *sound;
    char *voice;
    unsigned int start;
    unsigned int end;
    int v;

    pe = &level;
    *pe = OSDisableInterrupts();
    if (*(int *)(self + 0x10) == 0) {
        OSRestoreInterrupts(level);
        return 0;
    }
    start = 0;
    sound = *(char **)self;
    if (sound != 0)
        start = (*(unsigned short *)(sound + 0xa2) << 16) + *(unsigned short *)(sound + 0xa4);
    voice = (char *)fn_802734AC((void **)GetInstance__Q44nw4r3snd6detail9AxManagerFv());
    v = 0;
    if (voice != 0)
        voice += 0x8000;
    switch (*(int *)(self + 0x14)) {
    case 2:
        v = (int)voice;
        break;
    case 1:
        v = ((unsigned int)voice >> 1);
        break;
    case 4:
        v = (unsigned int)voice * 2 + 2;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x13e, lbl_80479B70 + 0x10);
        break;
    }
    switch (*(int *)(self + 0x14)) {
    case 4:
        end = (unsigned int)v + 0x80;
        break;
    case 2:
        end = (unsigned int)v + 0x100;
        break;
    case 1:
        end = (unsigned int)v + 0x200;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x67, lbl_80479B70 + 0x10);
        break;
    }
    if (start <= (unsigned int)v && (unsigned int)v < end) {
        OSRestoreInterrupts(level);
        return 1;
    }
    OSRestoreInterrupts(level);
    return 0;
}
#pragma pop

// --- snd_AxVoice_80274A20.c
#pragma push
#pragma pop

// --- snd_AxVoice_80274B7C.c
#pragma push
#pragma pop

// --- snd_AxVoice_80274CE4.c
#pragma push
typedef int BOOL;
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL);

typedef struct {
    char pad[0x96];
    short pad2;
} Unk;

static inline BOOL lock(volatile int *state)
{
    *state = OSDisableInterrupts();
    return *state;
}

static inline void unlock(volatile int *state)
{
    OSRestoreInterrupts(*state);
}

typedef int BOOL;
BOOL OSDisableInterrupts(void);
BOOL OSRestoreInterrupts(BOOL);
void SetLoopFlag__Q44nw4r3snd6detail7AxVoiceFb(int *param_1, short param_2)
{
    int enabled;
    int enabled2;
    int *p;

    p = param_1;
    enabled = OSDisableInterrupts();
    if (p[0] == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    enabled2 = OSDisableInterrupts();
    if (p[0] == 0) {
        OSRestoreInterrupts(enabled2);
        return;
    }
    *(short *)(p[0] + 0x96) = param_2;
    if ((*(int *)(p[0] + 0x1c) & 0x800) == 0) {
        *(int *)(p[0] + 0x1c) |= 0x800;
    }
    OSRestoreInterrupts(enabled2);
    OSRestoreInterrupts(enabled);
}
#pragma pop

// --- snd_AxVoice_80274D8C.c
#pragma push
#pragma pop

// --- snd_AxVoice_80274FE4.c
#pragma push
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int);
#pragma frame_pointer off
#pragma global_optimizer off
int IsDataAddressCoverd__Q44nw4r3snd6detail7AxVoiceCFPCvPCv(unsigned int* self, unsigned int lower, unsigned int upper) {
    int lock;
    int saved;
    unsigned int value;
    int result;
    saved = OSDisableInterrupts();
    *(volatile int*)&lock = saved;
    if (self[0] == 0) {
        OSRestoreInterrupts(saved);
        return 0;
    }
    value = self[4];
    result = 0;
    if (value != 0) {
        int inside = lower <= value && value <= upper;
        if (inside) {
            result = 1;
        }
    }
    OSRestoreInterrupts(saved);
    return result;
}
#pragma global_optimizer reset
#pragma frame_pointer reset
#pragma pop

// --- snd_AxVoice_8027508C.c
#pragma push
#pragma pop

// --- snd_AxVoice_80275274.c
#pragma push
extern char lbl_80479B70[];
extern void *GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void ReserveForFreeAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFPQ44nw4r3snd6detail7AxVoice(void *, void *);
#pragma pop

// --- snd_AxVoice_802752F4.c
#pragma push
extern char lbl_80479B70[];
#pragma global_optimizer off
int GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(unsigned int a, int b, int c)
{
    int r;
    unsigned int t;
    if (a != 0) {
        a += 0x80000000;
    }
    r = 0;
    switch (c) {
    case 3:
        t = b - a * 2;
        r = (t & 0xf) + (t >> 4) * 0xe - 2;
        break;
    case 2:
        r = b - a;
        break;
    case 1:
        r = b - (a >> 1);
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x15e, lbl_80479B70 + 0x10);
        break;
    }
    return r;
}
#pragma global_optimizer reset
#pragma pop

// --- snd_AxVoice_80275398.c
#pragma push
extern void AXSetVoicePriority(void *);
void SetPriority__Q44nw4r3snd6detail7AxVoiceFUl(void **handle)
{
    void *object = *handle;
    if (object != 0) {
        AXSetVoicePriority(object);
    }
}
#pragma pop

// --- snd_AxVoice_802753AC.c
#pragma push
void SetVoiceType__Q44nw4r3snd6detail7AxVoiceFQ54nw4r3snd6detail7AxVoice9VoiceType(int *param_1, short param_2)
{
    int en[1];

    en[0] = OSDisableInterrupts();
    if (param_1[0] == 0) {
        OSRestoreInterrupts(en[0]);
        return;
    }
    *(short *)(param_1[0] + 0x3a) = param_2;
    param_1[1] |= 8;
    OSRestoreInterrupts(en[0]);
}
#pragma pop

// --- snd_AxVoice_80275420.c
#pragma push
struct IntLock { int level; };


void EnableRemote__Q44nw4r3snd6detail7AxVoiceFb(int *param_1, unsigned short param_2)
{
    struct IntLock lock;
    struct IntLock *pl = &lock;

    *(volatile int *)&pl->level = OSDisableInterrupts();
    if (param_1[0] == 0) {
        OSRestoreInterrupts(pl->level);
        return;
    }
    *(unsigned short *)(param_1[0] + 0xfe) = param_2;
    param_1[1] |= 0x800000;
    OSRestoreInterrupts(pl->level);
}
#pragma pop

// --- snd_AxVoice_80275494.c
#pragma push
typedef unsigned short u16;
typedef unsigned long u32;

extern void fn_80276F64(void *, void *);

typedef struct Unk80275494 {
    u32 f0;
    char pad4[0x04];
    u16 f8;
    char pad0a[0x0a];
    u32 f1c;
    u16 f1e;
    char pad20[0x02];
    u16 f22;
    u16 f24;
    u16 f26;
    u16 f28;
    u16 f2a;
    u16 f2c;
    u16 f2e;
    u16 f30;
    u16 f32;
    u16 f34;
    char pad36[0x5e];
    u16 f92;
    short f94;
} Unk80275494;

typedef struct {
    char pad0[0x08];
    u16 f8;
    char pad0a[0x0a];
    u16 f1e;
    u32 f1c;
    char pad22[0x70];
    u16 f92;
    u16 f94;
} Unk80275494Obj;

typedef struct {
    char pad0[0x08];
    u16 f8;
    char pad0a[0x0a];
    u32 f0;
} Unk80275494Root;

int ResetDelta__Q44nw4r3snd6detail7AxVoiceFv(Unk80275494 *self)
{
    u32 level;
    u16 tmp[22];
    u16 v;
    Unk80275494 *p;

    level = OSDisableInterrupts();
    p = (Unk80275494 *)self->f0;
    if (p == 0) {
        OSRestoreInterrupts(level);
        return 1;
    }
    level = OSDisableInterrupts();
    p = (Unk80275494 *)self->f0;
    if (p == 0) {
        OSRestoreInterrupts(level);
    } else {
        v = self->f8 + p->f94 * 0x60;
        self->f8 = v;
        p->f92 = v;
        p->f94 = 0;
        p->f1c = p->f1c | 0x100;
        OSRestoreInterrupts(level);
    }
    v = self->f1e;
    tmp[0] = v;
    tmp[1] = 0;
    tmp[2] = self->f22;
    tmp[3] = 0;
    tmp[4] = self->f24;
    tmp[5] = 0;
    tmp[6] = self->f26;
    tmp[7] = 0;
    tmp[8] = self->f2a;
    tmp[9] = 0;
    tmp[10] = self->f2c;
    tmp[11] = 0;
    tmp[12] = self->f30;
    tmp[13] = 0;
    tmp[14] = self->f32;
    tmp[15] = 0;
    tmp[16] = self->f28;
    tmp[17] = 0;
    tmp[18] = self->f2e;
    tmp[19] = 0;
    tmp[20] = self->f34;
    tmp[21] = 0;
    fn_80276F64(self, tmp);
    return 0;
}
#pragma pop

// --- snd_AxVoice_802755F4.c
#pragma push
#pragma pop

// --- snd_AxVoice_80275AB4.c
#pragma push
#pragma pop

// --- snd_AxVoice_80275B98.c
#pragma push
#pragma pop

}
