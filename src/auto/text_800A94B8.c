// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559308;
extern const float lbl_8055930C;
int fn_800A94B8(int unused, float *p) {
    if (lbl_80559308 < p[1]) return 0;
    if (p[2] <= lbl_8055930C) return 2;
    if (lbl_80559308 <= p[2]) return 3;
    if (lbl_80559308 <= p[0]) return 4;
    if (p[0] <= lbl_8055930C) return 5;
    return 0;
}

int fn_800A9534(int p) { return *(short *)(p + 0x484); }
