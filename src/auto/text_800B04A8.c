// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class IVObj {
public:
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void getPos(float *p) = 0;
    virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9() = 0;
    virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0;
    virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0;
    virtual void v18() = 0; virtual void v19() = 0; virtual void v20() = 0; virtual void v21() = 0;
    virtual void v22() = 0; virtual void v23() = 0; virtual void v24() = 0; virtual void v25() = 0;
    virtual void v26() = 0; virtual void v27() = 0; virtual void v28() = 0; virtual void v29() = 0;
    virtual void v30() = 0; virtual void v31() = 0;
    virtual float getScale() = 0;
};
extern "C" unsigned short fn_802312B4(char *);
extern "C" int fn_801151F8(void *);
extern "C" unsigned short fn_802312B4(char *);
extern "C" float fn_80117E24(void *);
extern "C" float PSVECMag(const void *);
extern "C" void PSVECNormalize(const void *, void *);
extern "C" const float lbl_805593F0;

extern "C" int fn_800B04A8(void *self, void *out, const float *a, const float *b, float dt)
{
    void *found;
    unsigned int i;
    unsigned int off;
    int flag;
    IVObj *p;
    float v[3];
    float pos[3];
    float dir[3];
    float mag;
    float maxd;

    pos[0] = a[0] + b[0];
    pos[1] = a[1] + b[1];
    pos[2] = a[2] + b[2];
    flag = 0;
    i = 0;
    off = 0;
    found = 0;
    for (; i < 0x5f; i++, off += 4) {
        p = i < 0x40 ? *(IVObj **)(*(char **)((char *)self + 0x76e4) + off) : 0;
        if (p == 0)
            continue;
        if (fn_802312B4((char *)p + 0x360) == 0)
            continue;
        p->getPos(v);
        dir[0] = pos[0] - v[0];
        dir[1] = pos[1] - v[1];
        dir[2] = pos[2] - v[2];
        mag = PSVECMag(dir);
        maxd = dt + p->getScale();
        if (mag > maxd)
            continue;
        if (mag == lbl_805593F0)
            continue;
        PSVECNormalize(dir, dir);
        v[0] = -dir[0] * (maxd - mag);
        v[1] = -dir[1] * (maxd - mag);
        v[2] = -dir[2] * (maxd - mag);
        {
            float k = fn_80117E24(p);
            v[0] *= k;
            v[1] *= k;
            v[2] *= k;
        }
        flag = 1;
        pos[0] += v[0];
        pos[1] += v[1];
        pos[2] += v[2];
    }
    ((float *)out)[0] = pos[0] - a[0];
    ((float *)out)[1] = pos[1] - a[1];
    ((float *)out)[2] = pos[2] - a[2];
    return flag;
}
