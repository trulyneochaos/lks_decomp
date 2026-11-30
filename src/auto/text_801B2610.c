#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80169180(void);
extern void *fn_8016FEB0(char *);
extern void fn_8016F998(char *);
extern void fn_803463E4(char *, void *);
int fn_801B2610(char *self, int mode)
{
    char *v1;
    void *v2;

    if (mode != 2) return 0;
    v1 = fn_80169180();
    v2 = fn_8016FEB0(self);
    fn_8016F998(self + 8);
    fn_803463E4(v1 + 0x80dc, v2);
    return 1;
}
