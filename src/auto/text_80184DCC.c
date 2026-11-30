// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma opt_propagation off
extern const float lbl_8055B140;
extern const float lbl_8055B144;
int fn_80184DCC(unsigned char *self)
{
    float f = *(float *)(self + 0x38);

    if (f < lbl_8055B140)
        return 0;
    if (lbl_8055B144 < f)
        return 0;
    return 1;
}

int fn_80184DF8(unsigned char *self)
{
    return *(short *)(self + 0x14);
}
