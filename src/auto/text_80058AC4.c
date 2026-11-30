// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558744;
extern const float lbl_80558748;
extern const float lbl_8055874C;
void fn_80058AC4(char* p) {
    float* f = (float*)(p + 4);

    f[0] = lbl_80558744;
    f[1] = lbl_80558748;
    f[2] = lbl_80558748;
    f[3] = lbl_80558744;
    f[5] = lbl_8055874C;
    f[6] = lbl_8055874C;
    f[7] = lbl_8055874C;
    f[8] = lbl_8055874C;
    f[9] = lbl_8055874C;
    f[10] = lbl_8055874C;
    f[11] = lbl_8055874C;
    f[12] = lbl_8055874C;
    f[13] = lbl_8055874C;
    f[14] = lbl_8055874C;
    f[15] = lbl_8055874C;
    f[16] = lbl_8055874C;
    f[17] = lbl_8055874C;
    f[18] = lbl_8055874C;
    f[19] = lbl_8055874C;
    f[20] = lbl_8055874C;
    f[21] = lbl_8055874C;
    f[22] = lbl_8055874C;
    f[23] = lbl_8055874C;
    f[24] = lbl_8055874C;
    f[25] = lbl_8055874C;
    f[26] = lbl_8055874C;
    f[27] = lbl_8055874C;
    f[28] = lbl_8055874C;
    f[29] = lbl_8055874C;
    f[30] = lbl_8055874C;
    f[31] = lbl_8055874C;
    f[32] = lbl_8055874C;
    f[33] = lbl_8055874C;
    f[34] = lbl_8055874C;
    f[35] = lbl_8055874C;
    f[36] = lbl_8055874C;
    f[37] = lbl_8055874C;
}

void fn_80058B68(char* p, unsigned int i, float f) {
    if (i >= 4) {
        return;
    }
    ((float*)(p + 4))[i] = f;
}

void fn_80058B80(char* p) {
    *(float*)(p + 0x4) = lbl_80558744;
    *(float*)(p + 0x8) = lbl_80558748;
    *(float*)(p + 0xc) = lbl_80558748;
    *(float*)(p + 0x10) = lbl_80558744;
}

