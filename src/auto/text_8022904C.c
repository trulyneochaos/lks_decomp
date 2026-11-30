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
    if (p[4] == 0)
        goto fail;
    if (*(unsigned short *)(p + 0xc) % 60 != 59)
        goto fail;
    return lbl_80476050[p[4]];
fail:
    return -1;
}
