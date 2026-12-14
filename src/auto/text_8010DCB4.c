// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { float x, y, z; } Vec3;

extern const float lbl_8055A270;
extern const float lbl_8055A274;
extern const double lbl_8055A278;

static inline float fn_8010DCB4_dist(Vec3 *pos, float sx, float sz)
{
    float dx = sx - pos->x;
    float dz = sz - pos->z;
    return dx * dx + dz * dz;
}

int fn_8010DCB4(char *self, Vec3 *pos, int *out, int a3)
{
    char **slot = (char **)(self + 0x78);
    char *cur;
    char *best;
    float bestd;
    float px, pz;
    float sx, sz;
    float dx, dz, d;
    int ret = 0;

    if (a3 == 0)
        return 0;

    px = pos->x;
    pz = pos->z;
    *slot = *(char **)(self + 0x74);

    best = 0;
    bestd = lbl_8055A270;

    cur = *slot;
    if (cur == 0)
        cur = 0;
    else
        *slot = *(char **)(cur + 0x8);

    if (cur != 0) {
        sx = (float)(*(short *)(cur + 0x12) + *(short *)(cur + 0xe)) * lbl_8055A274;
        sz = (float)(*(short *)(cur + 0xc) + *(short *)(cur + 0x10)) * lbl_8055A274;
        dx = sx - px;
        dz = sz - pz;
        d = dx * dx + dz * dz;
        if (d < bestd) {
            bestd = d;
            best = cur;
        }
    }

    *slot = 0;
    if (best != 0 && out != 0 && a3 != 0) {
        *out = (int)best;
        ret = 1;
    }
    return ret;
}
