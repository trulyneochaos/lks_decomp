// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80158654(void);
extern int fn_8015BB34(char *, int);
extern void fn_801703C8(void *, int);
int fn_801B0040(void *a, int mode)
{
    if (mode != 1)
        return 0;
    if (fn_8015BB34(fn_80158654(), 0) != 0)
        fn_801703C8(a, 1);
    else
        fn_801703C8(a, 0);
    return 1;
}
