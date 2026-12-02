// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8015865C(void);
extern float fn_8024763C(void *, int);
int fn_80220CF8(int *p, int mode) {
    float f;
    int ok;
    if (mode != 1) {
        return 0;
    }
    f = fn_8024763C(fn_8015865C(), 0);
    ok = 0;
    if (p[0] == 3 && p[1] != 0) {
        ok = 1;
    }
    if (ok) {
        if (((int *)p[1])[0] == 1) {
            ((float *)p[1])[1] = f;
        }
    }
    return 1;
}
