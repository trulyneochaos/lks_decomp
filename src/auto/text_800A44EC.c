// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    float x;
    float y;
    float z;
} Vec3;

typedef struct
{
    float x;
    float y;
    float z;
    float w;
} Vec4;

typedef struct
{
    unsigned char pad[0x2C];
    Vec3 pos;
} Obj;

extern float PSVECMag(Vec3 *);

extern Vec3 lbl_804D9990;

static inline void VECSubtract(const Vec3 *a, const Vec3 *b, Vec3 *dst)
{
    dst->x = a->x - b->x;
    dst->y = a->y - b->y;
    dst->z = a->z - b->z;
}

#pragma push
#pragma ppc_ps
int fn_800A44EC(Obj *a, Obj *b)
{
    Vec3 v1;
    Vec3 v2;

    v1.x = a->pos.x - lbl_804D9990.x;
    v1.y = a->pos.y - lbl_804D9990.y;
    v1.z = a->pos.z - lbl_804D9990.z;
    v2.x = b->pos.x - lbl_804D9990.x;
    v2.y = b->pos.y - lbl_804D9990.y;
    v2.z = b->pos.z - lbl_804D9990.z;
    return PSVECMag(&v2) < PSVECMag(&v1);
}
