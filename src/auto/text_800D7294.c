// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 lbl_8049B6D0[];
extern const float lbl_80559BAC;
extern const float lbl_80559BA8;
extern char fn_80090740(void);
extern void fn_80083F70(void *);
extern void *fn_8004CCE0(void *, float, float, float);
extern void fn_8004BDB4(void *, const void *);
void *fn_800D7294(char *self)
{
    float vec[3];
    float *f;
    int z = 0;

    fn_80090740();
    *(void **)(self + 0x0) = lbl_8049B6D0;
    fn_80083F70(self + 0x24);
    *(int *)(self + 0x30) = z;
    *(int *)(self + 0x34) = z;
    *(int *)(self + 0x38) = z;
    *(short *)(self + 0x5c) = -1;
    *(u8 *)(self + 0x5e) = z;
    *(u8 *)(self + 0x6c) = z;
    *(float *)(self + 0xac) = lbl_80559BA8;
    *(float *)(self + 0xb0) = lbl_80559BA8;
    *(float *)(self + 0xb4) = lbl_80559BA8;
    fn_8004BDB4(self + 0x9c, fn_8004CCE0(vec, lbl_80559BAC, lbl_80559BAC, lbl_80559BAC));
    *(u8 *)(self + 0xb8) = z;
    *(u8 *)(self + 0x20) = z;
    f = (float *)(self + 0xc4);
    *f = lbl_80559BAC;
    *(f - 1) = lbl_80559BAC;
    *(f - 2) = lbl_80559BAC;
    *(f + 3) = lbl_80559BAC;
    *(f + 2) = lbl_80559BAC;
    *(f + 1) = lbl_80559BAC;
    *(f + 6) = lbl_80559BA8;
    *(f + 5) = lbl_80559BA8;
    *(f + 4) = lbl_80559BA8;
    *(u8 *)(self + 0xb9) = z;
    return self;
}
