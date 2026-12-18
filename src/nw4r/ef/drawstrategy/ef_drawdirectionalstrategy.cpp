#pragma push
// ef_drawdirectionalstrategy.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 16 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

namespace nw4r {
namespace math { struct VEC3; }
namespace ef {

class Particle;

class DrawStrategyImpl {
public:
    struct AheadContext;
    static void CalcAhead_NoDesign(nw4r::math::VEC3* pAxisY,
                                   AheadContext* pContext,
                                   nw4r::ef::Particle* pParticle);
};

class DrawDirectionalStrategy {
public:
    ~DrawDirectionalStrategy();
};

} // namespace ef
} // namespace nw4r

extern "C" {
extern float lbl_8055EA70;
extern float FrSqrt__Q24nw4r4mathFf(float x);
void fn_803508E0(void);
void* fn_80350E5C(void* object);
int fn_803518FC(void *v);
int fn_8035196C(void *self);
int fn_80351974(void *self, char *table);
float fn_80351980(void *self);
float fn_8035199C(void *self);
void fn_80352164(float* p, float a, float b, float c, float d, float e, float f,
                 float g, float h, float i, float j, float k, float l);
void __dl__FPv(void *);
}

void fn_803508E0(void) {}

void* fn_80350E5C(void* object)
{
    return (char*)object + 0x9C;
}

typedef struct { float x, y, z, w; } Vec3;

int fn_803518FC(Vec3 *v)
{
    float len = v->x * v->x + v->y * v->y + v->z * v->z;
    float s;

    if (len < lbl_8055EA70)
        return 0;
    s = FrSqrt__Q24nw4r4mathFf(len);
    v->x *= s;
    v->y *= s;
    v->z *= s;
    return 1;
}

int fn_8035196C(void *self)
{
    return *(int *)((char *)self + 0x3c);
}

int fn_80351974(void *self, char *table)
{
    return *(int *)(table + *(unsigned short *)((char *)self + 0x42));
}

float fn_80351980(void *self)
{
    char *p = *(char **)((char *)self + 0xc8);
    float v = *(float *)((char *)self + 0x30) * *(float *)((char *)self + 0x38);

    return v * *(float *)(p + 0x58);
}

float fn_8035199C(void *self)
{
    char *p = *(char **)((char *)self + 0xc8);
    int mode = *(unsigned short *)(*(char **)(p + 0x24) + 0x9c) & 0x6000;
    float v;

    switch (mode) {
    case 0x4000:
        v = *(float *)((char *)self + 0x34) * *(float *)((char *)self + 0x38);
        break;
    case 0x2000:
        v = *(float *)((char *)self + 0x30) * *(float *)((char *)self + 0x3c);
        break;
    case 0x6000:
        v = *(float *)((char *)self + 0x30) * *(float *)((char *)self + 0x38);
        break;
    default:
        v = *(float *)((char *)self + 0x34) * *(float *)((char *)self + 0x3c);
        break;
    }
    return v * *(float *)(p + 0x5c);
}

void fn_80352164(float* p, float a, float b, float c, float d, float e, float f,
                 float g, float h, float i, float j, float k, float l)
{
    p[0] = a;
    p[1] = b;
    p[2] = c;
    p[3] = d;
    p[4] = e;
    p[5] = f;
    p[6] = g;
    p[7] = h;
    p[8] = i;
    p[9] = j;
    p[10] = k;
    p[11] = l;
}

// nw4r::ef::DrawStrategyImpl::CalcAhead_NoDesign(nw4r::math::VEC3*, nw4r::ef::DrawStrategyImpl::AheadContext*, nw4r::ef::Particle*)
void nw4r::ef::DrawStrategyImpl::CalcAhead_NoDesign(nw4r::math::VEC3* pAxisY, nw4r::ef::DrawStrategyImpl::AheadContext* pContext, nw4r::ef::Particle* pParticle)
{
    float *out = (float *)pAxisY;
    char *p = (char *)pContext;
    volatile float v[3];
    float c, b, a;
    a = *(float *)(p + 0xb0);
    b = *(float *)(p + 0xb4);
    c = *(float *)(p + 0xb8);
    v[0] = a;
    v[1] = b;
    v[2] = c;
    out[0] = a;
    out[1] = b;
    out[2] = c;
}

// nw4r::ef::DrawDirectionalStrategy::~DrawDirectionalStrategy()
nw4r::ef::DrawDirectionalStrategy::~DrawDirectionalStrategy()
{
}
