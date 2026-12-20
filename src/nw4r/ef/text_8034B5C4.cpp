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
    Vec mPos;
    Vec mVel;
    Vec mUnk18;
    Vec mUnk24;
    unsigned char mUnk30[0x18];
    float mUnk48;
    float mUnk4C;
    float mUnk50;
    float mUnk54;
    float mUnk58;
    float mUnk5C;
    float mUnk60;
    float mUnk64;
    unsigned char mUnk66;
    unsigned char mAmplitude;
    unsigned char mUnk68[0x5c];
    unsigned char mUnkC4;
    unsigned char mUnkC5[0x1b];
    unsigned short mUnkE8;
    unsigned char mUnkEA[2];
    unsigned int mEmitterCounter;
    unsigned char mUnkF0[0xc];
    Vec mUnkFC;
} Emitter;

typedef struct
{
    unsigned char pad[0x14];
    void *vtable;
} Child;
#pragma pop

void fn_8034B5C4(void *self, unsigned int em, float ndc, int pCount, int flags, Vec4 *params,
                float alpha, void *shapePtr, void *obj, void *info)
{
    Emitter *e = (Emitter *)self;
    Emitter *child = (Emitter *)em;
    Vec4 *par = (Vec4 *)params;
    Vec pos, work1, work2, work3;
    Vec t0, t1, t2;
    float fA, fB, fC, ratio, t;
    int i;

    if (!(((((((em & 0xff000000U) == 0x80000000U ||
              ((em & 0xff800000U) == 0x81000000U) != 0 ||
              (em & 0xf8000000U) == 0x90000000U) != 0 ||
             (em & 0xff000000U) == 0xc0000000U) != 0 ||
            (em & 0xff800000U) == 0xc1000000U) != 0 ||
           (em & 0xf8000000U) == 0xd0000000U) != 0 ||
          (em & 0xffffc000U) == 0xe0000000U) != 0)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048F6CC, 0x2a, lbl_8048F6CC + 0xc, em);
    }
    if (!((((((((unsigned int)params & 0xff000000U) == 0x80000000U ||
              (((unsigned int)params & 0xff800000U) == 0x81000000U) != 0 ||
              ((unsigned int)params & 0xf8000000U) == 0x90000000U) != 0 ||
             ((unsigned int)params & 0xff000000U) == 0xc0000000U) != 0 ||
            ((unsigned int)params & 0xff800000U) == 0xc1000000U) != 0 ||
           ((unsigned int)params & 0xf8000000U) == 0xd0000000U) != 0 ||
          ((unsigned int)params & 0xffffc000U) == 0xe0000000U) != 0)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048F6CC, 0x2b, lbl_8048F6CC + 0x3d, params);
    }
    if (!((((((((unsigned int)shapePtr & 0xff000000U) == 0x80000000U ||
              (((unsigned int)shapePtr & 0xff800000U) == 0x81000000U) != 0 ||
              ((unsigned int)shapePtr & 0xf8000000U) == 0x90000000U) != 0 ||
             ((unsigned int)shapePtr & 0xff000000U) == 0xc0000000U) != 0 ||
            ((unsigned int)shapePtr & 0xff800000U) == 0xc1000000U) != 0 ||
           ((unsigned int)shapePtr & 0xf8000000U) == 0xd0000000U) != 0 ||
          ((unsigned int)shapePtr & 0xffffc000U) == 0xe0000000U) != 0)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048F6CC, 0x2c, lbl_8048F6CC + 0x6e, shapePtr);
    }
    if (pCount < 1)
        return;

    for (i = 0; i < pCount; i++) {
        if ((flags & 0x2000) == 0) {
            unsigned int v = e->mEmitterCounter * 0x343fd + 0x269ec3;
            e->mEmitterCounter = v;
            ratio = ((float)(v >> 16) - (float)0x43300000) / 65536.0f;
        } else if (pCount > 1) {
            ratio = ((float)i - (float)0x43300000) / ((float)(pCount - 1) - (float)0x43300000);
        } else {
            ratio = 0.0f;
        }
        if ((flags & 0x100) != 0)
            ratio = 0.5f - ratio;

        t = ratio * par->x;
        fn_8037FB6C(&work1.x, &t1.x, par->y);
        fn_8037FB6C(&work2.x, &t2.x, par->z);
        fn_8037FB6C(&work3.x, &t0.x, par->w);

        fA = work3.x * work2.x - work2.x * work3.x;
        fB = work3.x * work1.y - work1.x * work3.y;
        fC = work3.x * work3.x * work1.x - work1.x * work3.x;
        pos.x = t * fC;
        pos.y = t * fA;
        pos.z = t * fB;

        t1.y = 0.0f;
        t0.x = 0.0f;
        t0.y = 1.0f;
        t0.z = 0.0f;

        t1.z = pos.x;
        t1.y = pos.y;
        t1.x = pos.z;

        fn_80371CB4(e, &work1.x, child, &work2.x, &t0.x, &t1.x, &pos.x);

        {
            unsigned int v = e->mEmitterCounter * 0x343fd + 0x269ec3;
            e->mEmitterCounter = v;
            ratio = ((float)(v >> 16) - (float)0x43300000) / 65536.0f;
        }

        t2 = pos;
        t1.z = t2.x;
        t1.x = t2.z;
        t0 = work1;

        {
            unsigned short id = fn_8037230C((char *)obj, alpha, 0, (char *)obj);
            int amp = e->mAmplitude;
            float f = (float)amp - (float)0x43300000;
            f = f * 0.01f;
            f = f * ratio + 1.0f;
            {
                Child *c = (Child *)child;
                ((void (*)(void *, unsigned short, float *, float *, int, float, float, float,
                           unsigned short))(((void ***)c->vtable)[5]))(
                    c, id, &t0.x, &t1.x, (int)obj, f, e->mPos.x, e->mPos.y,
                    *(unsigned short *)((char *)e + 0xe8));
            }
        }
    }
}
