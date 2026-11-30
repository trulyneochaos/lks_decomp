// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559108;
extern const float lbl_8055910C;

int fn_80099880(int a)
{
    int r = lbl_80559108 < *(float *)(*(int *)(a + 4)) && *(float *)(*(int *)(a + 4)) < lbl_8055910C;
    return !r && lbl_80559108 < *(float *)(a + 0x14) && *(float *)(a + 0x14) < lbl_8055910C;
}

int fn_800998DC(int a)
{
    int r = lbl_80559108 < *(float *)(*(int *)(a + 4)) && *(float *)(*(int *)(a + 4)) < lbl_8055910C;
    return r && !(lbl_80559108 < *(float *)(a + 0x14) && *(float *)(a + 0x14) < lbl_8055910C);
}

extern const float lbl_80559108;
extern const float lbl_8055910C;
#pragma optimize_for_size on
int fn_80099938(int a, float lo, float hi)
{
    int r = 0;
    if (lo < *(float *)(*(int *)(a + 4)) && *(float *)(*(int *)(a + 4)) < hi)
        r = 1;
    if (!r) return 0;
    if (lo < *(float *)(a + 0x14) && *(float *)(a + 0x14) < hi) return 0;
    return 1;
}
#pragma optimize_for_size reset
int fn_80099980(int a, float lo, float hi)
{
    int r = 0;
    float f = *(float *)(*(int *)(a + 4));
    if (lo < f && f < hi)
        r = 1;
    f = *(float *)(a + 0x14);
    return r == 0 && lo < f && f < hi;
}

