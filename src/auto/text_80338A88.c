// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804AFC72[];
extern char lbl_804AFC58[];
extern char lbl_804AFC4F[];
extern char lbl_80556D4C;
char *fn_80338A88(char **self)
{
    char *p;
    int off;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFC72, 0x151, lbl_804AFC58, lbl_804AFC4F, &lbl_80556D4C);
    p = *self;
    off = *(int *)(p + 8);
    if (off != 0)
        return p + off;
    return 0;
}
