// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559570;
extern const float lbl_80559B78;
extern const float lbl_80559B7C;
extern const float lbl_805594CC;
extern const float lbl_80559B80;
extern const float lbl_80559B84;
extern const float lbl_80559B88;
extern const float lbl_80559718;
extern const float lbl_80559B8C;
void fn_800D48F0(char* p, short v) {
    *(short*)(p + 0x22) = v;
    p[0x20] = 1;
    p[0x18] = 1;
}

float fn_800D4904(char* p) {
    float f = lbl_80559570;

    switch (*(short*)(p + 0x22)) {
    case 3:
        f = lbl_80559B8C;
        break;
    case 8:
        f = lbl_80559B78;
        break;
    case 9:
        f = lbl_80559B7C;
        break;
    case 10:
        f = lbl_805594CC;
        break;
    case 11:
        f = lbl_80559B80;
        break;
    case 12:
        f = lbl_80559B84;
        break;
    case 13:
        f = lbl_80559B88;
        break;
    case 14:
        f = lbl_80559718;
        break;
    }
    return f;
}

