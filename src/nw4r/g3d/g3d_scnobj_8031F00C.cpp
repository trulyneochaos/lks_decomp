// g3d_scnobj_8031F00C.cpp: native C++ (nw4r::g3d::ScnObj / ScnLeaf / ScnGroup).

typedef unsigned int u32;

extern "C" {
void PSMTXCopy(const void *src, void *dst);
void PSMTXIdentity(void *p);
void PSMTXConcat(const void *a, const void *b, void *dst);
void Set__Q34nw4r4math4AABBFPCQ34nw4r4math4AABBPCQ34nw4r4math5MTX34(void *dst, const void *local, const void *mtx);
void MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(void *dst, const void *src, const void *v);
void fn_8031FCA4(void *self, unsigned int n, int a, int b);
extern int fn_8031FA04(void *, void *, void *);
}

namespace nw4r {
namespace math {
struct VEC3 {
    float x, y, z;
};
struct AABB {
    float min[3];
    float max[3];
};
struct MTX34 {
    float m[3][4];
};
} // namespace math

namespace g3d {

class IScnObjGather;
class ScnObj;

struct Vtbl {
    char pad[0xc];
    void (*unkC)(ScnObj *, int, void *, ScnObj *);
};

class ScnObj {
public:
    enum ScnObjMtxType {
        MTX_LOCAL = 0,
        MTX_WORLD = 1,
        MTX_VIEW = 2
    };

    enum ForEachResult {
        FOREACH_RESULT_STOP = 0,
        FOREACH_RESULT_CONTINUE = 1
    };

    int GetScnObjOption(unsigned long index, unsigned long *out) const;
    int SetMtx(ScnObjMtxType type, const math::MTX34 *pMtx);
    int GetMtx(ScnObjMtxType type, math::MTX34 *pMtx) const;
    float GetValueForSortOpa() const;
    float GetValueForSortXlu() const;
    void SetPriorityDrawXlu(int priority);
};

class ScnLeaf : public ScnObj {
public:
    int ForEach(ScnObj::ForEachResult (*f)(ScnObj *, void *), void *arg, bool stop);
    int SetScnObjOption(unsigned long msg, unsigned long value);
    int GetScnObjOption(unsigned long msg, unsigned long *out) const;
    void CalcWorldMtx(const math::MTX34 *pParent, unsigned long *pParam);
};

class ScnGroup : public ScnLeaf {
public:
    void G3dProc(unsigned long n, unsigned long a, void *b);
};

} // namespace g3d
} // namespace nw4r

extern "C" {
int SetScnObjOption__Q34nw4r3g3d6ScnObjFUlUl(int self, int msg, int value);
int GetScnObjOption__Q34nw4r3g3d6ScnObjCFUlPUl(char *self, unsigned int index, int *out);
}

static inline int has_bit(void *self, unsigned int n)
{
    if (n < 9 && ((1 << (n - 1)) & *(unsigned int *)((char *)self + 0xcc)) != 0) {
        return 1;
    }
    return 0;
}

// nw4r::g3d::ScnObj::GetScnObjOption(unsigned long, unsigned long*) const
int nw4r::g3d::ScnObj::GetScnObjOption(unsigned long index, unsigned long *out) const
{
    char *self = (char *)this;
    int new_var;

    if (out == 0) {
        return 0;
    }
    switch (index)
    {
        ;
        *out = 0;
        case 0:
            break;

        case 1:
            *out = ((*((unsigned int *)(self + 0xcc))) >> 4) & 1;
            break;

        case 2:
            *out = (*((unsigned int *)(self + 0xcc))) & 1;
            break;

        case 3:
            *out = ((*((unsigned int *)(self + 0xcc))) >> 1) & 1;
            break;

        case 4:
            *out = ((*((unsigned int *)(self + 0xcc))) >> ((short)2)) & 1;
            break;

        case 5:
            *out = ((*((unsigned int *)(self + 0xcc))) >> 3) & 1;
            break;

        case 6:
            *out = ((*((unsigned int *)(self + 0xcc))) >> 5) & 1;
            break;

        case 7:
            *out = ((*((unsigned int *)(self + 0xcc))) >> 6) & 1;
            break;

        case 8:
            *out = ((*((unsigned int *)(self + 0xcc))) >> 7) & 1;
            break;

        case 9:
            *out = ((*((unsigned int *)(self + 0xcc))) >> 28) & 1;
            break;

        default:
            return 0;
    }

    return 1;
}

// nw4r::g3d::ScnObj::SetMtx(nw4r::g3d::ScnObj::ScnObjMtxType, const nw4r::math::MTX34*)
int nw4r::g3d::ScnObj::SetMtx(ScnObjMtxType idx, const math::MTX34 *pMtx)
{
    char *self = (char *)this;
    int val = (int)pMtx;
    if ((unsigned int)idx < 3) {
        if (val != 0) {
            if (idx == 0) {
                *(unsigned int *)(self + 0xcc) &= 0x7fffffff;
            }
            PSMTXCopy((const void *)val, self + (int)idx * 0x30 + 0xc);
        } else {
            if (idx == 0) {
                *(unsigned int *)(self + 0xcc) |= 0x80000000;
            }
            PSMTXIdentity(self + (int)idx * 0x30 + 0xc);
        }
        return 1;
    }
    return 0;
}

// nw4r::g3d::ScnObj::GetMtx(nw4r::g3d::ScnObj::ScnObjMtxType, nw4r::math::MTX34*) const
int nw4r::g3d::ScnObj::GetMtx(ScnObjMtxType index, math::MTX34 *pMtx) const
{
    unsigned char *self = (unsigned char *)this;
    const void *value = (const void *)pMtx;
    if (value != 0 && (unsigned int)index < 3) {
        PSMTXCopy(self + (int)index * 0x30 + 0xc, (void *)value);
        return 1;
    }
    return 0;
}

// nw4r::g3d::ScnObj::GetValueForSortOpa() const
float nw4r::g3d::ScnObj::GetValueForSortOpa() const
{
    return -*(float *)((unsigned char *)this + 0x98);
}

// nw4r::g3d::ScnObj::GetValueForSortXlu() const
float nw4r::g3d::ScnObj::GetValueForSortXlu() const
{
    return *(float *)((unsigned char *)this + 0x98);
}

// nw4r::g3d::ScnObj::SetPriorityDrawXlu(int)
void nw4r::g3d::ScnObj::SetPriorityDrawXlu(int v)
{
    void *self = (void *)this;
    if (v < 0)
        v = 0;
    else if (v > 0xff)
        v = 0xff;
    *((unsigned char *)self + 0xd1) = v;
}

extern "C" void fn_8031F404(void) {}

// nw4r::g3d::ScnLeaf::ForEach(...)
int nw4r::g3d::ScnLeaf::ForEach(ScnObj::ForEachResult (*f)(ScnObj *, void *), void *arg, bool stop)
{
    return f((ScnObj *)this, arg) == 1;
}

// nw4r::g3d::ScnLeaf::SetScnObjOption(unsigned long, unsigned long)
int nw4r::g3d::ScnLeaf::SetScnObjOption(unsigned long msg, unsigned long value)
{
    char *self = (char *)this;
    switch (msg) {
    case 0x10001:
        if (value != 0) {
            *(unsigned int *)(self + 0xcc) |= 0x60;
        } else {
            *(unsigned int *)(self + 0xcc) &= ~0x60;
        }
        break;
    default:
        return SetScnObjOption__Q34nw4r3g3d6ScnObjFUlUl((int)self, (int)msg, (int)value);
    }
    return 1;
}

// nw4r::g3d::ScnLeaf::GetScnObjOption(unsigned long, unsigned long*) const
int nw4r::g3d::ScnLeaf::GetScnObjOption(unsigned long msg, unsigned long *out) const
{
    char *self = (char *)this;
    if (out == 0) {
        return 0;
    }
    switch (msg) {
    case 0x10001:
        *out = (*(unsigned int *)(self + 0xcc) & 0x60) != 0;
        break;
    default:
        return GetScnObjOption__Q34nw4r3g3d6ScnObjCFUlPUl(self, (unsigned int)msg, (int *)out);
    }
    return 1;
}

// nw4r::g3d::ScnLeaf::CalcWorldMtx(const nw4r::math::MTX34*, unsigned long*)
void nw4r::g3d::ScnLeaf::CalcWorldMtx(const math::MTX34 *pParent, unsigned long *pParam)
{
    char *self = (char *)this;
    int arg2 = (int)pParent;
    unsigned int *arg3 = (unsigned int *)pParam;
    if (arg3 != 0 && (*arg3 & 1)) {
        *arg3 = *arg3 & ~1u;
        return;
    }
    if (arg3 != 0 && (*arg3 & 1)) {
        *arg3 = *arg3 & ~1u;
    } else {
        if (arg2 != 0) {
            if ((*(unsigned int *)(self + 0xcc) & 0x80000000u) != 0) {
                PSMTXCopy((const void *)arg2, self + 0x3c);
            } else {
                PSMTXConcat((const void *)arg2, self + 0xc, self + 0x3c);
            }
        } else {
            PSMTXCopy(self + 0xc, self + 0x3c);
        }
        if ((*(unsigned int *)(self + 0xcc) & 0x10000000u) != 0) {
            Set__Q34nw4r4math4AABBFPCQ34nw4r4math4AABBPCQ34nw4r4math5MTX34(self + 0xb4, self + 0x9c, self + 0x3c);
        }
    }
    MTX34Scale__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3(self + 0x3c, self + 0x3c, self + 0xdc);
    if ((*(unsigned int *)(self + 0xcc) & 0x10000000u) != 0) {
        Set__Q34nw4r4math4AABBFPCQ34nw4r4math4AABBPCQ34nw4r4math5MTX34(self + 0xb4, self + 0x9c, self + 0x3c);
    }
}

// nw4r::g3d::ScnGroup::G3dProc(unsigned long, unsigned long, void*)
void nw4r::g3d::ScnGroup::G3dProc(unsigned long n, unsigned long a, void *b)
{
    void *self = (void *)this;
    if (has_bit(self, (unsigned int)n)) return;
    fn_8031FCA4(self, (unsigned int)n, (int)a, (int)b);
}

extern "C" {

int fn_8031FA28(void *p, void *a, void *b, int c)
{
    unsigned int i;
    void *o;
    int r;
    char *q;

    if (c != 0) {
        for (i = 0; i < *(unsigned int *)((char *)p + 0xE4); i++) {
            o = *(void **)((char *)p + 0xDC + i * 4);
            r = ((int (*)(void *, void *, void *, int))(*(void ***)o)[7])(*(void **)o, a, b, 0);
            if (r == 1)
                return 1;
        }
        q = *(char **)p;
        return ((int (*)(void *, void *, void *))q)(p, a, b) == 0;
    }
    q = *(char **)p;
    r = ((int (*)(void *, void *, void *))q)(p, a, b);
    if (r != 0) {
        for (i = 0; i < *(unsigned int *)((char *)p + 0xE4); i++) {
            o = *(void **)((char *)p + 0xDC + i * 4);
            r = ((int (*)(void *, void *, void *, int))(*(void ***)o)[7])(*(void **)o, a, b, 0);
            if (r == 1)
                return 1;
        }
        return 0;
    }
    return (unsigned int)(r - 1) >> 5 & 1;
}

extern int lbl_80557C28;

typedef struct {
    char pad[0xcc];
    int flags;
    char pad2[0xc];
    void *items[1];
} Unk8031FB58_0;

typedef struct {
    int a0;
} Unk8031FB58_1;

void fn_8031FB58(Unk8031FB58_0 *self, Unk8031FB58_1 *a, Unk8031FB58_1 *b)
{
    int i;
    int r = ((int (*)(void *, void *, int, int))(*(void ***)b)[3])(b, self,
        (self->pad[0xcc] >> 2) & 1 ? 0 : 1,
        (self->pad[0xcc] >> 1) & 1 ? 0 : 1);
    if (r == 0) {
        for (i = 0; i < *(unsigned int *)((char *)self + 0xe4); i++) {
            ((void (*)(void *, void *, int, void *))(*(void ***)self->items[i])[3])(self->items[i], a, 5, b);
        }
    } else if (r == 1) {
        int save = lbl_80557C28;
        lbl_80557C28 = 0;
        for (i = 0; i < *(unsigned int *)((char *)self + 0xe4); i++) {
            ((void (*)(void *, void *, int, void *))(*(void ***)self->items[i])[3])(self->items[i], a, 5, b);
        }
        lbl_80557C28 = save;
    }
}

} // extern "C"
