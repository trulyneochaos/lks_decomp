// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B88C;
#pragma use_lmw_stmw on
void fn_801B3900(char *self)
{
    float inv;
    float v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (lbl_8055B88C == *(float *)(self + 4)) {
        inv = *(float *)(self + 4);
        v0 = *(float *)(self + 0x48);
        v1 = *(float *)(self + 0x4c);
        v2 = *(float *)(self + 0x50);
        v3 = *(float *)(self + 0x54);
        v4 = *(float *)(self + 0x58);
        v5 = *(float *)(self + 0x5c);
        v6 = *(float *)(self + 0x60);
        v7 = *(float *)(self + 0x64);
        v8 = *(float *)(self + 0x68);
        v9 = *(float *)(self + 0x6c);
        v10 = *(float *)(self + 0x70);
        v11 = *(float *)(self + 0x74);
        v12 = *(float *)(self + 0x78);
        *(float *)(self + 0x7c) = v0;
        *(float *)(self + 0x80) = v1;
        *(float *)(self + 0x84) = v2;
        *(float *)(self + 0x88) = v3;
        *(float *)(self + 0x8c) = v4;
        *(float *)(self + 0x90) = v5;
        *(float *)(self + 0x94) = v6;
        *(float *)(self + 0x98) = v7;
        *(float *)(self + 0x9c) = v8;
        *(float *)(self + 0xa0) = v9;
        *(float *)(self + 0xa4) = v10;
        *(float *)(self + 0xa8) = v11;
        *(float *)(self + 0xac) = v12;
    } else {
        v0 = *(float *)(self + 0x6c);
        v1 = *(float *)(self + 0x38);
        *(float *)(self + 0xa0) = (v0 - v1) / inv;
        v2 = *(float *)(self + 0x70);
        v3 = *(float *)(self + 0x3c);
        *(float *)(self + 0xa4) = (v2 - v3) / inv;
        v4 = *(float *)(self + 0x74);
        v5 = *(float *)(self + 0x40);
        *(float *)(self + 0xa8) = (v4 - v5) / inv;
        v6 = *(float *)(self + 0x78);
        v7 = *(float *)(self + 0x44);
        *(float *)(self + 0xac) = (v6 - v7) / inv;
        v8 = *(float *)(self + 0x48);
        v9 = *(float *)(self + 0x14);
        *(float *)(self + 0x7c) = (v8 - v9) / inv;
        v10 = *(float *)(self + 0x4c);
        v11 = *(float *)(self + 0x18);
        *(float *)(self + 0x80) = (v10 - v11) / inv;
        v12 = *(float *)(self + 0x50);
        *(float *)(self + 0x84) = (v12 - *(float *)(self + 0x1c)) / inv;
        *(float *)(self + 0x88) = (*(float *)(self + 0x54) - *(float *)(self + 0x20)) / inv;
        *(float *)(self + 0x8c) = (*(float *)(self + 0x58) - *(float *)(self + 0x24)) / inv;
        *(float *)(self + 0x90) = (*(float *)(self + 0x5c) - *(float *)(self + 0x28)) / inv;
        *(float *)(self + 0x94) = (*(float *)(self + 0x60) - *(float *)(self + 0x2c)) / inv;
        *(float *)(self + 0x98) = (*(float *)(self + 0x64) - *(float *)(self + 0x30)) / inv;
        *(float *)(self + 0x9c) = (*(float *)(self + 0x68) - *(float *)(self + 0x34)) / inv;
    }
}
