// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;
typedef struct { float x, y, z, w; } Vec4;
extern float lbl_8055AA80, lbl_8055AA98, lbl_8055AAE0, lbl_8055AAE4, lbl_8055AAE8;
extern float PSVECMag(const void *);
extern void PSVECNormalize(const void *, void *);
extern void PSVECCrossProduct(const void *, const void *, void *);
static inline void PSVECSubtract(const Vec *a, const Vec *b, Vec *out)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}
extern double acos(double);
extern void PSMTXIdentity(void *);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *, float, float, float);
extern void PSMTXTransApply(void *, void *, float, float, float);
extern void PSMTXInverse(void *, void *);
extern void ResetMatrix__Q34nw4r3snd15Sound3DListenerFv(void *);
extern void SetMatrix__Q34nw4r3snd15Sound3DListenerFRCQ34nw4r4math5MTX34(void *, void *);
void fn_8015D474(char *self, int idx, Vec *a, Vec *b)
{
    Vec diff;
    Vec trans;
    Vec cross;
    float ang;
    float s;
    float mtx[12];
    float inv[12];
    char *entry;

    PSVECSubtract(a, b, &diff);
    trans.x = lbl_8055AA98;
    trans.y = lbl_8055AA98;
    trans.z = lbl_8055AAE0;
    if (PSVECMag(&diff) > lbl_8055AAE4) {
        PSVECNormalize(&diff, &diff);
    } else {
        trans.x = lbl_8055AA98;
        trans.y = lbl_8055AA98;
        trans.z = lbl_8055AA80;
        diff.x = lbl_8055AA98;
        diff.y = lbl_8055AA98;
        diff.z = lbl_8055AA80;
    }
    ang = diff.x * trans.x + diff.y * trans.y + diff.z * trans.z;
    PSVECCrossProduct(&diff, &trans, &cross);
    if (ang > lbl_8055AA80)
        ang = lbl_8055AA80;
    if (ang < lbl_8055AAE0)
        ang = lbl_8055AAE0;
    s = acos(ang);
    if (cross.y < lbl_8055AA98)
        s = -s;
    PSMTXIdentity(mtx);
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(mtx, lbl_8055AA98, lbl_8055AAE8 * s, lbl_8055AA98);
    PSMTXTransApply(mtx, mtx, trans.x, trans.y, trans.z);
    PSMTXInverse(mtx, inv);
    entry = self + idx * 0x78 + 0x484;
    ResetMatrix__Q34nw4r3snd15Sound3DListenerFv(entry);
    SetMatrix__Q34nw4r3snd15Sound3DListenerFRCQ34nw4r4math5MTX34(entry, inv);
}

