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
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;
    if ((a & 0xff000000) != 0x80000000 && (a & 0xff800000) != 0x81000000) ok1 = 0;
    if (ok1 && (a & 0xf8000000) != 0x90000000) ok2 = 0;
    if (ok2 && (a & 0xff000000) != 0xc0000000) ok3 = 0;
    if (ok3 && (a & 0xff800000) != 0xc1000000) ok4 = 0;
    if (ok4 && (a & 0xf8000000) != 0xd0000000) ok5 = 0;
    if (ok5 && (a & 0xffffc000) != 0xe0000000) ok6 = 0;
    return ok6;
}
static inline float ef_rand(char *obj)
{
    unsigned int seed = *(unsigned int *)(obj + 0xec) * 0x343fd + 0x269ec3;
    *(unsigned int *)(obj + 0xec) = seed;
    return (float)(seed >> 16) / lbl_8055EBF4;
}
extern void fn_8037FB6C(float *a, float *b, float x);
void fn_80371CB4(int unused, float *out, char *obj, int unused2, float *v7, float *v8, float *v9)
{
    if (lbl_8055EBF0 != *(float *)(obj + 0x68)) {
        float f = *(float *)(obj + 0x68);
        out[0] = v8[0] * f; out[1] = v8[1] * f; out[2] = v8[2] * f;
    } else {
        out[0] = lbl_8055EBF0; out[1] = lbl_8055EBF0; out[2] = lbl_8055EBF0;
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
