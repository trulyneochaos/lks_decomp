// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec_80342D54;
typedef struct { float x, y, z, w; } Vec4_80342D54;
typedef struct {
    unsigned char flag;
    unsigned char pad[3];
    float *unk4;
    unsigned char pad2[0x2c];
    Vec_80342D54 v34;
    unsigned char pad3[0x10];
} Child_80342D54;
typedef struct {
    unsigned char unk00[4];
    Child_80342D54 *children;
    unsigned int count;
    unsigned int pad0;
    Vec_80342D54 vec0;
    Vec_80342D54 vec1;
    Vec_80342D54 sca;
    Vec_80342D54 pos;
    Vec_80342D54 rot;
    Vec_80342D54 pad4;
    Vec_80342D54 pad5;
    int version;
} Obj_80342D54;

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void fn_80059BA8(float *, const float *, const float *);
extern void fn_8004BDB4(float *, const float *);
extern void fn_8004BFF4(void *, const void *, const void *);
extern double fn_803D4D3C(double, double);
extern void PSMTXRotRad(void *, char, float);
extern void PSMTXConcat(void *, void *, void *);
void fn_80342D54(Obj_80342D54 *obj)
{
    float tmp[3];
    float z[3];
    float dir[4];
    float (*mtx)[4];
    Child_80342D54 *child;
    int i;

    dir[0] = 0.0f;
    dir[1] = 0.0f;
    dir[2] = 0.0f;
    dir[3] = 0.0f;
    fn_80059BA8(tmp, (float *)&obj->vec0, (float *)&obj->vec1);
    tmp[0] = tmp[0] * (2.5f / obj->sca.x);
    tmp[1] = tmp[1] * (2.5f / obj->sca.y);
    tmp[2] = tmp[2] * (2.5f / obj->sca.z);
    fn_8004BDB4(tmp, (float *)&obj->vec1);
    z[0] = obj->pos.x / obj->sca.x;
    z[1] = obj->pos.y / obj->sca.y;
    z[2] = obj->pos.z / obj->sca.z;
    fn_8004BFF4(tmp, tmp, z);
    fn_8004BFF4(tmp, tmp, dir);
    PSMTXRotRad(&mtx, 0x78, 0.1f);
    for (i = 0, child = obj->children; i < (unsigned int)obj->count; i++, child++) {
        if (child->flag) {
            fn_8004BFF4(&child->v34, &child->v34, (float *)&child->v34 + 3);
            fn_8004BFF4(&child->v34, &child->v34, tmp);
            child->v34.x = (float)fn_803D4D3C(child->v34.x, 1.0);
            child->v34.y = (float)fn_803D4D3C(child->v34.y, 1.0);
            child->v34.z = (float)fn_803D4D3C(child->v34.z, 1.0);
            if (obj->version == 1) {
                PSMTXConcat(&child->unk4, &mtx, &child->unk4);
            }
        }
    }
}
