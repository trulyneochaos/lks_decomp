// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_804A7358[];
extern short lbl_80476050[];

extern float lbl_804A7358[];
extern short lbl_80476050[];
float fn_8022904C(unsigned char *p)
{
    return lbl_804A7358[p[4]];
}

int fn_80229064(unsigned char *p)
{
    unsigned short v;
    if (p[4] == 0)
        return -1;
    v = *(unsigned short *)(p + 0xc);
    if (v % 60 != 59)
        return -1;
    return lbl_80476050[p[4]];
}
