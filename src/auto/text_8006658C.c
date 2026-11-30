// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_800683D8();
extern void fn_800FECD8(char *, int, int, int);
void fn_8006658C(char *p, int a, int b, int c)
{
    if (fn_800683D8() == 0 && *(unsigned int *)(*(char **)(p + 0x17fc) + 0x5a8) != 1) {
        fn_800FECD8(p + 4, a, b, c);
    }
}
