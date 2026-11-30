// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558B30;
extern const float lbl_80558B40;
#pragma optimize_for_size on
float fn_800898D0(float x)
{
    while (x < lbl_80558B30) {
        x += lbl_80558B40;
    }
    while (lbl_80558B40 <= x) {
        x -= lbl_80558B40;
    }
    return x;
}
void fn_80089904(float *v)
{
    while (v[0] < lbl_80558B30) {
        v[0] += lbl_80558B40;
    }
    while (lbl_80558B40 <= v[0]) {
        v[0] -= lbl_80558B40;
    }
    while (v[1] < lbl_80558B30) {
        v[1] += lbl_80558B40;
    }
    while (lbl_80558B40 <= v[1]) {
        v[1] -= lbl_80558B40;
    }
    while (v[2] < lbl_80558B30) {
        v[2] += lbl_80558B40;
    }
    while (lbl_80558B40 <= v[2]) {
        v[2] -= lbl_80558B40;
    }
}

