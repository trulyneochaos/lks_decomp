// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8017FA20(void);
extern unsigned short fn_8016FEB0(void *);
extern void *fn_8018120C(void *, unsigned short);
extern void fn_801703C8(void *, void *);

int fn_8017CD9C(char *self, int arg)
{
    void *a;
    unsigned short v;
    if (arg != 2) {
        return 0;
    }
    a = fn_8017FA20();
    v = (unsigned short)fn_8016FEB0(self + 8);
    a = fn_8018120C(a, v);
    fn_801703C8(self, a);
    return 0;
}
