// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;
extern int bsearch(void *, int, int, int, void *);
extern int fn_8020A2B4();
void fn_80231D84(unsigned char *self, int idx)
{
    unsigned short buf;
    unsigned char *p;

    p = (unsigned char *)(*(int *)(lbl_80557A30 + 0x10c) + idx * 0xc);
    *(unsigned char **)(self + 8) = p;
    buf = *(unsigned short *)p;
    *(int *)(self + 4) = bsearch(&buf, *(int *)(lbl_80557A30 + 0x104),
                                 *(unsigned short *)(lbl_80557A30 + 0x122), 8, fn_8020A2B4);
}
