// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_805576B0;
extern char *fn_80122A28(void *, void *, int);
int fn_80269034(int *self, void *arg) {
    char *p = fn_80122A28(self, arg, 2);
    float t;
    int v;
    int ok;
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    t = *(float *)(p + 0x294);
    v = (int)(lbl_805576B0 * t);
    ok = 0;
    if (self[0] == 3 && self[1] != 0) {
        ok = 1;
    }
    if (ok && *(int *)self[1] == 0) {
        ((int *)self[1])[1] = v;
    }
    return 1;
}
