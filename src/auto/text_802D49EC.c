// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *, int, unsigned long);
extern int *fn_8029EFF0(void *, int, int);
int *fn_802D49EC(float *out, int *ref, void *ctx)
{
    int *p;
    float scale;
    struct Vec3 { float x, y, z; } a, b, c, d;

    memset(out, 0, 0x90);
    p = ref[1] ? fn_8029EFF0(ctx, ref[1], 0x90) : 0;
    if (p == 0) {
        return p;
    }
    ((int *)out)[0] = p[0];
    scale = 1000.0f;
    a.z = p[3] / scale;
    a.y = p[2] / scale;
    a.x = p[1] / scale;
    out[3] = a.z;
    out[2] = a.y;
    out[1] = a.x;
    out[4] = p[4] / scale;
    ((int *)out)[5] = p[5];
    ((int *)out)[6] = p[6];
    b.z = p[9] / scale;
    b.y = p[8] / scale;
    b.x = p[7] / scale;
    out[9] = b.z;
    out[8] = b.y;
    out[7] = b.x;
    c.z = p[12] / scale;
    c.y = p[11] / scale;
    c.x = p[10] / scale;
    out[10] = c.x;
    out[11] = c.y;
    out[12] = c.z;
    d.z = p[15] / scale;
    d.y = p[14] / scale;
    d.x = p[13] / scale;
    out[15] = d.z;
    out[14] = d.y;
    out[13] = d.x;
    out[16] = p[16] / scale;
    out[17] = p[17] / scale;
    out[18] = p[18] / scale;
    out[19] = p[19] / scale;
    out[20] = p[20] / scale;
    out[21] = p[21] / scale;
    out[22] = p[22] / scale;
    ((int *)out)[23] = p[23];
    ((int *)out)[24] = p[24];
    ((int *)out)[25] = p[25];
    ((int *)out)[26] = p[26];
    ((int *)out)[27] = p[27];
    ((int *)out)[28] = p[28];
    ((int *)out)[29] = p[29];
    ((int *)out)[30] = p[30];
    ((int *)out)[31] = p[31];
    ((int *)out)[32] = p[32];
    ((int *)out)[33] = p[33];
    ((int *)out)[34] = p[34];
    out[35] = p[35] <= 0 ? 0.0f : 5.0f * p[35];
    return p;
}
