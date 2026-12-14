// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { unsigned int x; } Mtx;      // 4 bytes
typedef struct { Mtx m[3][4]; } MTX34;       // 48 bytes

typedef struct {
    unsigned int flag;    // at 0x0
    MTX34 mtx[3];         // at 0x4
} IndTexMtxInfoT;

typedef struct IndMtxOpStdT {
    void **vtable;        // at 0x0
    unsigned char b[3];   // at 0x4
    MTX34 mtx[3];         // at 0x8
} IndMtxOpStdT;



void __cl__Q44nw4r3g3d8G3DState11IndMtxOpStdFPQ44nw4r3g3d8G3DState13IndTexMtxInfo(char *self, char *pInfo)
{
    MTX34 *dst = (MTX34 *)(pInfo + 4);
    MTX34 *src = (MTX34 *)(self + 8);
    unsigned int *flag = (unsigned int *)pInfo;
    unsigned int v;

    if (self[4] != 0) {
        v = *flag;
        dst[0] = src[0];
        *flag = v | 1;
    }
    if (self[5] != 0) {
        v = *flag;
        dst[1] = src[1];
        *flag = v | 2;
    }
    if (self[6] != 0) {
        v = *flag;
        dst[2] = src[2];
        *flag = v | 4;
    }
}
