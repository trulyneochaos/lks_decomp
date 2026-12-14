// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0xc];
    unsigned char flag;
    char pad1[3];
    int* field10;
    char pad2[0x30];
    char field44[0x18];
} Obj;

int AXFXReverbHiExpGetMemSize(char* p);
int AXFXReverbHiExpInit(char* p);
void HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(void* p, int* a, int* b);
int fn_802726B0(void* p, int a, int b);
void Warning__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, ...);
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
