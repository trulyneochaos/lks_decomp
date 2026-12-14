// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct VTObj VTObj;
typedef struct VT { char pad[0x80]; float (*f)(VTObj *); } VT;
struct VTObj { VT *vt; };

extern int fn_80264564(void *arg);
extern void *fn_802644B4(void *arg);
extern void fn_800ED42C(Vec3 *dst, Vec3 *src, float f);
extern float fn_80343E24(Vec3 *dst, Vec3 *a, Vec3 *b);
static inline void fx_scale(Vec3 *v, float s)
{
    v->x *= s;
    v->y *= s;
    v->z *= s;
}
static inline void fx_add(Vec3 *dst, Vec3 *a, Vec3 *b)
{
    dst->x = a->x + b->x;
    dst->y = a->y + b->y;
    dst->z = a->z + b->z;
}

extern float lbl_8055E808;
extern float lbl_8055E80C;

void fn_80344DD0(Vec3 *out, char *self)
{
    Vec3 dir;
    Vec3 t;
    char *p;
    int count;
    float scale;
    float f;

    count = fn_80264564(self);
    if (count & 1) {
        dir.x = lbl_8055E80C;
        dir.y = -1.0f;
    } else {
        dir.x = lbl_8055E80C;
        dir.y = -(float)(count & ~1);
    }
    dir.z = -((float)count + lbl_8055E808 + lbl_8055E80C);
    p = (char *)self;
    scale = ((VTObj *)p)->vt->f((VTObj *)p);
    dir.x *= scale;
    dir.y *= scale;
    dir.z *= scale;
    p = fn_802644B4(self);
    f = -*(float *)(p + 0x4c4);
    fn_800ED42C(&t, &dir, f);
    out->x = t.x + *(float *)(p + 0x4b4);
    out->y = t.y + *(float *)(p + 0x4b8);
    out->z = t.z + *(float *)(p + 0x4bc);
}
