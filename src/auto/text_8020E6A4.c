// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk8020E6A4 {
    char pad[0xc];
    struct Unk8020E6A4* unkC;
    struct Unk8020E6A4* unk10;
    struct Unk8020E6A4* unk14;
    char pad2[0x50 - 0x18];
    unsigned int unk50;
} Unk8020E6A4;

extern void fn_8031E5A0(void*, unsigned int);

extern int sfx_tmp_a;
extern int sfx_tmp_b;
extern unsigned int cmp_a;
extern unsigned int cmp_b;

void fn_8020E6A4(Unk8020E6A4* self, int* param_2)
{
    int num;
    unsigned int flags;
    Unk8020E6A4* ptr;

    flags = 0;
    if (param_2 == 0) {
        return;
    }
    num = -1;
    if (self->unkC != 0) {
        num = (int)(*(int (**)(Unk8020E6A4*, int))(*(char**)self->unkC + 0x2c))(self->unkC, 0);
    }
    ptr = self->unk14;
    if (ptr != 0 && num < (int)ptr->unk50) {
        num = (int)ptr->unk50;
    }
    ptr = self->unk10;
    if (ptr != 0) {
        if ((int)ptr->unkC < num) {
            num = (int)ptr->unkC;
        }
    }
    if (num + 0x10000 < 0x10000) {
        *(short*)((char*)self + 0x126) = (short)num;
        flags |= 2;
    }
    if (self->unk10 != 0) {
        flags |= 4;
    }
    *(void**)((char*)self + 0x120) = self;
    fn_8031E5A0(self, flags);
    *(char*)((char*)self + 0x125) = 0;
}
