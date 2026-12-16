// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x30];
    int wrapS;
    int wrapT;
    float scaleX;
    float scaleY;
    float rotate;
    float transX;
    float transY;
} PrevTex8035C8C4;

typedef struct {
    char pad8[8];
    float scaleS;
    float scaleT;
    float transS;
    float transT;
    int wrapS;
    int wrapT;
    float scaleX;
    float scaleY;
    float rotate;
    float transX;
    float transY;
} InnerPrevTex8035C8C4;

typedef struct {
    char pad[0x30];
    InnerPrevTex8035C8C4 tex[8];
    int aref0;
    int aref1;
    unsigned char useColor1;
    unsigned char useColor2;
    unsigned char numTexmap;
    char pad3[1];
    int texmapMap[8];
    int texmapMap2[4];
} DrawStrategyImpl8035C8C4;

inline void *memset(void *dst, int c, unsigned long n) {
    unsigned int *q = (unsigned int *)dst;
    unsigned long i;
    for (i = 0; i < n; i++) ((char *)dst)[i] = (char)c;
    return dst;
}

extern char __vt__Q34nw4r2ef16DrawStrategyImpl[];
extern const float lbl_8055EB10;
extern const float lbl_8055EB14;
char *__ct__Q34nw4r2ef16DrawStrategyImplFv(char *p)
{
    DrawStrategyImpl8035C8C4 *o;
    int i;
    float one = lbl_8055EB10;
    float zero = lbl_8055EB14;

    *(void **)(p + 0) = __vt__Q34nw4r2ef16DrawStrategyImpl;
    o = (DrawStrategyImpl8035C8C4 *)p;
    for (i = 0; i < 8; i++) {
        o->tex[i].wrapS = 0;
        o->tex[i].wrapT = 0;
        o->tex[i].scaleX = one;
        o->tex[i].scaleY = one;
        o->tex[i].rotate = zero;
        o->tex[i].transX = zero;
        o->tex[i].transY = zero;
    }
    for (i = 0; i < 4; i++) {
        ((int *)(p + 0x94))[i * 12] = 0;
        ((float *)(p + 0x94))[i * 12 + 1] = one;
        ((float *)(p + 0x94))[i * 12 + 2] = one;
        ((float *)(p + 0x94))[i * 12 + 3] = one;
        ((float *)(p + 0x94))[i * 12 + 4] = one;
        ((int *)(p + 0x94))[i * 12 + 5] = 0;
        ((int *)(p + 0x94))[i * 12 + 6] = 0;
        ((float *)(p + 0x94))[i * 12 + 7] = one;
        ((float *)(p + 0x94))[i * 12 + 8] = one;
        ((float *)(p + 0x94))[i * 12 + 9] = zero;
        ((float *)(p + 0x94))[i * 12 + 10] = zero;
        ((float *)(p + 0x94))[i * 12 + 11] = zero;
    }
    return p;
}
