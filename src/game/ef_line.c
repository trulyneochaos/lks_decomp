// ef_line.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8034B5C4.c
#pragma push
extern char lbl_8048F6CC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_8037FB6C(float *out, float *val, float x);
extern void fn_80371CB4(void *self, void *pts, void *n, void *a, float *b, float *c, float *d);
extern unsigned short fn_8037230C(void *self, float range, unsigned short value, char *obj);
extern float lbl_8055E948;
extern float lbl_8055E94C;
extern float lbl_8055E950;
extern float lbl_8055E954;
extern float lbl_8055E958;
extern const double lbl_8055E960;
extern const double lbl_8055E968;

typedef struct
{
    float x, y, z;
} Vec;

typedef struct
{
    float x, y, z, w;
} Vec4;

typedef struct
{
    unsigned int mEmitterCounter;
    unsigned char mUnk0;
    unsigned char mUnk1;
    unsigned char mUnk2;
    unsigned char mUnk3;
    unsigned char mUnk4;
    unsigned char mUnk5;
    unsigned char mAmplitude;
    unsigned char mUnk7;
    float mMtx[0x10];
    Vec mPos;
    Vec mVel;
    Vec mUnk98;
    float mUnkA4;
    float mUnkA8;
    float mUnkAC;
    float mUnkB0;
    float mUnkB4;
    unsigned char mUnkB8[0x34];
    float mUnkEC;
    unsigned char mUnkF0[0xc];
    float mUnkFC;
} Emitter;

typedef struct
{
    unsigned char pad[0x18];
    void *vtable;
} Child;
#pragma pop
