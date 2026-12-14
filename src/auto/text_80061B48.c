// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_805575A8;
extern const float lbl_8055880C;
extern const float lbl_80558810;
extern float lbl_80556A68;
void fn_80061B48(void *self)
{
    *(unsigned char *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0x4) = 0;
    *(unsigned char *)((char *)self + 0x9) = 0;
}

void fn_80061B5C(int p, int a, int b, int c) { *(int*)(p + 0x8c) = a; *(int*)(p + 0x90) = b; *(int*)(p + 0x94) = c; }

float fn_80061B6C(void)
{
    return lbl_805575A8;
}

int fn_80061B74(void)
{
    return 0x1;
}

int fn_80061B7C(void)
{
    return 0x1;
}

void fn_80061B84(float value)
{
    if (value < lbl_8055880C) {
        value = lbl_80558810;
    }
    lbl_80556A68 = value;
}

extern unsigned int lbl_804D6F38[4];
#pragma optimization_level 4
#pragma optimize_for_size on
int fn_80061B9C(void)
{
    return lbl_804D6F38[0] != 0;
}
