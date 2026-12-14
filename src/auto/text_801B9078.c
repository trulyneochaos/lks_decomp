// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

void fn_801B9078(int *p, int on) {
    char *o = (char *)*p;
    if (o == 0) return;
    if (on) *(unsigned int *)(o + 0x1c) |= 4;
    else *(unsigned int *)(o + 0x1c) &= ~4u;
}

int fn_801B90AC(int *p) {
    if (*p != 0 && (*(unsigned int *)(*p + 0x1c) & 4) != 0) return 1;
    return 0;
}

void fn_801B90D4(int *p, float *v) {
    char *o = (char *)*p;
    float a, b;
    if (o == 0) return;
    a = v[0];
    b = v[1];
    *(float *)(o + 0x24) = a;
    *(float *)(o + 0x28) = b;
    *(float *)(o + 0x2c) = v[2];
}

void fn_801B90FC(int *p, float *v, float *w) {
    char *o = (char *)*p;
    float t;
    if (o == 0) return;
    *(float *)(o + 0x24) = v[0];
    *(float *)(o + 0x28) = v[1];
    *(float *)(o + 0x2c) = v[2];
    t = w[0];
    *(float *)(o + 0x34) = t;
    *(float *)(o + 0x38) = w[1];
    *(float *)(o + 0x3c) = w[2];
}

