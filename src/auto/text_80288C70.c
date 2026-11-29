// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S_80288C70 { void *vt; float a, b, c, d; } S_80288C70;
extern char lbl_804A9968[];
extern float lbl_8055D0B0, lbl_8055D0B4, lbl_8055D0B8, lbl_8055D0BC;
void fn_80288C70(void *obj) {
    float a = lbl_8055D0B0, b = lbl_8055D0B4, c = lbl_8055D0B8, d = lbl_8055D0BC;
    float *v = (float *)((char *)obj + 4);
    *(void **)obj = lbl_804A9968;
    v[0] = a;
    v[1] = b;
    v[2] = c;
    v[3] = d;
}

