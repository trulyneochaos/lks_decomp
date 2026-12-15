// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;
typedef struct { float x, y, z, w; } Vec4;
extern float lbl_8055AA80, lbl_8055AA98, lbl_8055AAE0, lbl_8055AAE4, lbl_8055AAE8;
extern float PSVECMag(const void *);
extern void PSVECNormalize(const void *, void *);
extern void PSVECCrossProduct(const void *, const void *, void *);
extern void PSVECSubtract(const void *, const void *, void *);
extern double fn_803D4D30(double);
extern void PSMTXIdentity(void *);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(void *, float, float, float);
extern void PSMTXTransApply(void *, void *, float, float, float);
extern void PSMTXInverse(void *, void *);
extern void fn_802894FC(void *);
extern void fn_80289368(void *, void *);
void fn_8015D474(char *self, int idx, void *a, void *b)
{
    float diff[3];
    float cross[3];
    float ang;
    float s;
    float trans[3];
    float mtx[12];
    float inv[12];
    char *entry;
    int i;

    for (i = 0; i < 3; i++)
        diff[i] = ((float *)a)[i] - ((float *)b)[i];
    trans[0] = lbl_8055AA98;
    trans[1] = lbl_8055AA98;
    trans[2] = lbl_8055AAE0;
    if (PSVECMag(diff) > lbl_8055AAE4) {
        PSVECNormalize(diff, diff);
    } else {
        trans[0] = lbl_8055AA98;
        trans[1] = lbl_8055AA98;
        trans[2] = lbl_8055AA80;
        diff[0] = lbl_8055AA98;
        diff[1] = lbl_8055AA98;
        diff[2] = lbl_8055AA80;
    }
    ang = diff[1] * trans[1] + diff[0] * trans[0] + diff[2] * trans[2];
    PSVECCrossProduct(diff, trans, cross);
    if (ang > lbl_8055AA80)
        ang = lbl_8055AA80;
    if (ang < lbl_8055AAE0)
        ang = lbl_8055AAE0;
    s = fn_803D4D30(ang);
    if (cross[1] < lbl_8055AA98)
        s = -s;
    PSMTXIdentity(mtx);
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(mtx, lbl_8055AA98, lbl_8055AAE8 * s, lbl_8055AA98);
    PSMTXTransApply(mtx, mtx, trans[0], trans[1], trans[2]);
    PSMTXInverse(mtx, inv);
    entry = self + idx * 0x78 + 0x484;
    fn_802894FC(entry);
    fn_80289368(entry, inv);
}

