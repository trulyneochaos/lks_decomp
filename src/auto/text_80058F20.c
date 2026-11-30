// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 {
    float x;
    float y;
    float z;
} Vec3;

void fn_8008A0DC(int, float *);
void fn_80058F20(char *p, float *out) {
    int a = *(int *)(p + 0x9c);
    int b;
    if (a == 0) return;
    b = *(int *)(p + 0xa0);
    if (b == 0) {
        fn_8008A0DC(a, out);
        return;
    }
    if (b != 1) return;
    out[0] = *(float *)(p + 0x78);
    out[1] = *(float *)(p + 0x7c);
    out[2] = *(float *)(p + 0x80);
}

void fn_80058F64(char *self, float *v)
{
    float z, y, x;

    if (*(int *)(self + 0x9c) == 0)
        return;
    if (*(int *)(self + 0xa0) == 0)
        return;
    if (*(int *)(self + 0xa0) != 1)
        return;
    z = v[2];
    y = v[1];
    x = v[0];
    *(float *)(self + 0x78) = x;
    *(float *)(self + 0x7c) = y;
    *(float *)(self + 0x80) = z;
    *(float *)(self + 0x84) = x;
    *(float *)(self + 0x88) = y;
    *(float *)(self + 0x8c) = z;
}

void fn_800897A4(float *, char *, char *, float);
void fn_80058FAC(char *self, float *out)
{
    int mode = *(int *)(self + 0xa0);

    if (mode == 0) {
        fn_800897A4(out, self + 0x30, self + 0x54, *(float *)(self + 0x70));
        return;
    }
    if (mode != 1) return;
    out[0] = *(float *)(self + 0x84);
    out[1] = *(float *)(self + 0x88);
    out[2] = *(float *)(self + 0x8c);
}

