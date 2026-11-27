// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558930;
extern const float lbl_80558934;
extern const float lbl_80558938;
extern const float lbl_8055893C;
float fn_8007235C(float x) {
    while (x < lbl_80558934) {
        x += lbl_80558930;
    }
    while (lbl_80558938 < x) {
        x -= lbl_80558930;
    }
    return x;
}

void fn_80072390(float* v) {
    v[0] = fn_8007235C(v[0]);
    v[1] = fn_8007235C(v[1]);
    v[2] = fn_8007235C(v[2]);
}

