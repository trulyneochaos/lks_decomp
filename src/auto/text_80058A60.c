// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_805586BC;
extern int fn_8004E4EC(void *p, unsigned int mask);
void fn_80058A60(void *p)
{
    fn_8004E4EC((char *)p + 4, 0x80);
}

void fn_80058A6C(void *p)
{
    int v = *(unsigned short *)((char *)p + 8);

    *(unsigned short *)((char *)p + 8) = v & -0x84;
}

float fn_80058A80(void)
{
    return lbl_805586BC;
}
