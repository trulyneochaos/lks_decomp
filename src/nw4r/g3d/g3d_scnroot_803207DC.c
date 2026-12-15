#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline int has_bit(void *self, unsigned int n)
{
    if (n < 9 && ((1 << (n - 1)) & *(unsigned int *)((char *)self + 0xcc)) != 0) {
        return 1;
    }
    return 0;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int *fn_8030FD74(int **out, int *value);
#pragma global_optimizer off
// nw4r::g3d::ScnRoot::GetCamera(int)
int GetCamera__Q34nw4r3g3d7ScnRootFi(int param_1, int param_2) {
    int *value;
    int *zero;
    if (param_2 >= 0 && param_2 < 0x20) {
        return *fn_8030FD74(&value, (int *)(param_1 + param_2 * 0x10c + 0xf8));
    }
    return *fn_8030FD74(&zero, 0);
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048C79C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
#pragma global_optimizer off
void fn_803208E4(char *p, int flag)
{
    int ok = 0;
    if (flag >= 0 && flag < 0x20)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C79C, 0x9c, lbl_8048C79C + 0xbe);
    *(char *)(p + 0xf4) = flag;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int* fn_80315018(int* arg0, int arg1);
#pragma optimization_level 3
// nw4r::g3d::ScnRoot::GetFog(int)
int GetFog__Q34nw4r3g3d7ScnRootFi(int param_1, int param_2)
{
    int index = param_2;
    int value;
    int zero;
    if (index < 0)
        goto invalid;
    if (param_2 >= 0x20)
        goto invalid;
    return *fn_80315018(&value, param_1 + index * 0x30 + 0x2278);
invalid:
    return *fn_80315018(&zero, 0);
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void GetLightSet__Q34nw4r3g3d12LightSettingFi(int, int);
// nw4r::g3d::ScnRoot::GetLightSet(int)
void GetLightSet__Q34nw4r3g3d7ScnRootFi(int a, int b)
{
  GetLightSet__Q34nw4r3g3d12LightSettingFi(a, b + 0x2878);
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct ScnObj ScnObj;

struct Vtbl {
    char pad[0xc];
    void (*unkC)(ScnObj *, int, void *, ScnObj *);
};

struct ScnObj {
    char pad[0x2888];
    ScnObj *unk2888;
};
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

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

// nw4r::g3d::ScnRoot::UpdateFrame()
extern "C" void UpdateFrame__Q34nw4r3g3d7ScnRootFv(Obj80320B38 *self)
{
    if (self->child)
        self->child->c2C();
    self->v0C(8, 0, 0);
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
