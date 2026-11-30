// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A970;
extern const short lbl_8055AA38;
void fn_8014CC9C(void *);
void fn_8014CC68(unsigned char *param_1)
{
    param_1[0] = 0;
    param_1[1] = 0xff;
    *(short *)(param_1 + 2) = lbl_8055AA38;
    *(float *)(param_1 + 4) = lbl_8055A970;
    *(float *)(param_1 + 8) = lbl_8055A970;
}

void fn_8014CC90(void *param_1)
{
    *(short *)((char *)param_1 + 4) = lbl_8055AA38;
    fn_8014CC9C(param_1);
}
