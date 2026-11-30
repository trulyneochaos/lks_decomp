// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8020CF34(void);
extern int fn_8020DBD4(void *, void *);
extern int fn_8014D0B8(void *);
extern int fn_80207ADC(int, int);
int fn_8004ECAC(void *self, void *arg)
{
    int r = fn_8020DBD4(fn_8020CF34(), arg);

    if (r != 0) {
        return fn_80207ADC(r, (unsigned char)fn_8014D0B8(*(void **)((char *)self + 0x10)));
    }
    return 0;
}
