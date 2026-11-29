// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern float lbl_8055D8B8;
extern float lbl_8055D8BC;
extern float fn_80072130(char *);
typedef struct { int x0; float f4, f8; int fc; float f10, f14; } S970C;
void fn_802B970C(float *p) {
    float a = lbl_8055D8B8;
    float r;
    float z;
    p[1] = a;
    r = fn_80072130(lbl_804D846C);
    z = lbl_8055D8BC;
    p[2] = r;
    p[4] = z;
    p[5] = z;
}
