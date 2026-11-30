// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char *fn_800FD3C8(int, int);
extern int fn_80105020(char *);
extern int fn_80100960(char *);
char *fn_800FFC54(int a, int id)
{
    char *p = fn_800FD3C8(a, 0xd0);
    unsigned int i;
    for (i = 0xd0; i < 0x100; i++) {
        if (id == fn_80105020(p) && fn_80100960(p) != 0) {
            return p;
        }
        p += 0xa54;
    }
    return 0;
}
