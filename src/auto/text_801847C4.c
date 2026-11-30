// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800742DC(void);
extern void fn_80156A98(void);
extern void fn_80156E64(void);
extern void *fn_80158654(void);
extern void fn_8015A1AC(void *, int);
int fn_801847C4(char *self)
{
    int r;
    if (*(unsigned char *)(self + 0x160) == 0)
        return 1;
    r = fn_800742DC();
    fn_80156A98();
    fn_80156E64();
    if (r == 0) {
        fn_8015A1AC(fn_80158654(), 0);
        return 1;
    }
    return 0;
}
