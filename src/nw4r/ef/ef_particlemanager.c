#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r2ef15ParticleManager[];
void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, int);
// nw4r::ef::ParticleManager::ParticleManager()
char *__ct__Q34nw4r2ef15ParticleManagerFv(char *self)
{
    *(void **)(self + 0x1c) = __vt__Q34nw4r2ef15ParticleManager;
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(self + 0x38, 0x14);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(self + 0x44, 0x14);
    *(unsigned short *)(self + 0x50) = 0;
    return self;
}
#pragma pop
#pragma push
typedef struct {
    char unk_0x0[0x20];
    void *unk_0x20;
} Unk8036C564;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8036EA50(void *, Unk8036C564 *);
// nw4r::ef::ParticleManager::SendClosing()
int SendClosing__Q34nw4r2ef15ParticleManagerFv(Unk8036C564 *obj)
{
    return fn_8036EA50(obj->unk_0x20, obj);
}

// nw4r::ef::ParticleManager::DestroyFunc()
void DestroyFunc__Q34nw4r2ef15ParticleManagerFv(void) {
}

#pragma pop
#pragma push
// ef_particlemanager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 12 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803739C8.c
#pragma push

#pragma pop

// --- auto/text_80373B98.c
#pragma push

#pragma pop

// --- auto/text_80373D60.c
#pragma push

#pragma pop

// --- auto/text_80374448.c
#pragma push
extern void __dl__FPv(void *);
void *fn_80374448(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

// --- auto/text_80374488.c
#pragma push

#pragma pop

// --- auto/text_803745AC.c
#pragma push

#pragma pop

// --- auto/text_803766D4.c
#pragma push

#pragma pop

// --- auto/text_80376C6C.c
#pragma push

#pragma pop

// --- auto/text_80376E30.c
#pragma push
#pragma scheduling 603
// nw4r::ef::ParticleManager::BeginCalc(bool)
void BeginCalc__Q34nw4r2ef15ParticleManagerFb(char *p, int arg)
{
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
void EndCalc__Q34nw4r2ef15ParticleManagerFv(char *p)
{
    int i;

    for (i = *(int *)(p + 0x38); i != 0; i = *(int *)(i + *(unsigned short *)(p + 0x42) + 4)) {
        if (*(int *)(i + 0xc) == 1 && *(int *)(i + 0xd8) == 3)
            *(int *)(i + 0xd8) = 1;
    }
}
#pragma scheduling reset
#pragma pop

// --- auto/text_80376EDC.c
#pragma push

#pragma pop

// --- auto/text_803770D0.c
#pragma push
void fn_803770D0(void) {}
#pragma pop

// --- auto/text_803770D4.c
#pragma push

#pragma pop
#pragma pop
