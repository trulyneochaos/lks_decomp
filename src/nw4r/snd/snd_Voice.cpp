extern "C" {

namespace nw4r { namespace snd { namespace detail {

struct AdpcmLoopParam;

class Voice {
public:
    void StopFinished();
    void SetAdpcmLoop(int idx, const AdpcmLoopParam* arg);
    int GetCurrentPlayingSample() const;
};

}}} // namespace nw4r::snd::detail

#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
void *dtor_80298DF4(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void* unk0;
    void* vt;
    void* slot[7];
} Unk;

extern void* lbl_804AA9A4[];
extern void* GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void FreeAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFPQ44nw4r3snd6detail7AxVoice(void*, void*);
extern void __dl__FPv(void*);
void* fn_80298E34(void* p, int n) {
    int i, j;
    char* q = (char*)p;
    if (p != 0) {
        *(void***)((char*)p + 8) = lbl_804AA9A4;
        for (i = 0; i < 2; i++) {
            for (j = 0; j < 4; j++) {
                void* v = *(void**)(q + 0xc);
                if (v != 0) {
                    FreeAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFPQ44nw4r3snd6detail7AxVoice(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), v);
                }
                q += 4;
            }
            q += 0x10;
        }
        if (n > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

typedef unsigned char u8;
typedef float f32;

typedef struct Voice {
    u8 pad0[0x8c];
    int channelCount;      /* 0x8c */
    int voiceOutCount;     /* 0x90 */
    int unk94;             /* 0x94 */
    int unk98;             /* 0x98 */
    u8 pad9c[0x9e - 0x9c];
    u8 b9e;                /* 0x9e */
    u8 b9f;                /* 0x9f */
    u8 ba0;                /* 0xa0 */
    u8 ba1;                /* 0xa1 */
    u8 ba2;                /* 0xa2 */
    u8 ba3;                /* 0xa3 */
    u8 padA4[0xa8 - 0xa4];
    f32 fa8;               /* 0xa8 */
    f32 fac;               /* 0xac */
    f32 fb0;               /* 0xb0 */
    int ib4;               /* 0xb4 */
    f32 fb8;               /* 0xb8 */
    f32 fbc;               /* 0xbc */
    f32 fc0;               /* 0xc0 */
    f32 fc4;               /* 0xc4 */
    f32 fc8;               /* 0xc8 */
    f32 fcc;               /* 0xcc */
    f32 fd0;               /* 0xd0 */
    f32 fd4;               /* 0xd4 */
    f32 fd8;               /* 0xd8 */
    f32 fdc;               /* 0xdc */
    f32 fe0;               /* 0xe0 */
    f32 fe4;               /* 0xe4 */
    f32 fe8;               /* 0xe8 */
    f32 fec;               /* 0xec */
    f32 ff0;               /* 0xf0 */
    f32 ff4;               /* 0xf4 */
    f32 ff8;               /* 0xf8 */
    f32 ffc;               /* 0xfc */
    f32 f100;              /* 0x100 */
    f32 f104;              /* 0x104 */
    f32 f108;              /* 0x108 */
    int i10c;              /* 0x10c */
    int i110;              /* 0x110 */
} Voice;

void fn_80298ED0(Voice *self, int channelCount, int voiceOutCount, int a3, int a4)
{
    int ok;

    ok = (channelCount >= 1 && channelCount <= 2);
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x7d, lbl_804810C4 + 0xe, channelCount, 1, 2);
    }
    ok = (voiceOutCount >= 1 && voiceOutCount <= 4);
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x7e, lbl_804810C4 + 0x58, voiceOutCount, 1, 4);
    }

    self->channelCount = channelCount;
    self->voiceOutCount = voiceOutCount;
    self->unk94 = a3;
    self->unk98 = a4;
    self->ba2 = 0;
    self->b9f = 0;
    self->ba0 = 0;
    self->b9e = 0;
    self->ba1 = 0;
    self->f100 = 1.0f;
    self->f104 = 0.0f;
    self->f108 = 1.0f;
    self->fb0 = 1.0f;
    self->fa8 = 0.0f;
    self->fac = 0.0f;
    self->ib4 = 1;
    self->fb8 = 1.0f;
    self->fbc = 1.0f;
    self->fc0 = 0.0f;
    self->fc4 = 0.0f;
    self->fc8 = 0.0f;
    self->fcc = 1.0f;
    self->fdc = 1.0f;
    self->fec = 0.0f;
    self->fd0 = 1.0f;
    self->fe0 = 1.0f;
    self->ff0 = 0.0f;
    self->fd4 = 1.0f;
    self->fe4 = 1.0f;
    self->ff4 = 0.0f;
    self->fd8 = 1.0f;
    self->fe8 = 1.0f;
    self->ff8 = 0.0f;
    self->ffc = 1.0f;
    self->ba3 = 0;
    self->i10c = 0;
    self->i110 = 0;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802748A0(int);
typedef void (*cb_t)(void *, int, int);
// nw4r::snd::detail::Voice::StopFinished()
namespace nw4r { namespace snd { namespace detail {

void Voice::StopFinished()
{
    int ok;

    if (((unsigned char *)this)[0x9c] != 0 && ((unsigned char *)this)[0x9e] != 0) {
        ok = 0;
        if (*(int *)((char *)this + 0xc) != 0 && fn_802748A0(*(int *)((char *)this + 0xc)) != 0) {
            ok = 1;
        }
        if (ok) {
            cb_t cb = *(cb_t *)((char *)this + 0x94);
            if (cb != 0) {
                cb(this, 0, *(int *)((char *)this + 0x98));
            }
            ((unsigned char *)this)[0x9e] = 0;
            ((unsigned char *)this)[0x9d] = 0;
        }
    }
}

}}} // namespace nw4r::snd::detail

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    volatile int mOldState;
} AutoInterruptLock;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void* GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void* GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);
extern void FreeAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFPQ44nw4r3snd6detail7AxVoice(void*, void*);
extern void FreeVoice__Q44nw4r3snd6detail12VoiceManagerFPQ44nw4r3snd6detail5Voice(void*, void*);
#pragma use_lmw_stmw on
void Free__Q44nw4r3snd6detail5VoiceFv(char* self)
{
    volatile int enabled;
    char *row;
    char *cell;
    int i, j;

    enabled = (volatile int)OSDisableInterrupts();
    if (*(unsigned char *)(self + 0x9c) == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    for (row = self, i = 0; i < *(int *)(self + 0x8c); row += 0x10, i++) {
        for (cell = row, j = 0; j < *(int *)(self + 0x90); cell += 4, j++) {
            void *v = *(void **)(cell + 0xc);
            if (v != 0) {
                FreeAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFPQ44nw4r3snd6detail7AxVoice(GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(), v);
                *(void **)(cell + 0xc) = 0;
            }
        }
    }
    *(int *)(self + 0x8c) = 0;
    FreeVoice__Q44nw4r3snd6detail12VoiceManagerFPQ44nw4r3snd6detail5Voice(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), self);
    *(unsigned char *)(self + 0x9c) = 0;
    OSRestoreInterrupts(enabled + 0);
}
#pragma use_lmw_stmw reset

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Start__Q44nw4r3snd6detail5VoiceFv(unsigned char *p) {
    p[0x9d] = 1;
    p[0x9f] = 0;
    p[0xa2] |= 1;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Pause__Q44nw4r3snd6detail5VoiceFb(unsigned char *state, unsigned int value)
{
    if (state[0x9f] != value) {
        unsigned char flags = state[0xa2];
        state[0x9f] = value;
        state[0xa2] = flags | 2;
    }
}

#pragma pop
#pragma push
typedef struct Obj { char pad[0xc]; struct Inner *p; } Obj;
struct Inner { char pad[0x14]; int v; };
extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_80299D74(Obj *o)
{
    struct Inner *p;

    if (o->p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x23b, (const char *)(lbl_804810C4 + 0x13e));
    p = o->p;
    if (p != 0)
        return (void *)p->v;
    return (void *)1;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055D180;
extern float lbl_8055D184;

void SetVolume__Q44nw4r3snd6detail5VoiceFf(char *p, float x)
{
    float v;
    if (x > lbl_8055D180) {
        v = lbl_8055D180;
    } else if (x < lbl_8055D184) {
        v = lbl_8055D184;
    } else {
        v = x;
    }
    if (v != *(float *)(p + 0x100)) {
        *(float *)(p + 0x100) = v;
        *(unsigned char *)(p + 0xa2) |= 8;
    }
}

void SetVeVolume__Q44nw4r3snd6detail5VoiceFff(char *p, float x, float y)
{
    float a, b;
    if (x > lbl_8055D180) {
        a = lbl_8055D180;
    } else if (x < lbl_8055D184) {
        a = lbl_8055D184;
    } else {
        a = x;
    }
    if (y > lbl_8055D180) {
        b = lbl_8055D180;
    } else if (y < lbl_8055D184) {
        b = lbl_8055D184;
    } else {
        b = y;
    }
    if (b < lbl_8055D184) {
        if (a != *(float *)(p + 0x108)) {
            *(float *)(p + 0x108) = a;
            *(unsigned char *)(p + 0xa2) |= 8;
        }
        return;
    }
    if (b == *(float *)(p + 0x104) && a == *(float *)(p + 0x108)) return;
    *(float *)(p + 0x104) = b;
    *(float *)(p + 0x108) = a;
    *(unsigned char *)(p + 0xa2) |= 8;
}

void SetPitch__Q44nw4r3snd6detail5VoiceFf(char *p, float v)
{
    if (v != *(float *)(p + 0xfc)) {
        *(float *)(p + 0xfc) = v;
        *(unsigned char *)(p + 0xa2) |= 4;
    }
}

void SetPanMode__Q44nw4r3snd6detail5VoiceFQ44nw4r3snd6detail7PanMode(char *p, int v)
{
    if (v != *(int *)(p + 0x10c)) {
        *(int *)(p + 0x10c) = v;
        *(unsigned char *)(p + 0xa2) |= 0x10;
    }
}

void SetPanCurve__Q44nw4r3snd6detail5VoiceFQ44nw4r3snd6detail8PanCurve(char *p, int v)
{
    if (v == *(int *)(p + 0x110)) return;
    *(int *)(p + 0x110) = v;
    *(unsigned char *)(p + 0xa2) |= 0x10;
}

void SetPan__Q44nw4r3snd6detail5VoiceFf(char *p, float v)
{
    if (v != *(float *)(p + 0xa8)) {
        *(float *)(p + 0xa8) = v;
        *(unsigned char *)(p + 0xa2) |= 0x10;
    }
}

void SetSurroundPan__Q44nw4r3snd6detail5VoiceFf(char *p, float v)
{
    if (v != *(float *)(p + 0xac)) {
        *(float *)(p + 0xac) = v;
        *(unsigned char *)(p + 0xa2) |= 0x10;
    }
}

void SetLpfFreq__Q44nw4r3snd6detail5VoiceFf(char *p, float x)
{
    float v;
    if (x > lbl_8055D180) {
        v = lbl_8055D180;
    } else if (x < lbl_8055D184) {
        v = lbl_8055D184;
    } else {
        v = x;
    }
    if (v != *(float *)(p + 0xb0)) {
        *(float *)(p + 0xb0) = v;
        *(unsigned char *)(p + 0xa2) |= 0x20;
    }
}

void SetRemoteFilter__Q44nw4r3snd6detail5VoiceFi(char *p, int v) {
    if (v > 0x7f) v = 0x7f;
    else v = v & ~(v >> 31);
    if (v == *(unsigned char *)(p + 0xa3)) return;
    *(unsigned char *)(p + 0xa3) = v;
    *(unsigned char *)(p + 0xa2) |= 0x80;
}

void SetOutputLine__Q44nw4r3snd6detail5VoiceFi(char *p, int v)
{
    if (v == *(int *)(p + 0xb4)) return;
    *(int *)(p + 0xb4) = v;
    *(unsigned char *)(p + 0xa2) |= 0x10;
}

extern float lbl_8055D180;
extern float lbl_8055D184;
void SetMainOutVolume__Q44nw4r3snd6detail5VoiceFf(char *p, float x)
{
    float v;
    if (x > lbl_8055D180) {
        v = lbl_8055D180;
    } else if (x < lbl_8055D184) {
        v = lbl_8055D184;
    } else {
        v = x;
    }
    if (v != *(float *)(p + 0xb8)) {
        *(float *)(p + 0xb8) = v;
        *(unsigned char *)(p + 0xa2) |= 0x10;
    }
}

void SetMainSend__Q44nw4r3snd6detail5VoiceFf(char *self, float x)
{
    float hi = 1.0f;
    float v = x + hi;
    float r;
    if (v > hi) {
        r = hi;
    } else if (v < 0.0f) {
        r = 0.0f;
    } else {
        r = v;
    }
    if (r != *(float *)(self + 0xbc)) {
        *(float *)(self + 0xbc) = r;
        *(unsigned char *)(self + 0xa2) |= 0x10;
    }
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804810C4[];
extern float lbl_8055D180;
extern float lbl_8055D184;
void SetFxSend__Q44nw4r3snd6detail5VoiceFQ34nw4r3snd6AuxBusf(char *self, int index, float vol)
{
    int ok = index >= 0 && index < 3;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x2c9, lbl_804810C4 + 0x15f, index, 3);
    if (vol > lbl_8055D180)
        vol = lbl_8055D180;
    else if (vol < lbl_8055D184)
        vol = lbl_8055D184;
    if (*(float *)(self + 0xc0 + (index << 2)) != vol)
    {
        *(float *)(self + 0xc0 + (index << 2)) = vol;
        self[0xa2] |= 0x10;
    }
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804810C4[];
extern float lbl_8055D180;
extern float lbl_8055D184;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804810C4[];
extern float lbl_8055D180;
extern float lbl_8055D184;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
void SetRemoteFxSend__Q44nw4r3snd6detail5VoiceFif(char *self, int index, float vol)
{
    float f;
    if (index < 0 || index >= 4)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x2ef, lbl_804810C4 + 0x196, index, 4);
    if (vol > lbl_8055D180)
        f = lbl_8055D180;
    else if (vol < lbl_8055D184)
        f = lbl_8055D184;
    else
        f = vol;
    if (*(float *)(self + 0xec + index * 4) != f)
    {
        *(float *)(self + 0xec + index * 4) = f;
        self[0xa2] |= 0x10;
    }
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x2c];
    float v[6];
} Sub;


extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void SetVoiceOutParam__Q44nw4r3snd6detail5VoiceFiRCQ34nw4r3snd13VoiceOutParam(char *self, int index, float *src)
{
    int ok = 0;

    if (index >= 0 && index <= 4) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x311, lbl_804810C4 + 0x1dd, index, 0, 4);
    }
    {
        float *dst = (float *)(self + index * 0x18);
        float f0 = src[0];
        float f1 = src[1];
        float f2 = src[2];
        float f3 = src[3];
        float f4 = src[4];
        float f5 = src[5];

        dst[0xb] = f0;
        dst[0xc] = f1;
        dst[0xd] = f2;
        dst[0xe] = f3;
        dst[0xf] = f4;
        dst[0x10] = f5;
    }
    self[0xa2] |= 0x3c;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *str, ...);
extern void *GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(void);
extern void ChangeVoicePriority__Q44nw4r3snd6detail12VoiceManagerFPQ44nw4r3snd6detail5Voice(void *, int);
extern void fn_80275398(void **, int);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
void SetPriority__Q44nw4r3snd6detail5VoiceFi(char *self, int level)
{
    char *row;
    char *cell;
    int i;
    int j;
    int ok;

    ok = 0;
    if (level >= 0 && level <= 0xff) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x319, lbl_804810C4 + 0x229, level, 0, 0xff);
    }
    *(int *)(self + 0xa4) = level;
    ChangeVoicePriority__Q44nw4r3snd6detail12VoiceManagerFPQ44nw4r3snd6detail5Voice(GetInstance__Q44nw4r3snd6detail12VoiceManagerFv(), (int)self);
    if (*(int *)(self + 0xa4) == 1) {
        for (row = self, i = 0; i < *(int *)(self + 0x8c); row += 0x10, i++) {
            for (cell = row, j = 0; j < *(int *)(self + 0x90); cell += 4, j++) {
                if (*(void ***)(cell + 0xc) != 0)
                    fn_80275398(*(void ***)(cell + 0xc), 0xf);
            }
        }
    }
}
#pragma global_optimizer reset
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80275398(void **, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void UpdateVoicesPriority__Q44nw4r3snd6detail5VoiceFv(char *grid)
{
    char *row;
    char *cell;
    int i;
    int j;

    if (*(int *)(grid + 0xa4) != 1) {
        for (row = grid, i = 0; i < *(int *)(grid + 0x8c); row += 0x10, i++) {
            for (cell = row, j = 0; j < *(int *)(grid + 0x90); cell += 4, j++) {
                if (*(void ***)(cell + 0xc) != 0)
                    fn_80275398(*(void ***)(cell + 0xc), 0x10);
            }
        }
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80275E4C(void *, void *);

// nw4r::snd::detail::Voice::SetAdpcmLoop(int, const nw4r::snd::detail::AdpcmLoopParam*)
namespace nw4r { namespace snd { namespace detail {

void Voice::SetAdpcmLoop(int idx, const AdpcmLoopParam* arg)
{
    char *self = (char *)this;
    char *p = self + idx * 16;
    int i;

    for (i = 0; i < *(int *)(self + 0x90); i++) {
        void *q = *(void **)(p + 0xc);
        if (q != 0)
            fn_80275E4C(q, (void *)arg);
        p += 4;
    }
}

}}} // namespace nw4r::snd::detail

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8027508C(void *);
// nw4r::snd::detail::Voice::GetCurrentPlayingSample() const
namespace nw4r { namespace snd { namespace detail {

int Voice::GetCurrentPlayingSample() const
{
    char *p = (char *)this;
    void *object = *(void **)(p + 0xc);
    if (object != 0) {
        return fn_8027508C(object);
    }
    return 0;
}

}}} // namespace nw4r::snd::detail

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80274A20(void* obj, void* a, void* b);
#pragma use_lmw_stmw on
void fn_8029A6A0(void* arg0, int arg1, void* arg2, void* arg3) {
    char* p = (char*)arg0 + (arg1 << 4);
    int i;

    for (i = 0; i < *(int*)((char*)arg0 + 0x90); i++) {
        if (*(void**)(p + 0xc) != 0) {
            fn_80274A20(*(void**)(p + 0xc), arg2, arg3);
        }
        p += 4;
    }
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80274B7C(void* obj, void* a, void* b);
#pragma use_lmw_stmw on
void fn_8029A70C(void* arg0, int arg1, void* arg2, void* arg3) {
    char* p = (char*)arg0 + (arg1 << 4);
    int i;

    for (i = 0; i < *(int*)((char*)arg0 + 0x90); i++) {
        if (*(void**)(p + 0xc) != 0) {
            fn_80274B7C(*(void**)(p + 0xc), arg2, arg3);
        }
        p += 4;
    }
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void fn_80274CE4(void* p, void* arg);

typedef struct Grid8029A778 {
    char pad[0xc];
    void* items[8][4];
    int rows;
    int cols;
} Grid8029A778;

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8029A778(Grid8029A778* grid, void* arg) {
    Grid8029A778* row;
    Grid8029A778* cell;
    int i;
    int j;
    for (i = 0, row = grid; i < grid->rows; row = (Grid8029A778*)((char*)row + 0x10), i++) {
        for (cell = row, j = 0; j < grid->cols; cell = (Grid8029A778*)((char*)cell + 4), j++) {
            if (cell->items[0][0] != 0) {
                fn_80274CE4(cell->items[0][0], arg);
            }
        }
    }
}
#pragma pop

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80274D8C(void* obj, void* a, void* b);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8029A7F8(void* arg0, int arg1, void* arg2, void* arg3) {
    char* p = (char*)arg0 + (arg1 << 4);
    int i;

    for (i = 0; i < *(int*)((char*)arg0 + 0x90); i++) {
        if (*(void**)(p + 0xc) != 0) {
            fn_80274D8C(*(void**)(p + 0xc), arg2, arg3);
        }
        p += 4;
    }
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void fn_802753AC(void* p, void* arg);

typedef struct Grid8029A864 {
    char pad[0xc];
    void* items[8][4];
    int rows;
    int cols;
} Grid8029A864;

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8029A864(Grid8029A864* grid, void* arg) {
    Grid8029A864* row;
    Grid8029A864* cell;
    int i;
    int j;
    for (i = 0, row = grid; i < grid->rows; row = (Grid8029A864*)((char*)row + 0x10), i++) {
        for (cell = row, j = 0; j < grid->cols; cell = (Grid8029A864*)((char*)cell + 4), j++) {
            if (cell->items[0][0] != 0) {
                fn_802753AC(cell->items[0][0], arg);
            }
        }
    }
}
#pragma pop

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;

typedef struct {
    u8 pad[0x100];
    float unk100;
    int unk8c;
    int unk90;
    float unk104;
    float unk108;
} SndMgr;

extern float lbl_8055D180;
extern SndMgr *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern float GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv(void);

extern void fn_802767C4(u8 *self, float a, float b);
void fn_8029A8E4(SndMgr *self)
{
    float scale;
    float a;
    float b;
    u8 *p;
    u8 *q;
    int i;
    int j;

    scale = lbl_8055D180 * self->unk100;
    scale = scale * GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv();
    p = (u8 *)self + 0x2c;
    i = 0;
    while (i < self->unk90) {
        q = (u8 *)self + i * 4;
        a = scale * *(float *)p * self->unk108;
        b = scale * *(float *)p * self->unk104;
        j = 0;
        while (j < self->unk8c) {
            if (*(u32 *)(q + 0xc) != 0)
                fn_802767C4(q + 0xc, a, b);
            q += 0x10;
            j++;
        }
        p += 0x18;
        i++;
    }
}

#pragma pop

}
