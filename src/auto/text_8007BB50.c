#pragma global_optimizer off

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk8007BB50 {
    unsigned char pad_00[0x10];
    void *unk_10;
    void *unk_14;
    unsigned char pad_18[0x174 - 0x18];
    unsigned short unk_174;
} Unk8007BB50;

int fn_8007BB50(void* self)
{
    return fn_80088768((char*)self + 0x138);
}

void fn_8007BB58(void* p, unsigned short f) {
    *(unsigned short*)((char*)p + 0x174) |= f;
}

void fn_8007BB68(Unk8007BB50* self, unsigned int f) {
    self->unk_174 = self->unk_174 & ~f;
}

int fn_8007BB78(void* p, unsigned short f) {
    return (*(unsigned short*)((char*)p + 0x174) & f) != 0;
}

void fn_8007BB90(void *self)
{
    int zero = 0;

    *(unsigned int *)((char *)self + 0x4) = zero;
    *(unsigned int *)((char *)self + 0x8) = zero;
    *(unsigned int *)((char *)self + 0xc) = zero;
    *(unsigned int *)((char *)self + 0x10) = zero;
    *(unsigned int *)((char *)self + 0x14) = zero;
}

int fn_8007BBAC(void *self)
{
    if (*(unsigned int *)((char *)self + 0x4) == 0) {
        return 0;
    }
    return 1;
}

int fn_8007BBC8(void *self)
{
    if (*(unsigned int *)((char *)self + 0x10) == 0 ||
        *(unsigned int *)((char *)self + 0x14) < 1) {
        return 0;
    }
    return 1;
}

void fn_8007BBF0(void* p, void* a, void* b) {
    *(void**)((char*)p + 0x10) = a;
    *(void**)((char*)p + 0x14) = b;
}
