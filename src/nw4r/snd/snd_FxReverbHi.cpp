extern "C" {
// snd_FxReverbHi.cpp: the game's source file of this code. decompdecomp merged 5 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- snd_FxReverbHi.c
#pragma push
typedef struct UnkStruct {
    void *vtable;
    int unk_4;
    int unk_8;
    unsigned char unk_c;
    int unk_10;
    int unk_14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    int unk_30;
    float f34;
    int unk_38;
    float f3c;
    float f40;
} UnkStruct;

extern char lbl_804A9310[];
extern void fn_8027FD48(void *);
#pragma pop

// --- snd_FxReverbHi_8027FBB8.c
#pragma push
extern int AXFXReverbHiExpGetMemSize(void *p);
unsigned int fn_8027FBB8(char *p)
{
    return (AXFXReverbHiExpGetMemSize(p + 0x44) + 0x87) & ~0x1F;
}
#pragma pop

// --- snd_FxReverbHi_8027FBE4.c
#pragma push
extern void CreateHeap__Q44nw4r3snd6detail8AxfxImplFPvUl(void* p);
extern void DestroyHeap__Q44nw4r3snd6detail8AxfxImplFv(void* p);
void fn_8027FBE4(char* p) {
    CreateHeap__Q44nw4r3snd6detail8AxfxImplFPvUl(p + 0x10);
}

void fn_8027FBEC(char* p) {
    DestroyHeap__Q44nw4r3snd6detail8AxfxImplFv(p + 0x10);
}
#pragma pop

// --- snd_FxReverbHi_8027FBF4.c
#pragma push
typedef struct {
    char pad0[0xc];
    unsigned char flag;
    char pad1[3];
    int* field10;
    char pad2[0x30];
    char field44[0x18];
} Obj;

extern int AXFXReverbHiExpGetMemSize(void* p);
extern int AXFXReverbHiExpInit(void* p);
extern void HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(void* p, void* a, void* b);
extern int fn_802726B0(void* p, unsigned int a, unsigned int b);
extern void Warning__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, ...);
int fn_8027FBF4(Obj* self)
{
    int a;
    int b;
    unsigned int need;
    unsigned int v;
    int size;
    int got;

    need = (AXFXReverbHiExpGetMemSize(self->field44) + 0x87) & ~31;
    if (self->field10 != 0) {
        v = (unsigned int)self->field10[7] - (unsigned int)self->field10;
    } else {
        v = 0;
    }
    if (need > v) {
        return 0;
    }
    HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(&self->field10, &a, &b);
    size = AXFXReverbHiExpInit(self->field44);
    got = fn_802726B0(&self->field10, a, b);
    if (((AXFXReverbHiExpGetMemSize(self->field44) + 0x87) & ~31) != ((got + 0x87) & ~31)) {
        Warning__Q24nw4r2dbFPCciPCce("snd_FxReverbHi.cpp", 0x8f, "differ between allocated buffer size(%d) and ", size);
    }
    self->flag = 1;
    return (unsigned int)(-size | size) >> 31;
}
#pragma pop

// --- snd_FxReverbHi_8027FCE4.c
#pragma push
extern void HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(void *, void *, void *);
extern int fn_802726B0(void *, unsigned int, unsigned int);
extern void AXFXReverbHiExpShutdown(void *);

#pragma optimize_for_size on

void fn_8027FCE4(char *self)
{
    unsigned int v[2];

    if (*(unsigned char *)(self + 0xc) != 0) {
        *(unsigned char *)(self + 0xc) = 0;
        HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(self + 0x10, &v[1], &v[0]);
        AXFXReverbHiExpShutdown(self + 0x44);
        fn_802726B0(self + 0x10, v[1], v[0]);
    }
}
#pragma pop

}
