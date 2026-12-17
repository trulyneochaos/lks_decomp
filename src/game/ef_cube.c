// ef_cube.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80347E90.c
#pragma push
extern char lbl_8048F43C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_8037F898(float *, const float *);
extern void fn_80371CB4(void *, void *, void *, void *, float *, float *, float *);
extern unsigned short fn_8037230C(void *, float, unsigned short, char *);
extern const float lbl_8055E880;
extern const float lbl_8055E884;
extern const float lbl_8055E888;
extern const float lbl_8055E88C;
extern const float lbl_8055E890;
extern const float lbl_8055E894;
extern const double lbl_8055E898;
extern const double lbl_8055E8A0;
static inline float i2f_80347E90(int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)v ^ 0x80000000;
    return (float)(c.d - lbl_8055E898);
}
typedef void (*ef_cube_emit_fn)(void *, void *, void *, unsigned short, void *, unsigned short, void *, void *, void *, float, float, void *, void *, float, float);
static inline float frand_80347E90(unsigned char *self)
{
    unsigned int seed = *(unsigned int *)(self + 0xec) * 0x343fc + 0xfe54fec3;
    *(unsigned int *)(self + 0xec) = seed;
    return (lbl_8055E888 - lbl_8055E88C) * ((float)(seed >> 16) / lbl_8055E884 + lbl_8055E88C) - lbl_8055E88C;
}

#pragma pop

// --- auto/text_80348388.c
#pragma push

#pragma pop
