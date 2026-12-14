// snd_Sound3DCalculator.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 6 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80287FCC.c
#pragma push

#pragma pop

// --- auto/text_8028818C.c
#pragma push

#pragma pop

// --- auto/text_802882F0.c
#pragma push

#pragma pop

// --- auto/text_802884C0.c
#pragma push

#pragma pop

// --- auto/text_802888D8.c
#pragma push

#pragma pop

// --- auto/text_80288B14.c
#pragma push
typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    float x, y, z;
} V;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8047C948[];
extern float PSVEC2(const Vec *);
extern double fn_803D4D38(float, float);
#pragma pop

extern int GetOutputMode__Q44nw4r3snd6detail9AxManagerFv(void);
extern void PSMTXMultVec(void *, void *, void *);
extern float PSVECMag(void *);
extern void fn_802884C0(void *, float, float, float, float, float, float, void *, void *);
extern void fn_802888D8(void *, float, float, float, float, void *, void *);
extern float lbl_8055D050;
extern void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
void fn_8028818C(void *a, void *mtx, void *p3, void *src, void *dst1, void *dst2, void *p7)
{
    float vec[3];
    float f0, f1, f2;
    float mag;
    float d, b;

    PSMTXMultVec(mtx, src, vec);
    mag = PSVECMag(vec);

    d = *((float *)((char *)a + 0x20));
    b = *((float *)((char *)mtx + 0x48));
    f2 = ((float *)p3)[3];
    f1 = ((float *)p3)[2];
    f0 = ((float *)p3)[1];

    switch (*(int *)GetInstance__Q44nw4r3snd6detail9AxManagerFv()) {
    case 0:
        fn_802888D8(vec, b, mag, d, f0, dst1, dst2);
        break;
    case 1:
        fn_802884C0(vec, b, mag, d, f0, f1, f2, dst1, dst2);
        break;
    default:
        *((float *)dst1) = lbl_8055D050;
        *((float *)dst2) = lbl_8055D050;
        break;
    }
}
