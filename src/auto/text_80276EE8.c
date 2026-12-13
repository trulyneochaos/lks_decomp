// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S80276EE8 {
    int unk0;
    int unk4;
    unsigned short unk8;
    unsigned short unka;
    char unkc;
    char unkd;
    unsigned short unke;
} S80276EE8;

extern char lbl_80479B70[];
void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
void fn_80276EE8(char *self, int v)
{
    unsigned short f = 0x8000;

    if (v == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x3e0, lbl_80479B70 + 0x6c);
    }
    *(int *)(self + 0) = v;
    *(unsigned short *)(self + 8) = f;
    *(int *)(self + 4) = 0;
    self[0xc] = 1;
    *(unsigned short *)(self + 0xe) = f;
    *(unsigned short *)(self + 0xa) = 0;
}
