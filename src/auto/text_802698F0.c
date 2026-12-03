// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_805576B0;
int fn_80122A28(int *, int, int);
float fn_80264394(const void *);

int fn_802698F0(int *p)
{
    int o;
    float f;
    int ok;

    o = fn_80122A28(p, 2, 2);
    if (o != 0) {
        o -= 0xc;
        if (o != 0) {
            f = fn_80264394(p) * lbl_805576B0;
            ok = 0;
            if (p[0] == 3 && p[1] != 0) {
                ok = 1;
            }
            if (ok && *(int *)p[1] == 1) {
                *(float *)(p[1] + 4) = f;
                return 1;
            }
            return 1;
        }
    }
    return 0;
}
