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

int fn_803B8BA0(char* p);
int fn_803B8C28(char* p);
void fn_8027265C(void* p, int* a, int* b);
int fn_802726B0(void* p, int a, int b);
void fn_8045BED0(const char* file, int line, const char* msg, ...);
int fn_8027FBF4(Obj* self)
{
    int a;
    int b;
    unsigned int need;
    unsigned int v;
    int size;
    int got;

    need = (fn_803B8BA0(self->field44) + 0x87) & ~31;
    if (self->field10 != 0) {
        v = (unsigned int)self->field10[7] - (unsigned int)self->field10;
    } else {
        v = 0;
    }
    if (need > v) {
        return 0;
    }
    fn_8027265C(&self->field10, &a, &b);
    size = fn_803B8C28(self->field44);
    got = fn_802726B0(&self->field10, a, b);
    if (((fn_803B8BA0(self->field44) + 0x87) & ~31) != ((got + 0x87) & ~31)) {
        fn_8045BED0("snd_FxReverbHi.cpp", 0x8f, "differ between allocated buffer size(%d) and ", size);
    }
    self->flag = 1;
    return (unsigned int)(-size | size) >> 31;
}
