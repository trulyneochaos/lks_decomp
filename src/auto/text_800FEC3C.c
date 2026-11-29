// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049C2A0[];
void fn_800A2108(void *);
void *fn_800FEC3C(void **p)
{
    fn_800A2108(p);
    p[0x23] = (void *)0x100;
    p[0] = lbl_8049C2A0;
    p[6] = lbl_8049C2A0 + 0x20;
    return p;
}
