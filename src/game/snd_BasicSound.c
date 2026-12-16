// snd_BasicSound.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 31 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80279B7C.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern const float lbl_8055CEE0;
extern const float lbl_8055CEE4;
extern char lbl_804A8EC8[];
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma pop
typedef struct BasicSoundA01C {
    char pad0[0x68];
    float f68;
    float f6c;
    int i70;
    int i74;
    char pad78[4];
    int i7c;
    unsigned char b80;
} BasicSoundA01C;

// --- auto/text_80279CD8.c
#pragma push
#pragma optimize_for_size on
extern const float lbl_8055CEE0;
extern const float lbl_8055CEE4;
extern const double lbl_8055CEE8;
#pragma optimize_for_size on
typedef struct BasicSoundU {
    char pad0[0x30];
    float f30, f34, f38, f3c, f40, f44;
    int i48;
    char pad4c[0x0c];
    float speed, volume, f60, f64, f68, f6c, f70, f74;
    unsigned char b78, b79, b7a, b7b;
    int i7c;
    unsigned char b80;
    char pad81[3];
    int i84, i88;
    char pad8c[8];
    float f94, f98;
    int i9c, ia0;
    float fa4, fa8, fac, fb0, fb4;
    int ib8;
    float fbc, fc0, fc4, fc8, fcc, fd0, fd4, fd8, fdc;
} BasicSoundU;
#pragma pop

// --- auto/text_80279E1C.c
#pragma push
#pragma optimize_for_size on
void fn_80279B7C(char *self, int priority, unsigned char *arg)
{
    int ok = 0;
    int z = 0;

    *(char **)(self + 0x0) = lbl_804A8EC8;
    *(int *)(self + 4) = z;
    *(int *)(self + 8) = z;
    *(int *)(self + 0xc) = z;
    *(int *)(self + 0x10) = z;
    *(int *)(self + 0x14) = z;
    *(int *)(self + 0x18) = z;
    *(int *)(self + 0x1c) = z;
    *(int *)(self + 0x20) = z;
    *(int *)(self + 0x24) = z;
    *(int *)(self + 0x28) = z;
    *(int *)(self + 0x2c) = z;
    *(float *)(self + 0x30) = lbl_8055CEE0;
    *(float *)(self + 0x34) = lbl_8055CEE0;
    *(float *)(self + 0x38) = lbl_8055CEE4;
    *(float *)(self + 0x3c) = lbl_8055CEE4;
    *(float *)(self + 0x40) = lbl_8055CEE4;
    *(float *)(self + 0x44) = lbl_8055CEE4;
    *(int *)(self + 0x48) = z;
    *(float *)(self + 0x4c) = lbl_8055CEE0;
    *(float *)(self + 0x50) = lbl_8055CEE0;
    *(float *)(self + 0x54) = lbl_8055CEE4;
    *(float *)(self + 0x58) = lbl_8055CEE4;
    *(float *)(self + 0x5c) = lbl_8055CEE4;
    *(int *)(self + 0x60) = z;
    *(int *)(self + 0x64) = z;
    *(float *)(self + 0x68) = lbl_8055CEE4;
    *(float *)(self + 0x6c) = lbl_8055CEE4;
    *(int *)(self + 0x70) = z;
    *(int *)(self + 0x74) = z;
    *(int *)(self + 0x90) = -1;
    *(float *)(self + 0x94) = lbl_8055CEE4;
    *(float *)(self + 0x98) = lbl_8055CEE4;
    *(int *)(self + 0x9c) = z;
    *(int *)(self + 0xa0) = z;
    *(int *)(self + 0xe0) = z;
    *(int *)(self + 0xe4) = z;
    *(int *)(self + 0xe8) = z;
    *(int *)(self + 0xec) = z;
    *(int *)(self + 0xf0) = z;
    *(int *)(self + 0xf4) = z;
    *(int *)(self + 0xf8) = z;
    *(int *)(self + 0xfc) = z;
    if (priority >= 0 && priority <= 0x7f)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x32, lbl_80479FC0 + 0x13, priority, 0, 0x7f);
    *(int *)(self + 0x1c) = z;
    *(int *)(self + 0x20) = z;
    *(int *)(self + 0x24) = z;
    *(int *)(self + 0x28) = z;
    *(int *)(self + 0x2c) = z;
    *(unsigned char *)(self + 0x8d) = 1;
    *(unsigned char *)(self + 0x8c) = priority;
    *(unsigned char **)(self + 0x48) = arg;
}

void fn_80279CD8(BasicSoundU *self, int flag)
{
    float speed;
    self->i7c = 0;
    self->b80 = 0;
    self->b78 = 0;
    self->b79 = 0;
    self->b7a = 0;
    self->b7b = 0;
    self->i84 = 0;
    self->i88 = 0;
    self->speed = 0.0f;
    self->volume = 0.0f;
    *(int *)((char *)self + 0x60) = 0;
    *(int *)((char *)self + 0x64) = 0;
    self->f68 = lbl_8055CEE0;
    self->f6c = lbl_8055CEE0;
    *(int *)((char *)self + 0x70) = 0;
    *(int *)((char *)self + 0x74) = 0;
    if (flag > 0) {
        speed = ((float)flag - (float)lbl_8055CEE8) / (float)lbl_8055CEE8;
        speed = speed + 0.0f;
    } else {
        speed = 0.0f + 0.0f;
    }
    self->speed = speed;
    self->volume = lbl_8055CEE0;
    *(int *)((char *)self + 0x60) = 1;
    *(int *)((char *)self + 0x64) = 0;
    self->fa4 = lbl_8055CEE0;
    self->fb0 = lbl_8055CEE0;
    self->fa8 = lbl_8055CEE4;
    self->fac = lbl_8055CEE4;
    self->f94 = lbl_8055CEE0;
    self->f98 = lbl_8055CEE0;
    self->i9c = 0;
    self->ia0 = 0;
    self->fb4 = lbl_8055CEE4;
    if (*(int *)((char *)self + 0x10) != 0) {
        self->ib8 = *(int *)(*(int *)((char *)self + 0x10) + 0x34);
    }
    self->fbc = lbl_8055CEE0;
    self->fc0 = lbl_8055CEE4;
    self->fc4 = lbl_8055CEE4;
    self->fc8 = lbl_8055CEE4;
    self->fcc = lbl_8055CEE4;
    self->fd0 = lbl_8055CEE0;
    self->fd4 = lbl_8055CEE0;
    self->fd8 = lbl_8055CEE0;
    self->fdc = lbl_8055CEE0;
    self->f30 = lbl_8055CEE0;
    self->f34 = lbl_8055CEE0;
    self->f38 = lbl_8055CEE4;
    self->f3c = lbl_8055CEE4;
    self->f40 = lbl_8055CEE4;
    self->f44 = lbl_8055CEE4;
    self->i48 = 0;
}

void StartPrepared__Q44nw4r3snd6detail10BasicSoundFv(unsigned char *state)
{
    if (state[0x79] == 0) {
        state[0x78] = 1;
    }
}

#pragma optimize_for_size on
void fn_8027A01C(BasicSoundA01C *self, int arg, int arg2)
{
    float v;
    int n;

    if (arg != 0) {
        switch (self->i7c) {
        case 0:
        case 1:
        case 3:
            if (self->i74 < self->i70)
                v = self->f68 + (float)(unsigned)self->i74 * (self->f6c - self->f68) / (float)(unsigned)self->i70;
            else
                v = self->f6c;
            n = (int)((float)arg2 * v);
            if (n <= 0)
                n = 1;
            if (self->i74 < self->i70)
                v = self->f68 + (float)(unsigned)self->i74 * (self->f6c - self->f68) / (float)(unsigned)self->i70;
            else
                v = self->f6c;
            self->f68 = v;
            self->f6c = lbl_8055CEE4;
            self->i70 = n;
            self->i74 = 0;
            self->i7c = 1;
            self->b80 = 0;
            break;
        case 2:
            break;
        default:
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0xc4, lbl_80479FC0 + 0x55, 0, 0);
            break;
        }
    } else {
        switch (self->i7c) {
        case 0:
            break;
        case 1:
        case 3:
            if (self->i74 < self->i70)
                v = self->f68 + (float)(unsigned)self->i74 * (self->f6c - self->f68) / (float)(unsigned)self->i70;
            else
                v = self->f6c;
            n = (int)((float)arg2 * (lbl_8055CEE0 - v));
            if (n <= 0)
                n = 1;
            if (self->i74 < self->i70)
                v = self->f68 + (float)(unsigned)self->i74 * (self->f6c - self->f68) / (float)(unsigned)self->i70;
            else
                v = self->f6c;
            self->f68 = v;
            self->f6c = lbl_8055CEE0;
            self->i70 = n;
            self->i74 = 0;
            self->i7c = 3;
            self->b80 = 1;
            break;
        case 2:
            break;
        default:
            Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0xd8, lbl_80479FC0 + 0x55, 0, 0);
            break;
        }
    }
}
// --- auto/text_80279E34.c
#pragma push
#pragma optimize_for_size on
extern const float lbl_8055CEE4;
#pragma pop

// --- auto/text_8027A01C.c
#pragma push
#pragma optimize_for_size on
extern const float lbl_8055CEE0;
extern const float lbl_8055CEE4;
extern const double lbl_8055CEE8;
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma pop

// --- auto/text_8027A2C4.c
#pragma push
int fn_8027A2C4(char *p)
{
    int state = *(int *)(p + 0x7c);
    int result = 1;
    if (state != 1 && state != 2)
        result = 0;
    return result;
}
#pragma pop

// --- auto/text_8027A2E4.c
#pragma push

#pragma pop

// --- auto/text_8027A8E8.c
#pragma push
void fn_8027A8E8(int* s) {
    if (s[0x64 / 4] < s[0x60 / 4]) {
        s[0x64 / 4]++;
    }
    if (s[0xa0 / 4] < s[0x9c / 4]) {
        s[0xa0 / 4]++;
    }
}

void fn_8027A91C(struct BasicSoundA91C *self)
{
    return;
}

#pragma pop

// --- auto/text_8027A91C.c
#pragma push
typedef struct SoundParamA91C {
    float volume;
    float pitch;
    float pan;
    float surroundPan;
    float fxSend;
    float lpf;
    int priority;
} SoundParamA91C;
#pragma pop
#pragma push
typedef struct BasicSoundPlayerA91C {
    char pad0[0x30];
    float f30;
    float f34;
    float f38;
    float f3c;
    float f40;
    float f44;
    int i48;
    int i4c;
    float f50;
    float f54;
    float f58;
    float f5c;
} BasicSoundPlayerA91C;

typedef struct BasicSoundA91C {
    void **vt;
    int i4;
    int i8;
    int ic;
    BasicSoundPlayerA91C *p10;
    int i14;
    int i18;
    int i1c;
    int i20;
    int i24;
    SoundParamA91C param;
    int i44;
    float f48;
    int i4c;
    int i50;
    int i54;
    float f58;
    float f5c;
    int i60;
    int i64;
    float f68;
    float f6c;
    int i70;
    int i74;
    int i78;
    int i7c;
    char pad80[0x14];
    float f94;
    float f98;
    int i9c;
    int ia0;
    float fa4;
    float fa8;
    float fac;
    float fb0;
    float fb4;
    int ib8;
    float fbc;
    float fc0;
    float fc4;
    float fc8;
    float fcc;
    float fd0;
    float fd4;
    float fd8;
    float fdc;
} BasicSoundA91C;

typedef struct BasicSoundA91CRet {
    char pad0[4];
    float f4;
    float f8;
    float fc;
    float f10;
    float f14;
    char pad18x[4];
    char pad18[4];
    int i1c;
    float f20;
    float f24;
} BasicSoundA91CRet;

typedef struct BasicSoundVTA91C {
    void (*f0)(void);
    void (*f4)(void);
    void (*f8)(void);
    void (*fc)(void);
    void (*f10)(void);
    void (*f14)(void);
    void (*f18)(void);
    void (*f1c)(void);
    void (*f20)(void);
    void (*f24)(BasicSoundA91CRet *);
} BasicSoundVTA91C;

extern float fn_802909AC(void *self, int index);
extern void fn_80279920(void *self, int idx, float v);
extern void fn_8027980C(void *self, int idx, float v);
#pragma pop

// --- auto/text_8027ACB4.c
#pragma push
typedef struct VT8027ACB4 {
    void (*f0)(void);
    void (*f4)(void);
    void (*f8)(void);
    void (*fc)(void);
    void (*f10)(void *);
    void (*f14)(void);
    void (*f18)(void);
    void (*f1c)(void);
    void (*f20)(void);
    void (*f24)(void);
} VT8027ACB4;

typedef struct Obj8027ACB4 {
    VT8027ACB4 *vt;
    int i4;
    void *h8;
    void *hc;
    void *p10;
    void *p14;
    void *p18;
    void *p1c;
    void *p20;
    void *p24;
    void *p28;
    void *p2c;
    char pad30[0x49];
    unsigned char b79;
    unsigned char b7a;
    unsigned char b7b;
    char pad7c[0x14];
    int i90;
    char pad94[0x38];
    int iCC;
    char padD0[0xcc];
    int v[7];
} Obj8027ACB4;

typedef struct VTP8027ACB4 {
    void (*f0)(void);
    void (*f4)(void);
    void (*f8)(void);
    void (*fc)(void);
    void (*f10)(void *, void *);
} VTP8027ACB4;

typedef struct Par8027ACB4 {
    VTP8027ACB4 *vt;
    void *p4;
    void *p8;
    void *pc;
} Par8027ACB4;

typedef struct R8027ACB4 {
    char pad[0x4];
    float x4;
    char pad8[0xc];
} R8027ACB4;

extern void DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
extern void fn_8029170C(void *, void *);
extern void fn_80291124(void *, void *);
extern void fn_8027EA68(void *, void *);
#pragma pop

// --- auto/text_8027AE20.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8027AE20(char *self, int arg)
{
    if (arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x23e, lbl_80479FC0 + 0x6f);
    }
    if (*(int *)(self + 4) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x23f, lbl_80479FC0 + 0x94);
    }
    *(int *)(self + 4) = arg;
}
#pragma pop

// --- auto/text_8027AE9C.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8027AE9C(char *self, unsigned int arg)
{
    if (arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x24f, lbl_80479FC0 + 0x6f);
    }
    if (arg != *(unsigned int *)(self + 4)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x250, lbl_80479FC0 + 0xbe);
    }
    *(int *)(self + 4) = 0;
}
#pragma pop

// --- auto/text_8027AF1C.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8027AF1C(void *p, int v)
{
    if (v == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x261, lbl_80479FC0 + 0xe8);
    if (*(int *)((char *)p + 0x10) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x262, lbl_80479FC0 + 0x10f);
    *(int *)((char *)p + 0x10) = v;
}
#pragma pop

// --- auto/text_8027AF98.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8027AF98(unsigned int *self, unsigned int p) {
    if (p == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x272, lbl_80479FC0 + 0xe8);
    if (p != self[4]) Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x273, lbl_80479FC0 + 0x13a);
    self[4] = 0;
}
#pragma pop

// --- auto/text_8027B018.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8027B018(char *self, int arg)
{
    if (arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x284, lbl_80479FC0 + 0x167);
    }
    if (*(int *)(self + 0x14) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x285, lbl_80479FC0 + 0x18d);
    }
    *(int *)(self + 0x14) = arg;
}
#pragma pop

// --- auto/text_8027B094.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

void fn_8027B094(unsigned int *self, unsigned int p) {
    if (p == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x295, lbl_80479FC0 + 0x167);
    if (p != self[5]) Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x296, lbl_80479FC0 + 0x1b7);
    self[5] = 0;
}
#pragma pop

// --- auto/text_8027B114.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8027B114(char *self, int arg)
{
    if (arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x2a7, lbl_80479FC0 + 0x1e2);
    }
    if (*(int *)(self + 0x18) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x2a8, lbl_80479FC0 + 0x20c);
    }
    *(int *)(self + 0x18) = arg;
}
#pragma pop

// --- auto/text_8027B190.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8027B190(char *self, int arg)
{
    if (arg == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x2b8, lbl_80479FC0 + 0x1e2);
    }
    if (arg != *(unsigned int *)(self + 0x18)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x2b9, lbl_80479FC0 + 0x23a);
    }
    *(int *)(self + 0x18) = 0;
}
#pragma pop

// --- auto/text_8027B210.c
#pragma push
unsigned char fn_8027B210(unsigned char *p)
{
    return p[0x8d];
}
#pragma pop

// --- auto/text_8027B218.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80290A30(int, void *);
void fn_80279E34(BasicSoundU *self, int arg);
typedef struct VT8027B218 { char pad[0x2c]; void (*f)(int *); } VT8027B218;
#pragma global_optimizer off
void fn_8027B218(int *self, int index)
{
    int ok = 0;
    if (index >= 0 && index <= 0x7f) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x2f4, lbl_80479FC0 + 0x13, index, 0, 0x7f);
    }
    *(unsigned char *)((char *)self + 0x8c) = index;
    if (self[4] != 0) {
        fn_80290A30(self[4], self);
    }
    ((void (*)(int *))((void **)*(void **)self)[0xb])(self);
}
#pragma global_optimizer reset
#pragma pop

// --- auto/text_8027B2BC.c
#pragma push
void fn_8027B2BC(void) {}
#pragma pop

// --- auto/text_8027B2C0.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const float lbl_8055CEE0;
extern const float lbl_8055CEE4;
#pragma optimize_for_size on
void fn_8027B2C0(void *p, float x)
{
    float value;
    if (!(x >= *(const volatile float *)&lbl_8055CEE4))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x309, lbl_80479FC0 + 0x26d);
    if (x > lbl_8055CEE0)
        value = lbl_8055CEE0;
    else if (x < lbl_8055CEE4)
        value = lbl_8055CEE4;
    else
        value = x;
    *(float *)((char *)p + 0xa4) = value;
}

extern const double lbl_8055CEE8;
void fn_8027B34C(char *self, float f, int v)
{
    float cur;
    float speed;
    float scale;
    int start, end;
    float x;

    if (!(f >= lbl_8055CEE4)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x318, lbl_80479FC0 + 0x26d);
    }
    if (f > lbl_8055CEE0) {
        x = lbl_8055CEE0;
    } else if (f < lbl_8055CEE4) {
        x = lbl_8055CEE4;
    } else {
        x = f;
    }
    start = *(int *)(self + 0x9c);
    end = *(int *)(self + 0xa0);
    if (start > end) {
        cur = *(float *)(self + 0x98);
        speed = *(float *)(self + 0x94);
        scale = cur - speed;
        *(float *)(self + 0x94) = speed + (float)(end - start) * scale / (float)(end - start);
    }
    *(float *)(self + 0x98) = x;
    *(int *)(self + 0x9c) = v;
    *(int *)(self + 0xa0) = 0;
}

#pragma optimize_for_size reset
#pragma pop

// --- auto/text_8027B34C.c
#pragma push

#pragma pop

// --- auto/text_8027B454.c
#pragma push
extern char lbl_80479FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

void fn_8027B454(void *p, float x)
{
    if (!(x >= 0.0f))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x327, lbl_80479FC0 + 0x292);
    *(float *)((char *)p + 0xb0) = x;
}
#pragma pop

// --- auto/text_8027B4BC.c
#pragma push
void fn_8027B4BC(void* p, unsigned int v) {
    *(unsigned int*)((char*)p + 0xb8) = v;
}
#pragma pop

// --- auto/text_8027B4C4.c
#pragma push
extern char lbl_80479FC0[];


void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma optimize_for_size on
void fn_8027B4C4(char *self, int idx, float value)
{
    int ok = 0;
    if (idx >= 0) {
        if (idx < 4) {
            ok = 1;
        }
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x38d, lbl_80479FC0 + 0x2b6, idx, 0, 4);
    }
    if (!(value >= (*(float *)&lbl_8055CEE4))) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x38e, lbl_80479FC0 + 0x26d);
    }
    if (value > (*(float *)&lbl_8055CEE0)) {
        goto out;
    } else {
        if (value < (*(float *)&lbl_8055CEE4)) {
            goto out;
        }
    }
    *(float *)(self + idx * 4 + 0xd0) = value;
out:
    return;
}
#pragma optimize_for_size reset

// --- auto/text_8027B5A8.c
#pragma push
#pragma global_optimizer off
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80479FC0[];
void fn_8027B5A8(char *self, int idx, float value)
{
    int ok = 0;

    if (idx >= 0 && idx < 3)
        ok = 1;
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x3ad, lbl_80479FC0 + 0x2fd, idx, 0, 3);
    }
    *(float *)(self + idx * 4 + 0xc4) = value;
}

void fn_8027B638(int *self, int v)
{
    int *r = ((int *(*)(int *))(*(void **)((char *)*(void **)self + 0x24)))(self);
    r[6] = v;
}

#pragma pop

typedef struct VTB {
    void *s[9];
    int *(*f)(int *);
    void *t[3];
    void (*g)(int *);
} VTB;

// --- auto/text_8027B638.c
#pragma push

#pragma pop

// --- auto/text_8027B674.c
#pragma push
typedef struct R8027B674 { char pad[0x28]; int v; } R8027B674;
typedef struct VT8027B674 { void *s[9]; R8027B674 *(*f)(void *); } VT8027B674;
typedef struct Obj8027B674 { VT8027B674 *vt; } Obj8027B674;
void fn_8027B674(Obj8027B674 *p, int v) {
    R8027B674 *r = p->vt->f(p);
    r->v = v;
}

void SetPanMode__Q44nw4r3snd6detail10BasicSoundFQ34nw4r3snd7PanMode(int *self, int v)
{
    int *r = (*((int *(**)(int *))(*(char **)self + 0x24)))(self);
    r[0xb] = v;
}

extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *memcpy(void *, const void *, unsigned long);
void fn_8027B6EC(char *self, char *arg)
{
    int result;

    if (*(int *)(arg + 8) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x408, lbl_80479FC0 + 0x334);
    }
    result = (*(int (**)(char *, void *))(*(char **)(arg + 8) + 0xc))(arg, *(void **)(arg + 0x10));
    if (result == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_80479FC0, 0x40b, lbl_80479FC0 + 0x378);
        return;
    }
    memcpy(*(void **)(arg + 0xc), *(void **)(arg + 0x10), result);
    *(int *)(self + 0x1c) = *(int *)(arg + 0);
    *(int *)(self + 0x20) = *(int *)(arg + 4);
    *(int *)(self + 0x24) = *(int *)(arg + 8);
    *(int *)(self + 0x28) = *(int *)(arg + 0xc);
    *(int *)(self + 0x2c) = *(int *)(arg + 0x10);
    *(int *)(self + 0x28) = result;
    if (*(int *)(arg + 0) != 0) {
        if ((*(int (**)(char *, int, void *))(*(char **)arg + 0x14))(arg, result, *(void **)(self + 0x90)) > 4)
            self[0x8d] = 4;
    }
}

#pragma pop

// --- auto/text_8027B6B0.c
#pragma push

#pragma pop

// --- auto/text_8027B6EC.c
#pragma push
#pragma pop
