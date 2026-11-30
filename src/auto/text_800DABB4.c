// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559BA8;
extern const float lbl_80559BAC;
extern void fn_800F4010(void *, float, float);
void fn_800DABB4(char *self)
{
    *(int *)(self + 0x20) = 0x1e;
    *(float *)(self + 0x78) = lbl_80559BAC;
    fn_800F4010(self + 0x24, lbl_80559BA8, lbl_80559BA8);
    *(int *)(self + 0x88) = 6;
    *(int *)(self + 0x8c) = 5;
    *(int *)(self + 0x90) = 4;
    *(int *)(self + 0x94) = -1;
    *(int *)(self + 0x84) = 0;
    *(int *)(self + 0x7c) = 0;
}
