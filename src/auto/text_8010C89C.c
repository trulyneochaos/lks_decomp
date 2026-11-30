// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049C5E0[];

typedef struct {
    unsigned char unk0 : 4;
    unsigned char unk4 : 4;
} C8010C89C_Bits;

void fn_8010C8E0(void *self, unsigned short a, unsigned short b, unsigned short c,
                 unsigned short d)
{
    *(unsigned short *)((char *)self + 0xc) = a;
    *(unsigned short *)((char *)self + 0xe) = b;
    *(unsigned short *)((char *)self + 0x10) = c;
    *(unsigned short *)((char *)self + 0x12) = d;
}
