// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049C5E0[];

typedef struct {
    unsigned char unk0 : 4;
    unsigned char unk4 : 4;
} C8010C89C_Bits;

#pragma optimize_for_size on
void fn_8010C89C(void *self)
{
    ((C8010C89C_Bits *)self)->unk0 = 0;
    ((C8010C89C_Bits *)self)->unk4 = 1;
}
#pragma optimize_for_size reset
void fn_8010C8B4(void *self)
{
    *(int *)((char *)self + 8) = 0;
    *(int *)((char *)self + 4) = 0;
    *(void **)self = lbl_8049C5E0;
    *(unsigned short *)((char *)self + 0xe) = 0;
    *(unsigned short *)((char *)self + 0x12) = 0;
    *(unsigned short *)((char *)self + 0x10) = 0;
    *(unsigned short *)((char *)self + 0xc) = 0;
}

void fn_8010C8E0(void *self, unsigned short a, unsigned short b, unsigned short c,
                 unsigned short d)
{
    *(unsigned short *)((char *)self + 0xc) = a;
    *(unsigned short *)((char *)self + 0xe) = b;
    *(unsigned short *)((char *)self + 0x10) = c;
    *(unsigned short *)((char *)self + 0x12) = d;
}
typedef struct { unsigned int hi : 28; unsigned int lo : 4; } B32;
