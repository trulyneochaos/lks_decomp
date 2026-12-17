// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B88C;
#pragma use_lmw_stmw on
void fn_801B3900(char *self)
{
    float d;

    if (lbl_8055B88C == *(float *)(self + 4)) {
        *(float *)(self + 0x7c) = *(float *)(self + 0x48);
        *(float *)(self + 0x80) = *(float *)(self + 0x4c);
        *(float *)(self + 0x84) = *(float *)(self + 0x50);
        *(float *)(self + 0x88) = *(float *)(self + 0x54);
        *(float *)(self + 0x8c) = *(float *)(self + 0x58);
        *(float *)(self + 0x90) = *(float *)(self + 0x5c);
        *(float *)(self + 0x94) = *(float *)(self + 0x60);
        *(float *)(self + 0x98) = *(float *)(self + 0x64);
        *(float *)(self + 0x9c) = *(float *)(self + 0x68);
        *(float *)(self + 0xa0) = *(float *)(self + 0x6c);
        *(float *)(self + 0xa4) = *(float *)(self + 0x70);
        *(float *)(self + 0xa8) = *(float *)(self + 0x74);
        *(float *)(self + 0xac) = *(float *)(self + 0x78);
    } else {
        d = *(float *)(self + 4);
        *(float *)(self + 0xa0) = (*(float *)(self + 0x6c) - *(float *)(self + 0x38)) / d;
        *(float *)(self + 0xa4) = (*(float *)(self + 0x70) - *(float *)(self + 0x3c)) / d;
        *(float *)(self + 0xa8) = (*(float *)(self + 0x74) - *(float *)(self + 0x40)) / d;
        *(float *)(self + 0xac) = (*(float *)(self + 0x78) - *(float *)(self + 0x44)) / d;
        *(float *)(self + 0x7c) = (*(float *)(self + 0x48) - *(float *)(self + 0x14)) / d;
        *(float *)(self + 0x80) = (*(float *)(self + 0x4c) - *(float *)(self + 0x18)) / d;
        *(float *)(self + 0x84) = (*(float *)(self + 0x50) - *(float *)(self + 0x1c)) / d;
        *(float *)(self + 0x88) = (*(float *)(self + 0x54) - *(float *)(self + 0x20)) / d;
        *(float *)(self + 0x8c) = (*(float *)(self + 0x58) - *(float *)(self + 0x24)) / d;
        *(float *)(self + 0x90) = (*(float *)(self + 0x5c) - *(float *)(self + 0x28)) / d;
        *(float *)(self + 0x94) = (*(float *)(self + 0x60) - *(float *)(self + 0x2c)) / d;
        *(float *)(self + 0x98) = (*(float *)(self + 0x64) - *(float *)(self + 0x30)) / d;
        *(float *)(self + 0x9c) = (*(float *)(self + 0x68) - *(float *)(self + 0x34)) / d;
    }
}
