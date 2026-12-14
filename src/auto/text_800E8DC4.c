// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec {
    float x, y, z;
} Vec;

typedef Vec Vec3;

extern void PSVECNormalize(const Vec *, Vec *);
extern float lbl_80559EB8;
extern float lbl_80559EC0;
extern float lbl_80559EC4;

float fn_800E8DC4(Vec *out, const Vec *a, const Vec *b)
{
    Vec dir;
    Vec n;
    Vec tmp;
    Vec v;
    Vec w;

    v = *(const Vec *)&b[2];
    if (PSVECMag(&v) < lbl_80559EC4) {
        out->y = lbl_80559EB8;
        out->x = lbl_80559EC0;
        out->z = lbl_80559EB8;
    } else {
        tmp.x = b->x - a->x;
        tmp.y = b->y - a->y;
        tmp.z = b->z - a->z;
        w.x = v.x;
        w.y = v.y;
        w.z = v.z;
        dir.x = w.x * tmp.x + tmp.x * v.x;
        dir.y = v.y * tmp.y + tmp.y * v.y;
        dir.z = v.z * tmp.z + tmp.z * v.z;
        n.x = tmp.x - dir.x;
        n.y = tmp.y - dir.y;
        n.z = tmp.z - dir.z;
        if (PSVECMag(&n) < lbl_80559EC4) {
            out->x = tmp.x;
            out->y = tmp.z;
            out->z = tmp.y;
        } else {
            PSVECNormalize(&n, &n);
            out->x = n.x;
            out->y = n.y;
            out->z = n.z;
        }
    }
    return 0;
}
