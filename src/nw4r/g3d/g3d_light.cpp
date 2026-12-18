// g3d_light.cpp: native C++ (nw4r::g3d::LightObj / LightSetting).

typedef unsigned int u32;

enum _GXSpotFn { GX_SP_OFF = 0 };
enum _GXDistAttnFn { GX_DA_OFF = 0 };

extern "C" {
void Invalidate__Q34nw4r3g3d8G3DStateFUl(int);
void fn_802F375C(void *, unsigned int);
void GXInitLightColor(char *, const unsigned char *);
void GXInitLightPos(void *, float, float, float);
void GXInitLightDir(void *, float, float, float);
void GXInitLightSpot(void *, float, _GXSpotFn);
void GXInitLightAttnA(void *, float, float, float);
void GXInitLightDistAttn(void *, float, float, _GXDistAttnFn);
void GXInitLightAttnK(void *, float, float, float);
void GXInitLightAttn(void *p, float a, float b, float c, float d, float e, float f);
void GXGetLightPos(void *src, float *a, float *b, float *c);
void GXGetLightDir(void *src, float *a, float *b, float *c);
void GXInitSpecularDir(void *light, float x, float y, float z);
void PSMTXMultVec(const void *mtx, const void *src, void *dst);
void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, int msg);
void mtx34_rotate_vec3(void *dst, const void *mtx, const void *src);
void __dl__FPv(void *);
extern char lbl_8048BAC0[];
extern const float lbl_8055E458;
extern const float lbl_8055E45C;
extern const float lbl_8055E460;
}

namespace nw4r {
namespace math {
struct VEC3 {
    float x, y, z;
};
struct MTX34 {
    float m[3][4];
};
} // namespace math

namespace g3d {

class LightObj {
public:
    void InitLightPos(float x, float y, float z);
    void InitLightDir(float x, float y, float z);
    void InitLightSpot(float cutoff, _GXSpotFn spotFn);
    void InitLightAttnA(float a, float b, float c);
    void InitLightDistAttn(float dist, float brightness, _GXDistAttnFn fn);
    void InitLightAttnK(float a, float b, float c);
    void InitSpecularDir(float x, float y, float z);
    void GetLightPos(math::VEC3 *pPos) const;
    void GetLightDir(math::VEC3 *pDir) const;
};

class LightSetting {
public:
    void ApplyViewMtx(const math::MTX34 &rCamera, unsigned long count);
};

// nw4r::g3d::LightObj::InitLightPos(float, float, float)
void LightObj::InitLightPos(float x, float y, float z) {
    unsigned int *work = (unsigned int *)this;
    GXInitLightPos(work + 1, x, y, z);
    *work &= ~2U;
}

// nw4r::g3d::LightObj::InitLightDir(float, float, float)
void LightObj::InitLightDir(float x, float y, float z) {
    unsigned char *p = (unsigned char *)this;
    GXInitLightDir(p + 4, x, y, z);
    *(unsigned int *)p = (*(unsigned int *)p & ~2) | 1;
}

// nw4r::g3d::LightObj::InitLightSpot(float, _GXSpotFn)
void LightObj::InitLightSpot(float cutoff, _GXSpotFn spotFn) {
    unsigned char *p = (unsigned char *)this;
    GXInitLightSpot(p + 4, cutoff, spotFn);
    *(unsigned int *)p = (*(unsigned int *)p & ~2) | 1;
}

// nw4r::g3d::LightObj::InitLightAttnA(float, float, float)
void LightObj::InitLightAttnA(float a, float b, float c) {
    unsigned char *p = (unsigned char *)this;
    GXInitLightAttnA(p + 4, a, b, c);
    *(unsigned int *)p = (*(unsigned int *)p & ~2) | 1;
}

// nw4r::g3d::LightObj::InitLightDistAttn(float, float, _GXDistAttnFn)
void LightObj::InitLightDistAttn(float dist, float brightness, _GXDistAttnFn fn) {
    unsigned char *p = (unsigned char *)this;
    GXInitLightDistAttn(p + 4, dist, brightness, fn);
    *(unsigned int *)p = (*(unsigned int *)p & ~2) | 1;
}

// nw4r::g3d::LightObj::InitLightAttnK(float, float, float)
void LightObj::InitLightAttnK(float a, float b, float c) {
    unsigned char *p = (unsigned char *)this;
    GXInitLightAttnK(p + 4, a, b, c);
    *(unsigned int *)p = (*(unsigned int *)p & ~2) | 1;
}

// nw4r::g3d::LightObj::InitSpecularDir(float, float, float)
void LightObj::InitSpecularDir(float x, float y, float z) {
    unsigned int *p = (unsigned int *)this;
    GXInitLightDir(p + 1, x, y, z);
    *p = (*p & 0xfffffffe) | 10;
}

// nw4r::g3d::LightObj::GetLightPos(nw4r::math::VEC3*) const
void LightObj::GetLightPos(math::VEC3 *pPos) const {
    if (pPos == 0) {
        return;
    }
    float *arg1 = (float *)pPos;
    unsigned char *arg0 = (unsigned char *)this;
    GXGetLightPos(arg0 + 4, arg1, arg1 + 1, arg1 + 2);
}

// nw4r::g3d::LightObj::GetLightDir(nw4r::math::VEC3*) const
void LightObj::GetLightDir(math::VEC3 *pDir) const {
    if (pDir == 0) {
        return;
    }
    float *arg1 = (float *)pDir;
    unsigned char *arg0 = (unsigned char *)this;
    GXGetLightDir(arg0 + 4, arg1, arg1 + 1, arg1 + 2);
}

// nw4r::g3d::LightSetting::ApplyViewMtx(const nw4r::math::MTX34&, unsigned long)
void LightSetting::ApplyViewMtx(const math::MTX34 &rCamera, unsigned long count) {
    char *self = (char *)this;
    unsigned short num;
    unsigned int i;
    float v[3];
    float tmp[3];
    char *light;
    const void *mtx = &rCamera;

    num = *(unsigned short *)self;
    if (count > num) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048BAC0, 0x98, (int)(lbl_8048BAC0 + 0x248));
        num = *(unsigned short *)self;
    }
    for (i = 0; i < num; i++) {
        light = *(char **)(self + 4) + i * 0x44;
        if (*(unsigned long *)light & 0x4) {
            GXGetLightDir(light + 4, &v[0], &v[1], &v[2]);
            mtx34_rotate_vec3(&tmp[0], mtx, &v[0]);
            if (*(unsigned long *)light & 0x8) {
                GXInitSpecularDir(light + 4, tmp[0], tmp[1], tmp[2]);
            } else {
                GXGetLightPos(light + 4, &tmp[0], &tmp[1], &tmp[2]);
                PSMTXMultVec(mtx, &tmp[0], &tmp[0]);
                GXInitLightPos(light + 4, tmp[0], tmp[1], tmp[2]);
                GXInitLightDir(light + 4, v[0], v[1], v[2]);
            }
        }
    }
}

} // namespace g3d
} // namespace nw4r

extern "C" {

void fn_803153FC(int *p)
{
    p[0] = 0;
    fn_802F375C(p + 1, 0x40);
}

void fn_80315410(char *self, const unsigned char *color)
{
    unsigned char copy[4];

    copy[0] = color[0];
    copy[1] = color[1];
    copy[2] = color[2];
    copy[3] = color[3];
    GXInitLightColor(self + 4, copy);
}

void fn_80315614(unsigned int* p, float x) {
    GXInitLightAttn(p + 1, lbl_8055E458, lbl_8055E458, lbl_8055E45C, x * lbl_8055E460, lbl_8055E458, lbl_8055E45C - x * lbl_8055E460);
    *p = (*p & 0xfffffffe) | 2;
}

void *dtor_80315E2C(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

int fn_80316114(int *self, unsigned int idx, int value)
{
    int ok;
    int field;

    ok = 0;
    if (self[0] != 0 && self[1] != 0) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048BAC0, 0x1dc, (int)(lbl_8048BAC0 + 0x166));
    }
    ok = 0;
    field = self[0];
    if (field != 0 && self[1] != 0) {
        ok = 1;
    }
    if (ok) {
        if (idx < 8) {
            if (value < 0) {
                *(signed char *)(self[1] + idx) = -1;
                return 1;
            }
            if (value < *(unsigned short *)field) {
                *(unsigned char *)(self[1] + idx) = value;
                return 1;
            }
        }
    }
    return 0;
}

#pragma opt_propagation off
int fn_80316200(int *self, int value)
{
    int ok;
    int field;

    ok = 0;
    if (self[0] != 0 && self[1] != 0) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048BAC0, 0x1f2, (int)(lbl_8048BAC0 + 0x166));
    }
    ok = 0;
    field = self[0];
    if (field != 0 && self[1] != 0) {
        ok = 1;
    }
    if (ok != 0) {
        if (value < 0) {
            *(signed char *)(self[1] + 8) = -1;
            return 1;
        }
        if (value < *(unsigned short *)field) {
            *(unsigned char *)(self[1] + 8) = value;
            return 1;
        }
    }
    return 0;
}
#pragma opt_propagation reset

} // extern "C"
