#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, int);
}

namespace nw4r {
namespace ef {

struct ParticleManagerPad0 { char pad[0x1c]; };

class ParticleManager : public ParticleManagerPad0 {
public:
    ParticleManager();
    virtual int SendClosing();
    virtual void DestroyFunc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    void BeginCalc(bool arg);
    void EndCalc();
};

void ParticleManager::v10() {}
void ParticleManager::v14() {}
void ParticleManager::v18() {}
void ParticleManager::v1c() {}

} // namespace ef
} // namespace nw4r

// nw4r::ef::ParticleManager::ParticleManager()
nw4r::ef::ParticleManager::ParticleManager()
{
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((char *)this + 0x38, 0x14);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((char *)this + 0x44, 0x14);
    *(unsigned short *)((char *)this + 0x50) = 0;
}
#pragma pop
#pragma push
typedef struct {
    char unk_0x0[0x20];
    void *unk_0x20;
} Unk8036C564;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
int fn_8036EA50(void *, Unk8036C564 *);
}

// nw4r::ef::ParticleManager::SendClosing()
int nw4r::ef::ParticleManager::SendClosing()
{
    return fn_8036EA50(((Unk8036C564 *)this)->unk_0x20, (Unk8036C564 *)this);
}

// nw4r::ef::ParticleManager::DestroyFunc()
void nw4r::ef::ParticleManager::DestroyFunc() {
}

#pragma pop
#pragma push
// ef_particlemanager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 12 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

extern "C" {
extern void __dl__FPv(void *);
void *fn_80374448(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
}

#pragma push
#pragma scheduling 603
// nw4r::ef::ParticleManager::BeginCalc(bool)
void nw4r::ef::ParticleManager::BeginCalc(bool arg)
{
    char *p = (char *)this;
    int i = *(int *)(p + 0x38);

    *(int *)(p + 0x54) = 0;
    for (; i != 0; i = *(int *)(i + *(unsigned short *)(p + 0x42) + 4)) {
        if (arg == 0 || *(unsigned short *)(i + 0xe2) != 0) {
            if (*(unsigned short *)(i + 0xe2) != 0)
                *(unsigned short *)(i + 0xe2) = *(unsigned short *)(i + 0xe2) - 1;
            if (*(int *)(i + 0xc) == 1 && *(int *)(i + 0xd8) == 1)
                *(int *)(i + 0xd8) = 0;
        }
    }
}
// nw4r::ef::ParticleManager::EndCalc()
void nw4r::ef::ParticleManager::EndCalc()
{
    char *p = (char *)this;
    int i;

    for (i = *(int *)(p + 0x38); i != 0; i = *(int *)(i + *(unsigned short *)(p + 0x42) + 4)) {
        if (*(int *)(i + 0xc) == 1 && *(int *)(i + 0xd8) == 3)
            *(int *)(i + 0xd8) = 1;
    }
}
#pragma scheduling reset
#pragma pop

extern "C" void fn_803770D0(void) {}
#pragma pop
