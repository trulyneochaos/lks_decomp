// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));
static inline void vec4Add(Vec4 *a, const Vec4 *b) { a->x += b->x; a->y += b->y; a->z += b->z; }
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
    Vec4 v;
    Vec4 dir;
    Vec4 tmp;
    Vec4 save;
    int result;
    int i;
    int found;
    float thr;
    float len;

    out->x += pos->x;
    out->y += pos->y;
    out->z += pos->z;
    v.x = out->x;
    v.y = pos->y + scale;
    v.z = out->z;
    v.w = 0.0f;
    found = 0;
    thr = lbl_80559ECC;
    for (i = 0; i < 4; i++) {
        result = fn_800A4960(&v, &dir, &tmp, target, &lbl_80557704, scale, (u32)lbl_804D9AF8);
        if (result != 0) {
            found = result;
            save.x = dir.x - v.x;
            save.y = dir.y - v.y;
            save.z = dir.z - v.z;
            len = PSVECMag(&save);
            if (len > thr * scale) {
                PSVECNormalize(&save, &save);
                save.x = save.x * (thr * scale);
                save.y = save.y * (thr * scale);
                save.z = save.z * (thr * scale);
                v.x += save.x;
                v.y += save.y;
                v.z += save.z;
                dir.x = v.x;
                dir.y = v.y;
                dir.z = v.z;
                scale = scale * lbl_80559ED0;
            }
            break;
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
