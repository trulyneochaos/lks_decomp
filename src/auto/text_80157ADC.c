// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

typedef struct {
    int v0;
    int v1;
    int v2;
} Vec3;

int fn_801575D0(void *a, void *b);
void fn_80157AA0(void *a, void *b, void *c, int d, void *e);
void fn_80157ADC(void *a, void *b, void *c, int *src, int *out) {
    int i;
    int t;
    int buf[3];

    i = 0;
    t = fn_801575D0(b, c);
    if (t != 0) {
        i = *(short *)(t + 0x1e);
    }
    buf[0] = src[0];
    buf[1] = src[1];
    buf[2] = src[2];
    ((void (*)(void *, void *, void *, int, void *))fn_80157AA0)(a, b, c, i, buf);
    if (out != 0) {
        *out = t;
    }
}
