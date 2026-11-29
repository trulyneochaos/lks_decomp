// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049C4E8[];
extern void fn_800A2108(void *);
void *fn_80107B30(int *p)
{
    fn_800A2108(p);
    p[0] = (int)lbl_8049C4E8;
    p[6] = (int)lbl_8049C4E8 + 0x20;
    p[0x25] = 3;
    p[0x23] = 0x200;
    *(unsigned char *)((char *)p + 0xa0) = 0;
    return p;
}
