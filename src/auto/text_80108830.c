// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80109510(void *);
void *fn_80108830(void *self)
{
    char *p = *(char **)self;
    unsigned int i;
    for (i = 0; i < 9; i++) {
        if (fn_80109510(p) == 0) {
            return p;
        }
        p += 0x320;
    }
    return 0;
}
