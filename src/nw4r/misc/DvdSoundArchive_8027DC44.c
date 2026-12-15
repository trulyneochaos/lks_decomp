// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk8027DC44 {
    unsigned char pad_00[0x18];
    int unk_18;
    unsigned char pad_1C[0x6C - 0x1C];
    unsigned char unk_6C;
    unsigned char pad_6D[0x70 - 0x6D];
    int unk_70;
    int unk_74;
} Unk8027DC44;

extern char lbl_8047A544[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Seek__Q34nw4r2ut13DvdFileStreamFlUl(char *obj, int pos, int flag);
#pragma global_optimizer off
void fn_8027DC44(Unk8027DC44 *p, int v, int idx)
{
    switch (idx) {
    case 0:
        v += p->unk_70;
        break;
    case 1:
        v += p->unk_18;
        break;
    case 2:
        v = p->unk_70 + p->unk_74 - v;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x170, lbl_8047A544 + 0x29e);
        return;
    }

    if (v < p->unk_70) {
        v = p->unk_70;
    } else if (v > p->unk_70 + p->unk_74) {
        v = p->unk_70 + p->unk_74;
    }
    Seek__Q34nw4r2ut13DvdFileStreamFlUl((char *)p, v, 0);
}
int fn_8027DCDC(void)
{
    return 0x20;
}

int fn_8027DCE4(void)
{
    return 0x20;
}

int fn_8027DCEC(void)
{
    return 0x4;
}

int fn_8027DCF4(void)
{
    return 0x1;
}

int fn_8027DCFC(void)
{
    return 0x0;
}

int fn_8027DD04(void)
{
    return 0x1;
}

int fn_8027DD0C(void)
{
    return 0x1;
}

int fn_8027DD14(Unk8027DC44 *p)
{
    return p->unk_6C;
}

int fn_8027DD1C(void)
{
    return 0x0;
}

