// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055ECC0;
int fn_80377C68(float *v, int axis) {
    float t[3];
    switch (axis) {
    case 0:
        t[0] = v[0]; t[1] = v[1]; t[2] = v[2];
        break;
    case 1:
        t[0] = v[0]; t[1] = v[2]; t[2] = -v[1];
        break;
    case 2:
        t[0] = -v[1]; t[1] = v[0]; t[2] = v[2];
        break;
    }
    if (t[1] > lbl_8055ECC0) return 2;
    if (t[1] < lbl_8055ECC0) return 3;
    return 1;
}
