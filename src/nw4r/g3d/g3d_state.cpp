// g3d_state.cpp: native C++ (nw4r::g3d::G3DState).

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern unsigned long lbl_80556C3C;
void GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(int, void *);
void PSMTXIdentity(void *);
void MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(void *);
void GXSetZCompLoc(unsigned char);
unsigned char fn_80334560(void);
void GXLoadTlut(void *, int);
int fn_80333DD0(int *, int);
int fn_80333C60(int *, int);
void fn_80333520(int *, unsigned char);
void fn_803335B0(int *, unsigned char);
void fn_80335098(int *, unsigned char, unsigned char);
void fn_80323378(void);
void GXSetArray(int, int, int);
void CalcViewNrmMtx__Q34nw4r3g3d6detailFPQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(char *dst, void *src);
void fn_803150D8(void *dst, void *src);
void GXSetFog(int a, float f1, float f2, float f3, float f4, void *p);
void fn_80315018(void *dst, void *src);
void fn_80315230(void *p);
int fn_80323514(void *a, int b);
void fn_8032370C(void *p, int a, int b, int c, int d, int e, int f);
int PSMTXInverse(void *, void *);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void __dl__FPv(void *);
extern int memcmp(const void *, const void *, unsigned int);
extern unsigned char lbl_804E17C0[];
extern unsigned char cm2hw__Q34nw4r3g3d4fifo_8055E4A0[8];
extern unsigned char lbl_80557C30;
extern int lbl_804E19F0[3];
extern int lbl_804E1A00[][2];
extern char lbl_804E2200[];
extern char lbl_804E2228[];
extern char lbl_804AF12C[];
extern char lbl_804AF104[];
extern char lbl_804E2814[];
extern char lbl_804E6C74[];
extern char lbl_804E5240[];
extern char lbl_8048C9C8[];
extern unsigned char lbl_804E1960[];
extern unsigned char lbl_804E1840[];
extern char lbl_804E6D58[];
extern char lbl_80557C40;
extern char lbl_804E2200_b[];
}

struct Ctx {
    int flags;
    int cur;
    char rest[0x100];
};

struct S5240 {
    unsigned short flags;
    unsigned short n;
    char data[0x11000];
};


struct S80323BCC {
    volatile unsigned int flags;
    unsigned char v;
};
extern "C" S80323BCC lbl_80557C48;

namespace nw4r {
namespace math {
struct MTX33 {
    float m[3][3];
};
struct MTX34 {
    float m[3][4];
};
} // namespace math

namespace g3d {

class LightObj {
public:
    LightObj();
};

class LightSetting {
};

class AmbLightObj {
};

class ResMatMisc {
public:
    ResMatMisc();
    void *mPtr;
};

class ResMatPix {
public:
    ResMatPix();
    void *mPtr;
};

class ResMatTevColor {
public:
    ResMatTevColor();
    void *mPtr;
};

class ResMatIndMtxAndScale {
public:
    ResMatIndMtxAndScale();
    void *mPtr;
};

namespace G3DState {

struct IndTexMtxInfo {
    u32 flag;
    float offset_mtx[3][4];
    void FifoSend() const;
};

class IndMtxOp {
public:
    ~IndMtxOp();
};

class IndMtxOpStd {
public:
    virtual void operator()(IndTexMtxInfo *pInfo);
    virtual ~IndMtxOpStd();
    virtual void Reset();
    virtual void SetNrmMapMtx(int, const void *, const void *, const void *);
};

void LoadResMatMisc(ResMatMisc mat);
void LoadResMatPix(ResMatPix mat);
void LoadResMatTevColor(ResMatTevColor mat);
void LoadResMatIndMtxAndScale(ResMatIndMtxAndScale mat);
void SetViewPosNrmMtxArray(const math::MTX34 *pPos, const math::MTX33 *pNrm, const math::MTX34 *pTex);
void LoadFog(int fog);
int SetLightSetting(const LightSetting &rLight);
void *GetLightObj(int idx);
void LoadLightSet(int a, unsigned long *b, unsigned long *c, unsigned long *d, unsigned long *e, AmbLightObj *f);
void *GetRenderModeObj();

} // namespace G3DState
} // namespace g3d
} // namespace nw4r

// nw4r::g3d::G3DState::IndTexMtxInfo::FifoSend() const
void nw4r::g3d::G3DState::IndTexMtxInfo::FifoSend() const
{
    char *p = (char *)this;
    if ((*(unsigned int *)p & 1) != 0) {
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(0, p + 1);
    }
    if ((*(unsigned int *)p & 2) != 0) {
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(3, p + 0xd);
    }
    if ((*(unsigned int *)p & 4) != 0) {
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(6, p + 0x19);
    }
}

// nw4r::g3d::LightObj::LightObj()
nw4r::g3d::LightObj::LightObj()
{
    *(int *)this = 0;
}

#pragma use_lmw_stmw on
extern "C" void *fn_80323B3C(char *self) {
    char *p1, *p2, *p3, *p4;
    unsigned int i;

    *(unsigned short *)(self + 0) = 0;
    *(unsigned short *)(self + 2) = 0;
    PSMTXIdentity(self + 4);
    p1 = self + 0x34;
    p2 = self + 0x634;
    p3 = self + 0xe34;
    p4 = self + 0x1434;
    for (i = 0; i < 0x20; i++) {
        PSMTXIdentity(p1);
        MTX44Identity__Q24nw4r4mathFPQ34nw4r4math5MTX44(p2);
        PSMTXIdentity(p3);
        PSMTXIdentity(p4);
        p1 += 0x30;
        p2 += 0x40;
        p3 += 0x30;
        p4 += 0x30;
    }
    return self;
}
#pragma use_lmw_stmw off

// nw4r::g3d::G3DState::LoadResMatMisc(nw4r::g3d::ResMatMisc)
void nw4r::g3d::G3DState::LoadResMatMisc(nw4r::g3d::ResMatMisc mat)
{
    unsigned char x;

    if (mat.mPtr != 0) {
        x = fn_80334560();
        if (!((lbl_80557C48.flags & 1) && lbl_80557C48.v == x)) {
            lbl_80557C48.v = x;
            lbl_80557C48.flags |= 1;
            GXSetZCompLoc(x);
            lbl_80557C30 = 1;
        }
    }
}

extern "C" {
static unsigned short *fn_80323E9C_mask(void)
{
    return (unsigned short *)(lbl_804E1960 + 0x60);
}
}


extern "C" void fn_80323E9C(int *param_1)
{
    int i;
    unsigned int mask;
    int ok0;
    int ok1;
    int idx;

    if (*param_1 == 0) {
        return;
    }
    for (i = 0; i < 8; i++) {
        if (fn_80333DD0(param_1, i)) {
            int *tlut = (int *)fn_80333C60(param_1, i);
#ifdef __MWERKS__
            unsigned short m = (unsigned short)fn_80333C60;
#else
            unsigned short m = (unsigned short)(unsigned long)fn_80333C60;
#endif
            mask = 1 << i;
            idx = i * 0xc;
            if (*(unsigned short *)(lbl_804E1960 + 0x60) & (unsigned short)mask) {
                ok0 = 0;
                ok1 = 0;
                if (tlut[0] == *(unsigned int *)(lbl_804E1960 + idx) &&
                    tlut[1] == *(unsigned int *)(lbl_804E1960 + idx + 4)) {
                    ok0 = 1;
                }
                if (ok0 && tlut[2] == *(unsigned int *)(lbl_804E1960 + idx + 8)) {
                    ok1 = 1;
                }
                if (ok1) {
                    continue;
                }
            }
            *(unsigned short *)(lbl_804E1960 + 0x60) |= (unsigned short)mask;
            ((int *)(lbl_804E1960 + idx))[0] = tlut[0];
            ((int *)(lbl_804E1960 + idx))[1] = tlut[1];
            ((int *)(lbl_804E1960 + idx))[2] = tlut[2];
            GXLoadTlut(tlut, i);
            lbl_804E1840[0x100] &= ~(unsigned char)mask;
        }
    }
    lbl_80557C30 = 1;
}

// nw4r::g3d::G3DState::LoadResMatPix(nw4r::g3d::ResMatPix)
void nw4r::g3d::G3DState::LoadResMatPix(nw4r::g3d::ResMatPix object)
{
    unsigned char *config;
    unsigned int *flags;
    unsigned int mode;
    unsigned char previous;
    int *raw = (int *)&object;
    if (!(*raw))
    {
        return;
    }
    config = (unsigned char *)lbl_804E17C0;
    flags = (unsigned int *)(config + 8);
    mode = *flags;
    if ((mode & 4) && ((mode & 3) == 2))
    {
        unsigned int index = *((unsigned int *)(lbl_804E17C0 + 4));
        unsigned int format;
        *((volatile unsigned char *)0xcc008000) = 0x61;
        *((volatile unsigned int *)0xcc008000) = 0xfe07fc3f;
        format = cm2hw__Q34nw4r3g3d4fifo_8055E4A0[index];
        *((volatile unsigned char *)0xcc008000) = 0x61;
        *((volatile unsigned int *)0xcc008000) = ((lbl_804E17C0[3] << 16) | (format << 14)) | (((lbl_804E17C0[2] - 1) << 10) | (lbl_804E17C0[0] | (lbl_804E17C0[1] << 4)));
        *flags |= 1;
    }
    previous = lbl_80557C30;
    lbl_80557C30 = 0;
    fn_80333520(raw, previous);
}

// nw4r::g3d::G3DState::LoadResMatTevColor(nw4r::g3d::ResMatTevColor)
void nw4r::g3d::G3DState::LoadResMatTevColor(nw4r::g3d::ResMatTevColor object)
{
    unsigned char *config;
    unsigned int *flags;
    unsigned int mode;
    unsigned char previous;
    int *raw = (int *)&object;
    if (!(*raw))
    {
        return;
    }
    config = (unsigned char *)lbl_804E17C0;
    flags = (unsigned int *)(config + 8);
    mode = *flags;
    if ((mode & 4) && ((mode & 3) == 2))
    {
        unsigned int index = *((unsigned int *)(lbl_804E17C0 + 4));
        unsigned int format;
        *((volatile unsigned char *)0xcc008000) = 0x61;
        *((volatile unsigned int *)0xcc008000) = 0xfe07fc3f;
        format = cm2hw__Q34nw4r3g3d4fifo_8055E4A0[index];
        *((volatile unsigned char *)0xcc008000) = 0x61;
        *((volatile unsigned int *)0xcc008000) = ((lbl_804E17C0[3] << 16) | (format << 14)) | (((lbl_804E17C0[2] - 1) << 10) | (lbl_804E17C0[0] | (lbl_804E17C0[1] << 4)));
        *flags |= 1;
    }
    previous = lbl_80557C30;
    lbl_80557C30 = 0;
    fn_803335B0(raw, previous);
}

// nw4r::g3d::G3DState::LoadResMatIndMtxAndScale(nw4r::g3d::ResMatIndMtxAndScale)
void nw4r::g3d::G3DState::LoadResMatIndMtxAndScale(nw4r::g3d::ResMatIndMtxAndScale object)
{
    unsigned int mode;
    unsigned char previous;
    int *raw = (int *)&object;

    if (!*raw)
        return;
    mode = *(unsigned int *)(lbl_804E17C0 + 8);
    if ((mode & 4) && (mode & 3) == 2) {
        unsigned int index = *(unsigned int *)(lbl_804E17C0 + 4);
        unsigned int format;
        *(volatile unsigned char *)0xcc008000 = 0x61;
        *(volatile unsigned int *)0xcc008000 = 0xfe07fc3f;
        format = cm2hw__Q34nw4r3g3d4fifo_8055E4A0[index];
        *(volatile unsigned char *)0xcc008000 = 0x61;
        *(volatile unsigned int *)0xcc008000 =
            (lbl_804E17C0[3] << 16 | format << 14) |
            ((lbl_804E17C0[2] - 1) << 10 | (lbl_804E17C0[0] | lbl_804E17C0[1] << 4));
        *(unsigned int *)(lbl_804E17C0 + 8) |= 1;
    }
    previous = lbl_80557C30;
    lbl_80557C30 = 0;
    fn_80335098(raw, lbl_804E17C0[3], previous);
}

// nw4r::g3d::G3DState::SetViewPosNrmMtxArray(const nw4r::math::MTX34*, const nw4r::math::MTX33*, const nw4r::math::MTX34*)
void nw4r::g3d::G3DState::SetViewPosNrmMtxArray(const nw4r::math::MTX34 *pPos, const nw4r::math::MTX33 *pNrm, const nw4r::math::MTX34 *pTex) {
    int a = (int)pPos;
    int b = (int)pNrm;
    int c = (int)pTex;
    lbl_804E19F0[0] = a;
    lbl_804E19F0[1] = b;
    lbl_804E19F0[2] = c;
    if (a != 0) {
        GXSetArray(0x15, a, 0x30);
    }
    if (lbl_804E19F0[1] != 0) {
        GXSetArray(0x16, lbl_804E19F0[1], 0x24);
    }
    if (lbl_804E19F0[2] != 0) {
        GXSetArray(0x17, lbl_804E19F0[2], 0x30);
    }
}


extern "C" char *fn_80325DE4(int idx)
{
    void *src;

    if (lbl_804E19F0[1] != 0) {
        return (char *)lbl_804E19F0[1] + idx * 0x24;
    }
    if (lbl_80557C40 == 0) {
        lbl_80557C40 = 1;
    }
    if (lbl_804E19F0[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x3ea, lbl_8048C9C8 + 0x2ba);
    }
    if (lbl_804E19F0[0] != 0) {
        src = (char *)lbl_804E19F0[0] + idx * 0x30;
    } else {
        src = 0;
    }
    CalcViewNrmMtx__Q34nw4r3g3d6detailFPQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(lbl_804E6D58, src);
    return lbl_804E6D58;
}

extern "C" void fn_80325E9C(unsigned id, void (*cb)(void), int mode)
{
    int ok = 0;
    if (id >= 5 && id <= 255) ok = 1;
    if (!ok) Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x42d, lbl_8048C9C8 + 0x2ec, id, 5, 255);
    if (id > 4 && id < 256) {
        if (cb) {
            if (mode >= 4) Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x434, lbl_8048C9C8 + 0x324);
            if (mode >= 4) mode = 0;
            lbl_804E1A00[id][0] = (int)cb;
            lbl_804E1A00[id][1] = mode;
        } else {
            lbl_804E1A00[id][0] = (int)fn_80323378;
            lbl_804E1A00[id][1] = 0;
        }
    }
}

extern "C" unsigned long lbl_80556C3C;
extern "C" unsigned long fn_80325FA4(void)
{
    return lbl_80556C3C;
}

extern "C" void fn_80325FAC(char *self, int idx)
{
    int frame[2];
    int cur = *(int *)self;

    frame[0] = cur;
    if (idx >= 0) {
        if (idx < 0x20) {
            if (cur != 0) {
                if (*(int *)((char *)&lbl_804E2200 + 4) == idx) {
                    if (cur == 0) {
                        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF12C, 0x8f, lbl_804AF104);
                    }
                    if (memcmp(frame, (char *)&lbl_804E2200 + 8 + idx * 0x30, 0x30) != 0) {
                        *(int *)&lbl_804E2200 = 0;
                        fn_803150D8(frame, (char *)&lbl_804E2200 + 8 + idx * 0x30);
                    }
                }
            }
        }
    }
}

extern "C" float lbl_8055E4A4;

// nw4r::g3d::G3DState::LoadFog(int)
void nw4r::g3d::G3DState::LoadFog(int fog)
{
    int type;

    if (((Ctx *)&lbl_804E2200)->flags & 1 && (((Ctx *)&lbl_804E2200)->flags & 2) && fog == ((Ctx *)&lbl_804E2200)->cur) {
        return;
    }
    if (fog >= 0 && fog < 0x20) {
        fn_80315018((char *)&lbl_804E2228 + fog * 0x30, (char *)&lbl_804E2200 + 0x8);
        fn_80315230((char *)&lbl_804E2200 + 0x8);
    } else {
        fn_80315230((char *)&lbl_804E2200 + 0x8);
    }
    ((Ctx *)&lbl_804E2200)->cur = fog;
    ((Ctx *)&lbl_804E2200)->flags |= 3;
}

// nw4r::g3d::G3DState::SetLightSetting(const nw4r::g3d::LightSetting&)
int nw4r::g3d::G3DState::SetLightSetting(const nw4r::g3d::LightSetting &rLight) {
    return fn_80323514(lbl_804E2814, (int)&rLight);
}

// nw4r::g3d::G3DState::GetLightObj(int)
void *nw4r::g3d::G3DState::GetLightObj(int idx) {
    if (idx >= 0 && idx < 128) {
        return (char *)lbl_804E2814 + 0x2c + idx * 0x44;
    }
    return 0;
}

// nw4r::g3d::G3DState::LoadLightSet(int, unsigned long*, unsigned long*, unsigned long*, unsigned long*, nw4r::g3d::AmbLightObj*)
void nw4r::g3d::G3DState::LoadLightSet(int a, unsigned long *b, unsigned long *c, unsigned long *d, unsigned long *e, nw4r::g3d::AmbLightObj *f)
{
    fn_8032370C(lbl_804E2814, a, (int)b, (int)c, (int)d, (int)e, (int)f);
}

extern "C" unsigned char *fn_803262B8(void) {
    return (unsigned char *)&lbl_804E5240 + *(unsigned short *)((char *)&lbl_804E5240 + 2) * 0x30 + 0x34;
}

extern "C" char *fn_803262D4(void) {
    if (!(((S5240 *)&lbl_804E5240)->flags & 1)) {
        if (PSMTXInverse((char *)&lbl_804E5240 + ((S5240 *)&lbl_804E5240)->n * 0x30 + 0x34, ((S5240 *)&lbl_804E5240)->data) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x68c, lbl_8048C9C8 + 0x76);
        ((S5240 *)&lbl_804E5240)->flags |= 1;
    }
    return ((S5240 *)&lbl_804E5240)->data;
}

#pragma global_optimizer off
extern "C" char *fn_80326358(int i)
{
    int ok = 0;
    if (i < 0x20 && i >= 0)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x65b, lbl_8048C9C8 + 0x3f);
    if (i < 0x20 && i >= 0)
        return (char *)&lbl_804E5240 + i * 0x30 + 0x34;
    return 0;
}
#pragma global_optimizer reset

// nw4r::g3d::G3DState::GetRenderModeObj()
void *nw4r::g3d::G3DState::GetRenderModeObj()
{
    return lbl_804E6C74;
}

// nw4r::g3d::G3DState::IndMtxOp::~IndMtxOp()
nw4r::g3d::G3DState::IndMtxOp::~IndMtxOp()
{
}

// nw4r::g3d::G3DState::IndMtxOpStd::Reset()
void nw4r::g3d::G3DState::IndMtxOpStd::Reset()
{
    char *p = (char *)this;
    PSMTXIdentity(p + 8);
    PSMTXIdentity(p + 0x38);
    PSMTXIdentity(p + 0x68);
    p[4] = p[5] = p[6] = 0;
}

// nw4r::g3d::G3DState::IndMtxOpStd::operator()(nw4r::g3d::G3DState::IndTexMtxInfo*)
void nw4r::g3d::G3DState::IndMtxOpStd::operator()(nw4r::g3d::G3DState::IndTexMtxInfo *pInfo)
{
    char *self = (char *)this;
    nw4r::math::MTX34 *dst = (nw4r::math::MTX34 *)((char *)pInfo + 4);
    nw4r::math::MTX34 *src = (nw4r::math::MTX34 *)(self + 8);
    unsigned int *flag = (unsigned int *)pInfo;
    unsigned int v;

    if (self[4] != 0) {
        v = *flag;
        dst[0] = src[0];
        *flag = v | 1;
    }
    if (self[5] != 0) {
        v = *flag;
        dst[1] = src[1];
        *flag = v | 2;
    }
    if (self[6] != 0) {
        v = *flag;
        dst[2] = src[2];
        *flag = v | 4;
    }
}

void nw4r::g3d::G3DState::IndMtxOpStd::SetNrmMapMtx(int, const void *, const void *, const void *) {}

// nw4r::g3d::G3DState::IndMtxOpStd::~IndMtxOpStd()
nw4r::g3d::G3DState::IndMtxOpStd::~IndMtxOpStd()
{
}

