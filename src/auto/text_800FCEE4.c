// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *self, void *base);
extern float fn_800A3E8C(void *arg0, Vec *vec, int arg2, int *arg3, unsigned int arg4, unsigned int arg5);
int fn_80453138(float *a, float *b);
void PSMTXMultVec(const float m[3][4], const Vec *src, Vec *dst);

typedef struct Entry {
    u8 pad0[4];          /* 0x00 */
    void *desc;          /* 0x04 */
    u8 pad8[0x44];       /* 0x08 */
    unsigned char active;/* 0x4c */
} Entry;

typedef struct Obj {
    void **vtbl;         /* 0x00 */
    Entry *entries;      /* 0x04 */
    u8 pad8[0x48];       /* 0x08 */
    Vec pos;             /* 0x50 */
} Obj;

typedef struct VObj {
    u8 pad0[0x50];       /* 0x00 */
    Vec pos;             /* 0x50 */
    u8 pad5c[0x264];     /* 0x5c */
    void **field2C0;     /* 0x2c0 */
    u32 field2D0;        /* 0x2d0 */
    u8 pad2d4[4];        /* 0x2d4 */
    int field2D8;        /* 0x2d8 */
    u8 pad2dc[0x20];     /* 0x2dc */
    int field2FC;        /* 0x2fc */
} VObj;
