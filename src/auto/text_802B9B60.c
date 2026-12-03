// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[4];
    int f4;
    int f8;
    char pad1[0x8];
    int f14;
    int f18;
    char pad2[0x8];
    char x24[0x1c];
    char x40[0x5c];
    float f9c;
    unsigned int idx;
    float tbl[32];
} Unk802B9B60;

extern float fn_8007231C(void);
extern void fn_802B9758(void *);
extern float lbl_8055D8D4;
void fn_802B9B60(char *self) {
    int i;
    float *p;
    char *q;

    p = (float *)(self + 0xa4);
    for (i = 0; i < 0x20; i++) {
        *p = fn_8007231C();
        p++;
    }
    *(int *)(self + 0xa0) = 0;
    q = self + 0x24;
    for (i = 0; i < 4; i++) {
        fn_802B9758(q);
        q += 0x1c;
    }
    *(float *)(self + 0x9c) = *(float *)(self + 0x9c) + lbl_8055D8D4;
}
