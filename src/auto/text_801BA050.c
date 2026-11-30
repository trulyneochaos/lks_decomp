// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B99C;
extern const float lbl_8055B9A0;
extern const float lbl_8055B9A4;
extern const float lbl_8055B9A8;
extern const float lbl_8055B9AC;
extern const float lbl_8055B9B0;
extern void fn_801BB1A8(char *);
void fn_801BA050(char *self)
{
    *(unsigned char *)self = 1;
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0x14) = 0;
    *(float *)(self + 0x4) = lbl_8055B9A0;
    *(float *)(self + 0x8) = lbl_8055B9A4;
    *(float *)(self + 0xc) = lbl_8055B99C;
    *(float *)(self + 0x10) = lbl_8055B9A8;
    *(float *)(self + 0x1e0) = lbl_8055B99C;
    *(float *)(self + 0x1e4) = lbl_8055B99C;
    *(float *)(self + 0x1f0) = lbl_8055B9AC;
    *(float *)(self + 0x208) = lbl_8055B9B0;
    fn_801BB1A8(self);
}

char *fn_801BA0A0(char *self, unsigned int index)
{
    if (*(unsigned int *)(self + 0x18) <= index)
        return 0;
    return *(char **)(self + 0x14) + index * 0x1c8;
}
