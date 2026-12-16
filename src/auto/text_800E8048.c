// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } Vec4;
typedef struct {
    Vec4 pos;
    Vec4 unk10;
    Vec4 unk20;
    u8 pad30[0x28];
    u8 flags;
    u8 pad59[7];
    void *field60;
    u8 pad68[8];
    Vec4 unk70;
} Target;

extern float PSVECMag(const Vec4 *);
extern void PSVECNormalize(Vec4 *in, Vec4 *out);
extern int fn_800A4960(Vec4 *pA, Vec4 *out1, Vec4 *out2, Target *target, u32 *table, float scale, u32 id);
extern float lbl_80559ECC;
extern float lbl_80559ED0;
extern u32 lbl_80557704;
extern u8 lbl_804D9AF8[];
int fn_800E8048(Vec4 *out, const Vec4 *pos, Target *target, float scale)
{
    Vec4 v;      /* 0x20 */
    Vec4 dir;    /* 0x38 */
    Vec4 tmp;    /* 0x2c */
    Vec4 save;   /* r30 = 0x14 */
    int result;
    int i;
    int found;
    float thr;
    float len;

    out->x += pos->x;
    out->y += pos->y;
    out->z += pos->z;
    v = *out;
    v.y = pos->y + scale;
    found = 0;
    thr = lbl_80559ECC;
    for (i = 0; i < 4; i++) {
        result = fn_800A4960(&v, &dir, &tmp, target, &lbl_80557704, scale, (u32)lbl_804D9AF8);
        if (result != 0) {
            found = result;
            save = dir; save.x -= v.x; save.y -= v.y; save.z -= v.z;
            len = PSVECMag(&save);
            if (len > thr * scale) {
                PSVECNormalize(&save, &save);
                save = (Vec4){save.x * (thr * scale), save.y * (thr * scale), save.z * (thr * scale), 0.0f};
                v.x += save.x;
                v.y += save.y;
                v.z += save.z;
                dir = v;
                scale = scale * lbl_80559ED0;
            }
        }
    }
    if (found == 0) {
        return 0;
    }
    dir.y -= scale;
    target->pos = dir;
    target->unk10 = dir;
    target->unk20 = dir;
    target->field60 = *(void **)(found + 8);
    target->flags = 1;
    target->unk70 = dir;
    *out = dir;
    return found;
}
