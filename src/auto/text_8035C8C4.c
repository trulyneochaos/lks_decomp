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
    unsigned char r, g, b, a;
} GXColor8035C8C4;

typedef struct {
    char pad[0x30];
    InnerPrevTex8035C8C4 tex[8];
    GXColor8035C8C4 color[2][2];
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
    DrawStrategyImpl8035C8C4 *o = (DrawStrategyImpl8035C8C4 *)p;
    int i;

    *(void **)(p + 0) = __vt__Q34nw4r2ef16DrawStrategyImpl;
    *(int *)(p + 4) = 0;
    for (i = 0; i < 8; i++) {
        o->tex[i].scaleS = lbl_8055EB10;
        o->tex[i].scaleT = lbl_8055EB10;
        o->tex[i].transS = lbl_8055EB10;
        o->tex[i].transT = lbl_8055EB10;
        o->tex[i].wrapS = 0;
        o->tex[i].wrapT = 0;
        o->tex[i].scaleX = lbl_8055EB10;
        o->tex[i].scaleY = lbl_8055EB10;
        o->tex[i].rotate = lbl_8055EB14;
        o->tex[i].transX = lbl_8055EB14;
        o->tex[i].transY = lbl_8055EB14;
    }
    for (i = 0; i < 4; i++) {
        ((float *)(p + 0x94))[i * 12] = lbl_8055EB10;
        ((float *)(p + 0x94))[i * 12 + 1] = lbl_8055EB10;
        ((float *)(p + 0x94))[i * 12 + 2] = lbl_8055EB10;
        ((float *)(p + 0x94))[i * 12 + 3] = lbl_8055EB10;
        ((int *)(p + 0x94))[i * 12 + 4] = 0;
        ((int *)(p + 0x94))[i * 12 + 5] = 0;
        ((float *)(p + 0x94))[i * 12 + 6] = lbl_8055EB10;
        ((float *)(p + 0x94))[i * 12 + 7] = lbl_8055EB10;
        ((float *)(p + 0x94))[i * 12 + 8] = lbl_8055EB14;
        ((float *)(p + 0x94))[i * 12 + 9] = lbl_8055EB14;
        ((float *)(p + 0x94))[i * 12 + 10] = lbl_8055EB14;
        ((int *)(p + 0x94))[i * 12 + 11] = 0;
    }
    return p;
}
