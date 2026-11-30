// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct S_8029FFE8 { int a; float b; int pad[2]; int c[2]; };
extern float lbl_8055D220;
extern int fn_80081F30(void *);
extern void fn_80081F44(void *, int);
void fn_8029FFE8(int *p) {
    float f = lbl_8055D220;
    p[0] = 0;
    *(float *)(p + 1) = f;
    if (fn_80081F30(p + 4) != 0) {
        fn_80081F44(p + 4, 0);
    }
    p[5] = 0;
}

