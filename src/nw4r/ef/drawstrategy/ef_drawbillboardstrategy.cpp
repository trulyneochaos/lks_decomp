// Merged from 5 source pieces in address order.

// --- src/nw4r/ef/drawstrategy/ef_drawbillboardstrategy.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3
{
    float x, y, z;
} Vec3;

extern "C" {
extern float lbl_8055EA44;
extern float FrSqrt__Q24nw4r4mathFf(float);
}
extern "C" int fn_803501EC(float *out, float *a, float *b)
{
    float len;
    int r;

    out[0] = b[0xac / 4] - a[0xa4 / 4];
    out[2] = b[0xb4 / 4] - a[0xac / 4];
    len = out[1] * out[1] + out[2] * out[2];
    if (len < lbl_8055EA44) {
        r = 0;
    } else {
        float s = FrSqrt__Q24nw4r4mathFf(len);
        out[0] *= s;
        out[1] *= s;
        out[2] *= s;
        r = 1;
    }
    if (!r) {
        out[0] = a[0x98 / 4];
        out[1] = a[0x9c / 4];
        out[2] = a[0xa0 / 4];
    }
    return r;
}
#pragma pop

// --- src/nw4r/ef/drawstrategy/ef_drawbillboardstrategy_803502A8.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma scheduling off
extern "C" void fn_803502A8(float *position, const void *object)
{
    const float *source = (const float *)((const unsigned char *)object + 0x98);

    position[0] = source[0];
    position[1] = source[1];
    position[2] = source[2];
}
#pragma scheduling reset
#pragma pop

// --- src/nw4r/ef/drawstrategy/ef_drawbillboardstrategy_803502C4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

 
typedef struct Vec2 { float x; float y; } Vec2;

extern "C" {
extern float lbl_8055EA44;
extern float FrSqrt__Q24nw4r4mathFf(float);
}
extern "C" void fn_803502C4(float *v, void *arg1, void *arg2)
{
    char *p = *(char **)arg1;
    int idx = *(unsigned short *)(p + 0x42);
    struct V { float x, y; };
    struct V *o = (struct V *)v;
    int *e = *(int **)((char *)arg2 + idx);

    while (e != 0) {
        if (*(int *)((char *)e + 0xc) == 1) {
            break;
        }
        e = *(int **)((char *)e + idx);
    }

    if (e != 0) {
        o->x = *(float *)((char *)e + 0xac) - *(float *)((char *)arg2 + 0xac);
        o->y = *(float *)((char *)e + 0xb0) - *(float *)((char *)arg2 + 0xb0);
    } else {
        o->x = *(float *)((char *)arg2 + 0xac) - *(float *)((char *)arg1 + 0xa4);
        o->y = *(float *)((char *)arg2 + 0xb0) - *(float *)((char *)arg1 + 0xac);
    }

    {
        float len = o->x * o->x + o->y * o->y;
        int ok = 0;

        if (len >= lbl_8055EA44) {
            float r = FrSqrt__Q24nw4r4mathFf(len);

            o->x *= r;
            o->y *= r;
            ok = 1;
        }
        if (!ok) {
            o->x = *(float *)((char *)arg1 + 0x98);
            o->y = *(float *)((char *)arg1 + 0x9c);
            v[2] = *(float *)((char *)arg1 + 0xa0);
        }
    }
}
#pragma pop

// --- src/nw4r/ef/drawstrategy/ef_drawbillboardstrategy_803503D4.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop

// --- src/nw4r/ef/drawstrategy/ef_drawbillboardstrategy_8035063C.c
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern void __dl__FPv(void *);
void *fn_8035063C(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
}
#pragma pop
