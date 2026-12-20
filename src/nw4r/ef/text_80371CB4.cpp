// ef_emitterform.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80371CB4.c
#pragma push

#pragma pop

// --- auto/text_8037230C.c
#pragma push

#pragma pop

extern char lbl_80491570[];
extern float lbl_8055EBF0;
extern float lbl_8055EBF4;
extern float lbl_8055EC00;
extern float lbl_8055EC18;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
typedef struct EfVec3 { float x, y, z; } EfVec3;
extern float lbl_8055EBF8;
extern float lbl_8055EBFC;
extern float lbl_8055EC04;
extern void fn_8037FB6C(float *a, float *b, float ang);
extern void fn_8037FE34(float m[3][4], float x, float y, float z);
extern void PSMTXMultVec(const float m[3][4], const EfVec3 *s, EfVec3 *d);
extern void PSMTXConcat(const float a[3][4], const float b[3][4], float c[3][4]);
static inline int ef_addr_ok(unsigned int a)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    if ((a & 0xff000000) != 0x80000000 && (a & 0xff800000) != 0x81000000) ok1 = 0;
    if (!ok1 && (a & 0xf8000000) != 0x90000000) ok2 = 0;
    if (!ok2 && (a & 0xff000000) != 0xc0000000) ok3 = 0;
    if (!ok3 && (a & 0xff800000) != 0xc1000000) ok4 = 0;
    if (!ok4 && (a & 0xf8000000) != 0xd0000000) ok5 = 0;
    if (!ok5 && (a & 0xffffc000) != 0xe0000000) ok6 = 0;
    return ok6;
}
static inline float ef_rand(char *obj)
{
    unsigned int seed = *(unsigned int *)(obj + 0xec) * 0x343fd + 0x269ec3;
    *(unsigned int *)(obj + 0xec) = seed;
    return (float)(seed >> 16) / lbl_8055EBF4;
}
extern void fn_8037FB6C(float *a, float *b, float x);
void fn_80371CB4(void *self, EfVec3 *out, char *obj, void *unused, EfVec3 *a, EfVec3 *b, EfVec3 *c)
{
    if (!ef_addr_ok((unsigned int)out)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491570, 0x30, lbl_80491570 + 0x13, out);
    }
    if (!ef_addr_ok((unsigned int)obj)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491570, 0x31, lbl_80491570 + 0x48, obj);
    }
    if (lbl_8055EBF0 != *(float *)(obj + 0x68)) {
        float s = *(float *)(obj + 0x68);
        out->x = b->x * s;
        out->y = b->y * s;
        out->z = b->z * s;
    } else {
        out->x = lbl_8055EBF0;
        out->y = lbl_8055EBF0;
        out->z = lbl_8055EBF0;
    }
    if (lbl_8055EBF0 != *(float *)(obj + 0x6c)) {
        float s = *(float *)(obj + 0x6c);
        out->x += c->x * s;
        out->y += c->y * s;
        out->z += c->z * s;
    }
    if (lbl_8055EBF0 != *(float *)(obj + 0x70)) {
        float v[6];
        float r1 = ef_rand(obj);
        float r2 = ef_rand(obj);
        float r3 = ef_rand(obj);
        float a1 = lbl_8055EBF8 * (lbl_8055EBFC * r1);
        float a2 = lbl_8055EBF8 * (lbl_8055EBFC * r2);
        float a3 = lbl_8055EBF8 * (lbl_8055EBFC * r3);
        fn_8037FB6C(&v[0], &v[1], a1);
        fn_8037FB6C(&v[2], &v[3], a2);
        fn_8037FB6C(&v[4], &v[5], a3);
        out->x += *(float *)(obj + 0x70) * (v[4] * (v[1] * v[2]) + v[0] * v[5]);
        out->y += *(float *)(obj + 0x70) * (v[5] * (v[1] * v[2]) - v[0] * v[4]);
        out->z += v[3] * (*(float *)(obj + 0x70) * v[1]);
    }
    if (lbl_8055EBF0 != *(float *)(obj + 0x74)) {
        out->x = a->x * *(float *)(obj + 0x74) + out->x;
        out->y = a->y * *(float *)(obj + 0x74) + out->y;
        out->z = a->z * *(float *)(obj + 0x74) + out->z;
    }
    if (lbl_8055EBF0 != *(float *)(obj + 0x7c)) {
        float m1[3][4];
        float m2[3][4];
        if (lbl_8055EBF0 == *(float *)(obj + 0x80)) {
            EfVec3 t;
            fn_8037FE34(m1, *(float *)(obj + 0x84), *(float *)(obj + 0x88), *(float *)(obj + 0x8c));
            t.x = lbl_8055EBF0;
            t.y = lbl_8055EC00;
            t.z = lbl_8055EBF0;
            PSMTXMultVec(m1, &t, &t);
            out->x = *(float *)(obj + 0x7c) * t.x + out->x;
            out->y = *(float *)(obj + 0x7c) * t.y + out->y;
            out->z = *(float *)(obj + 0x7c) * t.z + out->z;
        } else {
            float r1 = ef_rand(obj);
            float r2 = ef_rand(obj);
            fn_8037FE34(m2, *(float *)(obj + 0x80) * r2, lbl_8055EBF8 * (lbl_8055EBFC * r1), lbl_8055EBF0);
            fn_8037FE34(m1, *(float *)(obj + 0x84), *(float *)(obj + 0x88), *(float *)(obj + 0x8c));
            PSMTXConcat(m1, m2, m2);
            out->x = m2[0][3] * *(float *)(obj + 0x7c) + out->x;
            out->y = m2[1][3] * *(float *)(obj + 0x7c) + out->y;
            out->z = m2[2][3] * *(float *)(obj + 0x7c) + out->z;
        }
    }
    if (*(signed char *)(obj + 0x66) != 0) {
        float k = lbl_8055EC04 * (float)*(signed char *)(obj + 0x66);
        float r = ef_rand(obj);
        float f = lbl_8055EC00 - k * (lbl_8055EBF8 * r - lbl_8055EC00);
        out->x *= f;
        out->y *= f;
        out->z *= f;
    }
}

unsigned short fn_8037230C(void *self, float range, unsigned short value, char *obj)
{
    unsigned int addr = (unsigned int)obj;
    if (!(((((((addr & 0xff000000) == 0x80000000 ||
          (addr & 0xff800000) == 0x81000000) != 0 ||
          (addr & 0xf8000000) == 0x90000000) != 0 ||
          (addr & 0xff000000) == 0xc0000000) != 0 ||
          (addr & 0xff800000) == 0xc1000000) != 0 ||
          (addr & 0xf8000000) == 0xd0000000) != 0 ||
          (addr & 0xffffc000) == 0xe0000000) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491570, 0xa0, lbl_80491570 + 0x48, obj);
    }
    if (lbl_8055EBF0 != range) {
        float amount;
        float r;
        float div = lbl_8055EBF4;
        float lo = lbl_8055EC00;
        unsigned int seed = *(unsigned int *)(obj + 0xec) * 0x343fd + 0x269ec3;
        *(unsigned int *)(obj + 0xec) = seed;
        r = (float)(seed >> 16) / div;
        amount = (float)value * r;
        amount = range * amount;
        if ((float)value - amount < lo) {
            value = 1;
        } else if ((float)value - amount > lbl_8055EC18) {
            value = 0xffff;
        } else {
            value = value - (int)amount;
        }
    }
    return value;
}
