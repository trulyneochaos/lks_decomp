typedef struct {
    short unk_0x0;
    short unk_0x2;
    unsigned short unk_0x4;
    int unk_0x8;
    unsigned char unk_0xc[0x4c];
    int unk_0x58;
} Unk800E3B08;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AD348[];
void fn_802D8EEC(char *p) { *(short *)(p + 4) = 0; *(char **)(p + 0) = lbl_804AD348; }

void fn_802D8F04(Unk800E3B08 *obj)
{
    obj->unk_0x4 = 0;
}

void fn_802D8F10(char *p, int v)
{
    if (v != 0) {
        *(unsigned short *)(p + 4) = *(unsigned short *)(p + 4) & 0xfffe;
    } else {
        *(unsigned short *)(p + 4) = *(unsigned short *)(p + 4) | 1;
    }
}

void fn_802D8F38(char *p)
{
    *(unsigned short *)(p + 4) = (*(unsigned short *)(p + 4) & 0x7fff) | 0x4000;
}

void fn_802D8F4C(Unk800E3B08 *obj)
{
    obj->unk_0x4 = (obj->unk_0x4 | 0x8000) & ~0x4000;
}

