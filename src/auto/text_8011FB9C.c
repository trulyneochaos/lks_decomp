#pragma global_optimizer off
// Code of main that had no source file yet: decomp.wtf gave it this one.

extern volatile const float lbl_8055A404;
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A500;
void fn_8011FB9C(int param_1, unsigned short param_2)
{
    float value = *(volatile float *)&lbl_8055A404;
    *(volatile unsigned short *)(param_1 + 0x66c) = param_2;
    *(volatile float *)(param_1 + 0x668) = value;
}

int fn_8011FBAC(int param_1)
{
    if (*(short *)(param_1 + 0x66c) > 0) {
        return 1;
    }
    if (*(short *)(param_1 + 0x638) >= 0 && *(short *)(param_1 + 0x638) < 3) {
        return 1;
    }
    return 0;
}

float fn_8011FBE4(void)
{
    return lbl_8055A500;
}
