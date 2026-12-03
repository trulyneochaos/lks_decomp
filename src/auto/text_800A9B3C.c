// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk800A9B3C {
    int i0;
    int i1;
    float f8[3];
    float f14[3];
    float f20[3];
    float f2c;
    float f30;
    float f34;
    int i38;
    int i3c;
    int i40;
    int i44;
    int i48;
    float f4c;
    int i50;
    float f58;
} Unk800A9B3C;

void fn_800724AC(void *p);
extern float lbl_80559350;
void fn_800A9B3C(unsigned char *p)
{
    float f = lbl_80559350;
    *(int *)(p + 0x3c) = -1;
    *(int *)(p + 0x44) = -1;
    *(int *)(p + 0x48) = -1;
    *(int *)p = 0;
    *(int *)(p + 4) = -1;
    fn_800724AC(p + 8);
    fn_800724AC(p + 0x14);
    fn_800724AC(p + 0x20);
    *(float *)(p + 0x30) = f;
    *(float *)(p + 0x34) = f;
    *(float *)(p + 0x2c) = f;
    *(int *)(p + 0x38) = 0;
    *(int *)(p + 0x40) = 0;
    *(float *)(p + 0x4c) = f;
    *(int *)(p + 0x50) = 0;
}
