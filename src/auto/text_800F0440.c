// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80499AA8[];
void *fn_800F0440(void **p)
{
    char *q = (char *)lbl_80499AA8;
    void *r = (void *)((char *)lbl_80499AA8 + 0x20);

    fn_800A2108(p);
    p[0] = (void *)lbl_80499AA8;
    p[6] = r;
    p[0x23] = (void *)0x1000;
    return p;
}
