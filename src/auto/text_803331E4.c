// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_80554F0C;
extern char lbl_80556D34;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *fn_803307A4(void *a, unsigned int b);

int fn_803331E4(int *p)
{
    char *base;
    int off;
    int tmp[4];

    if (*p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80556D34);
    base = (char *)*p;
    off = *(int *)(base + 4);
    if (off != 0)
        return *(int *)fn_803307A4(tmp, (unsigned int)(base + off));
    return *(int *)fn_803307A4(tmp + 1, 0);
}
