// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" {
}
typedef struct Vec { float x, y, z; } Vec;
class IVObj {
public:
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0;
    virtual void getPos(float *p) = 0;
    virtual void v7() = 0; virtual void v8() = 0; virtual void v9() = 0;
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0;
    virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0;
    virtual void v18() = 0; virtual void v19() = 0; virtual void v20() = 0; virtual void v21() = 0;
    virtual void v22() = 0; virtual void v23() = 0; virtual void v24() = 0; virtual void v25() = 0;
    virtual void v26() = 0; virtual void v27() = 0; virtual void v28() = 0; virtual void v29() = 0;
    virtual void v30() = 0; virtual void v31() = 0;
    virtual float getScale() = 0;
};
extern "C" int fn_802312B4(char *);
extern "C" float fn_80117E24(void *);
extern "C" float PSVECMag(const void *);
extern "C" void PSVECNormalize(const void *, void *);
extern "C" void PSVECSubtract(const void *, const void *, void *);
extern "C" const float lbl_805593F0;

extern "C" int fn_800B04A8(void *self, Vec *out, const Vec *a, const Vec *b, float dt)
{
    void *found;
    unsigned int i;
    unsigned int off;
    int flag;
    IVObj *p;
    Vec v;
    Vec pos;
    Vec dir;
    float mag;
    float maxd;

    pos.x = a->x + b->x;
    pos.y = a->y + b->y;
    pos.z = a->z + b->z;
    flag = 0;
    i = 0;
    off = 0;
    found = 0;
    for (; i < 0x5f; i++, off += 4) {
        p = 0;
        if (i < 0x40)
            p = *(IVObj **)(*(char **)((char *)self + 0x76e4) + off);
        if (p == 0)
            continue;
        if (fn_802312B4((char *)p + 0x360) != 0)
            continue;
        p->getPos((float *)&v);
        dir.x = pos.x - v.x;
        dir.y = pos.y - v.y;
        dir.z = pos.z - v.z;
        mag = PSVECMag(&dir);
        maxd = dt + p->getScale();
        if (mag > maxd)
            continue;
        if (mag == lbl_805593F0)
            continue;
        PSVECNormalize(&dir, &dir);
        v.x = -dir.x * (maxd - mag);
        v.y = -dir.y * (maxd - mag);
        v.z = -dir.z * (maxd - mag);
        {
            float k = fn_80117E24(p);
            v.x *= k;
            v.y *= k;
            v.z *= k;
        }
        flag = 1;
        pos.x += v.x;
        pos.y += v.y;
        pos.z += v.z;
    }
    out->x = pos.x - a->x;
    out->y = pos.y - a->y;
    out->z = pos.z - a->z;
    return flag;
}
