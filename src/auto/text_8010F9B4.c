// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049C658[];
extern void fn_800A56A8(void *);
extern void fn_800A570C(void *);
char *fn_8010F9B4(char *p)
{
    *(char **)(p + 8) = lbl_8049C658;
    fn_800A56A8(p + 0xc);
    *(int *)(p + 0x50) = -1;
    fn_800A570C(p + 0xc);
    return p;
}
