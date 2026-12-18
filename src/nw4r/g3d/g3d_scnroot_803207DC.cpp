// g3d_scnroot_803207DC.cpp: native C++ (nw4r::g3d::ScnRoot).

extern "C" {
extern char lbl_8048C79C[];
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int *fn_8030FD74(int **out, int *value);
int *fn_80315018(int *arg0, int arg1);
void GetLightSet__Q34nw4r3g3d12LightSettingFi(int, int);
void GetRenderModeObj__Q34nw4r3g3d8G3DStateFv(void);
}

static inline int has_bit(void *self, unsigned int n)
{
    if (n < 9 && ((1 << (n - 1)) & *(unsigned int *)((char *)self + 0xcc)) != 0) {
        return 1;
    }
    return 0;
}

extern "C" void fn_803208E4(char *p, int flag)
{
    int ok = 0;
    if (flag >= 0 && flag < 0x20)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C79C, 0x9c, lbl_8048C79C + 0xbe);
    *(char *)(p + 0xf4) = flag;
}

namespace nw4r {
namespace g3d {

class Child80320B38 {
public:
    virtual void c08();
    virtual void c0C();
    virtual void c10();
    virtual void c14();
    virtual void c18();
    virtual void c1C();
    virtual void c20();
    virtual void c24();
    virtual void c28();
    virtual void c2C();
};

class Obj80320B38 {
public:
    virtual void v08();
    virtual void v0C(int, int, int);
    virtual void v10();
    char unk04[0x2884];
    Child80320B38 *child;
};

class ScnRoot {
public:
    int GetCamera(int idx);
    int GetFog(int idx);
    void GetLightSet(int idx);
    void UpdateFrame();
};

} // namespace g3d
} // namespace nw4r

// nw4r::g3d::ScnRoot::GetCamera(int)
int nw4r::g3d::ScnRoot::GetCamera(int param_2) {
    char *param_1 = (char *)this;
    int *value;
    int *zero;
    if (param_2 >= 0 && param_2 < 0x20) {
        return *fn_8030FD74(&value, (int *)(param_1 + param_2 * 0x10c + 0xf8));
    }
    return *fn_8030FD74(&zero, 0);
}

// nw4r::g3d::ScnRoot::GetFog(int)
int nw4r::g3d::ScnRoot::GetFog(int param_2)
{
    int index = param_2;
    int value;
    int zero;
    char *param_1 = (char *)this;
    if (index < 0)
        goto invalid;
    if (param_2 >= 0x20)
        goto invalid;
    return *fn_80315018(&value, (int)(param_1 + index * 0x30 + 0x2278));
invalid:
    return *fn_80315018(&zero, 0);
}

// nw4r::g3d::ScnRoot::GetLightSet(int)
void nw4r::g3d::ScnRoot::GetLightSet(int b)
{
    GetLightSet__Q34nw4r3g3d12LightSettingFi((int)(char *)this, b + 0x2878);
}

// nw4r::g3d::ScnRoot::UpdateFrame()
void nw4r::g3d::ScnRoot::UpdateFrame()
{
    Obj80320B38 *self = (Obj80320B38 *)this;
    if (self->child)
        self->child->c2C();
    self->v0C(8, 0, 0);
}
