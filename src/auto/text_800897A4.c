// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#define DEG_TO_RAD(a) ((a) * 0.01745329252f)

typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z; } SAng;

extern void sincos_deg(float *sinOut, float *cosOut, float deg);

void fn_800897A4(V3 *dst, const V3 *src, const SAng *ang)
{
    float a = sin(DEG_TO_RAD(ang->x));
    float b = cos(DEG_TO_RAD(ang->x));
    float c = sin(DEG_TO_RAD(ang->y));
    float d = cos(DEG_TO_RAD(ang->y));
    float e = sin(DEG_TO_RAD(ang->z));
    float f = cos(DEG_TO_RAD(ang->z));

    dst->x = src->x + c * (a * f);
    dst->y = src->y + a * b;
    dst->z = src->z + d * (b * e);
}
