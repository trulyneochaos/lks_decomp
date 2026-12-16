#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern const float lbl_80559BA8;
extern char *strcpy(char *, const char *);
extern float *fn_8004CCE0(float *, float, float, float);
extern void fn_800D736C(void *, void *, void *, int);
char *fn_800D75EC(char *self, void *name, short a, float x, float y, float z, char *str)
{
    float v[3];
    int tmp[3];
    float *p;

    p = fn_8004CCE0(v, lbl_80559BA8, lbl_80559BA8, lbl_80559BA8);
    tmp[0] = ((int *)p)[0];
    tmp[1] = ((int *)p)[1];
    tmp[2] = ((int *)p)[2];
    fn_800D736C(self, name, tmp, 0);
    *(u8 *)(self + 0x6d) = 1;
    strcpy(self + 0x3c, str);
    *(short *)(self + 0x5c) = a;
    *(u8 *)(self + 0x5e) |= 8;
    *(int *)(self + 0x30) = (int)x;
    *(int *)(self + 0x34) = (int)y;
    *(int *)(self + 0x38) = (int)z;
    return self;
}
