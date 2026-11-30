// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S { unsigned a; unsigned id; short *obj; unsigned *ref; } S;

void fn_80247A84(int *out, const int *in)
{
    out[1] = in[1];
    out[2] = in[2];
    out[3] = in[3];
}

int fn_80247AA0(int *p)
{
    int r = 0;
    if (p[2] != 0 && p[3] != 0 && *(int *)p[3] == p[1]) {
        r = 1;
    }
    return r;
}

void fn_80247AD8(int *p)
{
    int r = 0;
    int ok = 0;
    if (p[2] != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(int *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        *(short *)(p[2] + 4) = -2;
        p[2] = 0;
        p[3] = 0;
    }
}

void fn_80247B40(int *p, float *v)
{
    int r = 0;
    int ok = 0;
    if (p[2] != 0 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(int *)p[3] == p[1]) {
        r = 1;
    }
    if (r) {
        float *d = (float *)(p[2] + 0x48);
        d[0] = v[0];
        d[1] = v[1];
        d[2] = v[2];
    }
}

