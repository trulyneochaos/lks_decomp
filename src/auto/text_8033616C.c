// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_80554F0C;
extern char lbl_80556D34;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void DCStoreRangeNoSync(void *p, int n);

void fn_8033616C(int p)
{
    char *base;
    int off;

    if (*(int *)(p + 0) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80556D34);
    base = *(char **)p;
    off = *(int *)(base + 0x3c);
    if (off != 0)
        base += off;
    else
        base = 0;
    DCStoreRangeNoSync(base, 0x180);
}
