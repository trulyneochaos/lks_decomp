// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec { float x, y, z; } Vec;

typedef struct {
    unsigned char flag0;
    unsigned char pad[0x33];
    float v34, v38, v3c;
    unsigned char pad2[0x50 - 0x40];
} Child;

typedef struct {
    unsigned int unk0;
    Child *children;
    unsigned int count;
    unsigned int unkC;
    unsigned int unk10;
    float unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk30;
} Obj;

extern float lbl_8055E7AC;
extern float lbl_8055E7BC;

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void fn_8004BFD8(float* dst, const float* src, float scale);
extern void fn_8004BFF4(void *dst, const void *a, const void *b);
extern void fn_80059BA8(float* dst, const float* a, const float* b);
extern float PSVECMag(const float *v);
extern void PSVECNormalize(const float *src, float *dst);
void fn_803435B8(Obj *obj, float *arg, float f29, float f28)
{
    float v[3];
    float d[3];
    float dir[3];
    float len;
    float t;
    Child *child;
    unsigned int i;
    float vec[3];

    if (obj->children != 0) {
        fn_8004BFD8(&vec[1], &obj->unk28, lbl_8055E7BC);
        fn_80059BA8(v, arg, &obj->unk18);
        fn_8004BFF4(v, v, &vec[1]);
        v[0] = v[0] / obj->unk28;
        v[1] = v[1] / obj->unk2C;
        v[2] = v[2] / obj->unk30;
        t = f29 / obj->unk28;
        child = obj->children;
        for (i = 0; i < obj->count; i++, child++) {
            if (child->flag0) {
                fn_80059BA8(d, &child->v34, v);
                d[2] = 0.0f;
                len = PSVECMag(d);
                t = (t - len) / f29;
                if (t > 0.0f) {
                    fn_80059BA8(dir, &child->v34, v);
                    dir[2] = 0.0f;
                    PSVECNormalize(dir, dir);
                    fn_8004BFD8(dir, dir, f28 * (t * t));
                    fn_8004BFF4(&child->v34, &child->v34, dir);
                }
            }
        }
    }
}
