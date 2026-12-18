// g3d_scnmdlsmpl.cpp: native C++ (nw4r::g3d::ScnMdlSimple and friends).

typedef unsigned int u32;

extern "C" {
void __dl__FPv(void *);
int fn_80336F78(void *, unsigned int);
void PSMTXCopy(void *, void *);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80498416[], lbl_804983FC[], lbl_8049844C[], lbl_80498426[];
extern char lbl_80498481[], lbl_80498467[], lbl_8049845C[];
extern char lbl_8048C3AC[], lbl_804984DC[], lbl_804984BC[];
extern int lbl_805550CF, lbl_80556C08, lbl_80556C00;
extern char lbl_804AEE58[];
extern void dtor_8031EF68(void *, int);
}

namespace nw4r {
namespace g3d {

class IScnObjGather;

class ScnMdlAnmObj {
public:
    virtual ~ScnMdlAnmObj();
    virtual void G3dProc(unsigned, unsigned, void *);
};

class ScnMdlCallback {
public:
    virtual ~ScnMdlCallback();
};

class ScnMdlSimpleV {
public:
    virtual void unk_8();
    virtual void unk_c();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18();
    virtual void unk_1c();
    virtual void unk_20();
    virtual void unk_24();
    virtual void unk_28();
    virtual void unk_2c();
    virtual void unk_30();
    virtual void unk_34();
    virtual void Remove(void *);
};

class ScnMdlSimple {
public:
    void ScnMdlSmpl_G3DPROC_GATHER_SCNOBJ(unsigned long flag, IScnObjGather *gather);
    int SetScnObjOption(unsigned long msg, unsigned long value);
    int GetScnObjOption(unsigned long msg, unsigned long *out) const;
};

class FuncObjCalcWorld {
public:
    ~FuncObjCalcWorld();
};

class U8031E4E8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void destroy();
};

} // namespace g3d
} // namespace nw4r

// nw4r::g3d::FuncObjCalcWorld::~FuncObjCalcWorld()
nw4r::g3d::FuncObjCalcWorld::~FuncObjCalcWorld() {}

namespace nw4r {
namespace g3d {

// nw4r::g3d::ScnMdlSimple::ScnMdlSmpl_G3DPROC_GATHER_SCNOBJ(unsigned long, nw4r::g3d::IScnObjGather*)
void ScnMdlSimple::ScnMdlSmpl_G3DPROC_GATHER_SCNOBJ(unsigned long flag, IScnObjGather *gather) {
    unsigned int bits = *(unsigned int *)((char *)this + 0xcc);
    int *g = (int *)gather;
    int *vtable = (int *)*g;

    (*(void (**)(int *, unsigned int, unsigned int, unsigned int))(vtable + 3))(
        g,
        (bits >> 1) & 1,
        (bits >> 2) & 1,
        1);
}

} // namespace g3d
} // namespace nw4r

extern "C" {
int GetScnObjOption__Q34nw4r3g3d7ScnLeafCFUlPUl(int self, int msg, unsigned int *out, int cls);
int SetScnObjOption__Q34nw4r3g3d7ScnLeafFUlUl(int self, int msg, int value, int cls);
}

#pragma global_optimizer off

// nw4r::g3d::ScnMdlSimple::SetScnObjOption(unsigned long, unsigned long)
int nw4r::g3d::ScnMdlSimple::SetScnObjOption(unsigned long msg, unsigned long value)
{
    char *self = (char *)this;
    int cls = 0x20000;

    switch (msg) {
    case 0x20001:
        if (value != 0) {
            *(unsigned int *)(self + 0xcc) |= 0x100;
        } else {
            *(unsigned int *)(self + 0xcc) &= ~0x100;
        }
        break;
    default:
        return SetScnObjOption__Q34nw4r3g3d7ScnLeafFUlUl((int)self, (int)msg, (int)value, cls);
    }
    return 1;
}

// nw4r::g3d::ScnMdlSimple::GetScnObjOption(unsigned long, unsigned long*) const
int nw4r::g3d::ScnMdlSimple::GetScnObjOption(unsigned long msg, unsigned long *out) const
{
    char *self = (char *)this;
    int cls;

    if (out == 0) {
        return 0;
    }
    cls = 0x20000;
    switch (msg) {
    case 0x20001:
        *out = (*(unsigned int *)(self + 0xcc) >> 8) & 1;
        break;
    default:
        return GetScnObjOption__Q34nw4r3g3d7ScnLeafCFUlPUl((int)self, (int)msg, (unsigned int *)out, cls);
    }
    return 1;
}

#pragma global_optimizer on

extern "C" {
int fn_8031D6F0(char *self, unsigned int arg1, unsigned int arg2, unsigned int arg3);
int fn_8031E1B4(char *self, nw4r::g3d::ScnMdlAnmObj *obj);
int fn_8031E32C(int *self, int idx);
int fn_8031E418(char *self, int idx);
int fn_8031E480(char *self, int idx);
void fn_8031E4E8(int param_1);
void fn_8031E5A0(char *p, unsigned flags);
void fn_8031E5E0(char *p, unsigned flags);
char *fn_8031E620(char *p);
char *fn_8031E644(char *p);
int fn_8031E678(char *p);
unsigned char *fn_8031EB14(unsigned char *p);
}

#pragma push
#pragma use_lmw_stmw on
#pragma global_optimizer on

extern "C" int fn_8031D6F0(char *self, unsigned int arg1, unsigned int arg2, unsigned int arg3)
{
    int local;
    char *res;
    char *node;
    int idx;
    char *dst;
    char *node2;

    if (arg1 == 0) {
        return 0;
    }
    local = *(int *)(self + 0xec);
    res = (char *)fn_80336F78(&local, arg3);
    if (res == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
    }
    if (res) {
        idx = *(int *)(res + 0x10);
    } else {
        idx = 0;
    }
    switch (arg2) {
    case 1:
        node = *(char **)(self + 0xec);
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556C08);
        }
        node = (char *)((unsigned int)*(char **)(self + 0xec) + 0x4c);
        if (((unsigned int)node & 0x3) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
        }
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
        }
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
        }
        if ((unsigned int)idx >= *(unsigned int *)(node + *(int *)(node + 0x24))) {
            node2 = *(char **)(self + 0xec);
            if (node2 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556C08);
            }
            node2 = (char *)((unsigned int)*(char **)(self + 0xec) + 0x4c);
            if (((unsigned int)node2 & 0x3) != 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
            }
            if (node2 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
            }
            if (node2 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
            }
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C3AC, 0x1e0, lbl_8048C3AC + 0x74, idx, *(int *)(node2 + *(int *)(node2 + 0x24)));
        }
        dst = *(char **)(self + 0xf0) + idx * 0x30;
        PSMTXCopy((void *)arg1, dst);
        return 1;
    case 2:
        node = *(char **)(self + 0xec);
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556C08);
        }
        node = (char *)((unsigned int)*(char **)(self + 0xec) + 0x4c);
        if (((unsigned int)node & 0x3) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
        }
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
        }
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
        }
        if ((unsigned int)idx >= *(unsigned int *)(node + 0x1c)) {
            node2 = *(char **)(self + 0xec);
            if (node2 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556C08);
            }
            node2 = (char *)((unsigned int)*(char **)(self + 0xec) + 0x4c);
            if (((unsigned int)node2 & 0x3) != 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049844C, 0x39, lbl_80498426);
            }
            if (node2 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_80498481, 0x39, lbl_80498467, lbl_8049845C, &lbl_80556C00);
            }
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C3AC, 0x1e4, lbl_8048C3AC + 0x74, idx, *(int *)(node2 + 0x1c));
        }
        dst = *(char **)(self + 0xf8) + (*(unsigned char *)(self + 0x105) * ((*(unsigned short *)(self + 0x106) * 0x30 + 0x1f) & ~0x1f)) + idx * 0x30;
        PSMTXCopy((void *)arg1, dst);
        return 1;
    }
    return 0;
}

#pragma global_optimizer on
int fn_8031E1B4(char *self, nw4r::g3d::ScnMdlAnmObj *obj)
{
    if (!obj)
        return 0;
    nw4r::g3d::ScnMdlAnmObj **anim = (nw4r::g3d::ScnMdlAnmObj **)(self + 0x128);
    if (obj == anim[0]) {
        anim[0]->G3dProc(0x10003, 0, self);
        anim[0] = 0;
        return 1;
    }
    if (obj == anim[1]) {
        anim[1]->G3dProc(0x10003, 0, self);
        anim[1] = 0;
        return 1;
    }
    if (obj == anim[2]) {
        anim[2]->G3dProc(0x10003, 0, self);
        anim[2] = 0;
        return 1;
    }
    if (obj == anim[3]) {
        anim[3]->G3dProc(0x10003, 0, self);
        anim[3] = 0;
        return 1;
    }
    if (obj == anim[4]) {
        anim[4]->G3dProc(0x10003, 0, self);
        anim[4] = 0;
        return 1;
    }
    return 0;
}

#pragma pop

int fn_8031E32C(int *self, int idx)
{
    int value = 0;
    int *vtable;
    switch (idx) {
    case 1:
        value = self[0x4a];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 2:
        value = self[0x4b];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 3:
        value = self[0x4c];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 4:
        value = self[0x4d];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    case 5: case 6: case 7:
        value = self[0x4e];
        vtable = (int *)self[0];
        (*(void (**)(int *, int))(vtable + 0xe))(self, value);
        break;
    }
    return value;
}

#pragma global_optimizer off
int fn_8031E418(char *self, int idx)
{
    switch (idx) {
    case 0: return *(int *)(self + 0x128);
    case 1: return *(int *)(self + 0x12c);
    case 2: return *(int *)(self + 0x130);
    case 3: return *(int *)(self + 0x134);
    case 4: return *(int *)(self + 0x138);
    case 5: case 6: default: break;
    }
    return 0;
}

int fn_8031E480(char *self, int idx)
{
    switch (idx) {
    case 0: return *(int *)(self + 0x128);
    case 1: return *(int *)(self + 0x12c);
    case 2: return *(int *)(self + 0x130);
    case 3: return *(int *)(self + 0x134);
    case 4: return *(int *)(self + 0x138);
    case 5: case 6: default: break;
    }
    return 0;
}
#pragma global_optimizer reset

void fn_8031E4E8(int param_1)
{
    if (*(nw4r::g3d::U8031E4E8 **)(param_1 + 0x128) != 0) {
        (*(nw4r::g3d::U8031E4E8 **)(param_1 + 0x128))->destroy();
    }
    if (*(nw4r::g3d::U8031E4E8 **)(param_1 + 0x12c) != 0) {
        (*(nw4r::g3d::U8031E4E8 **)(param_1 + 0x12c))->destroy();
    }
    if (*(nw4r::g3d::U8031E4E8 **)(param_1 + 0x130) != 0) {
        (*(nw4r::g3d::U8031E4E8 **)(param_1 + 0x130))->destroy();
    }
    if (*(nw4r::g3d::U8031E4E8 **)(param_1 + 0x134) != 0) {
        (*(nw4r::g3d::U8031E4E8 **)(param_1 + 0x134))->destroy();
    }
    if (*(nw4r::g3d::U8031E4E8 **)(param_1 + 0x138) != 0) {
        (*(nw4r::g3d::U8031E4E8 **)(param_1 + 0x138))->destroy();
    }
}

void fn_8031E5A0(char *p, unsigned flags) {
    if (flags & 1) p[0x124] |= 1;
    if (flags & 2) p[0x124] |= 2;
    if (flags & 4) p[0x124] |= 4;
}

void fn_8031E5E0(char *p, unsigned flags) {
    if (flags & 1) p[0x124] = (unsigned char)p[0x124] & 0xfe;
    if (flags & 2) p[0x124] &= ~2;
    if (flags & 4) p[0x124] &= ~4;
}

char *fn_8031E620(char *p) { return *(char **)(p + 0xf8) + *(unsigned char *)(p + 0x105) * ((*(unsigned short *)(p + 0x106) * 0x30 + 0x1f) & ~0x1f); }

char *fn_8031E644(char *p) { char *q = *(char **)(p + 0xfc); if (q) return q + *(unsigned char *)(p + 0x105) * ((*(unsigned short *)(p + 0x106) * 0x24 + 0x1f) & ~0x1f); return 0; }

int fn_8031E678(char* p)
{
    if (*(int*)(p + 0x100) != 0) {
        return *(int*)(p + 0x100) + *(unsigned char*)(p + 0x105) * ((*(unsigned short*)(p + 0x106) * 0x30 + 0x1f) & ~0x1f);
    }
    return 0;
}

unsigned char *fn_8031EB14(unsigned char *p)
{
    if (p) {
        *(void **)p = lbl_804AEE58;
        if (*(void **)(p + 4))
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C3AC, 0x442, lbl_8048C3AC + 0x2bb);
        switch (p[0x125]) {
        case 1:
            delete *(nw4r::g3d::ScnMdlCallback **)(p + 0x120);
            break;
        }
        void **anim = (void **)(p + 0x128);
        if (anim[0])
            ((nw4r::g3d::ScnMdlSimpleV *)p)->Remove(anim[0]);
        if (anim[1])
            ((nw4r::g3d::ScnMdlSimpleV *)p)->Remove(anim[1]);
        if (anim[2])
            ((nw4r::g3d::ScnMdlSimpleV *)p)->Remove(anim[2]);
        if (anim[3])
            ((nw4r::g3d::ScnMdlSimpleV *)p)->Remove(anim[3]);
        if (anim[4])
            ((nw4r::g3d::ScnMdlSimpleV *)p)->Remove(anim[4]);
        if (p)
            dtor_8031EF68(p, 0);
    }
    return p;
}
