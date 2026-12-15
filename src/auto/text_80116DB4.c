// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct {
    char pad0[0x4b4];
    Vec base;
    char pad1[0x4];
    char pad2[0x10];
    unsigned char count;
    Vec pts[8];
} Buf;

extern float PSVECMag(const Vec *v);
extern void PSVECNormalize(const Vec *src, Vec *dst);
extern float lbl_8055A2A0;
void fn_80116DB4(Vec *out, char *cb)
{
    Vec base;
    Vec cur;
    Vec diff;
    Vec dir;
    float total;
    float best;
    float last;
    float len;
    int i;

    base.x = *(float *)(cb + 0x4b4);
    base.y = *(float *)(cb + 0x4b8);
    base.z = *(float *)(cb + 0x4bc);
    cur = base;
    total = lbl_8055A2A0;
    last = lbl_8055A2A0;
    best = lbl_8055A2A0;
    for (i = 0; i < 8; i++) {
        int idx = (int)(*(unsigned char *)(cb + 0xacc)) - i + 8;
        unsigned int off = (idx / 12) * 12;
        char *p = cb + off;
        diff.x = *(float *)(p + 0xa6c) - base.x;
        diff.y = *(float *)(p + 0xa70) - base.y;
        diff.z = *(float *)(p + 0xa74) - base.z;
        len = PSVECMag(&diff);
        total += len;
        if (best == total)
            break;
        if (total > last)
            break;
        last = total;
        cur = diff;
    }
    dir.x = cur.x - base.x;
    dir.y = cur.y - base.y;
    dir.z = cur.z - base.z;
    PSVECNormalize(&dir, &dir);
    len = last - best;
    out->x = dir.x * len + base.x;
    out->y = dir.y * len + base.y;
    out->z = dir.z * len + base.z;
}
