// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80109510(char *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8010895C(char **self, int id)
{
    char *p;
    unsigned int i;
    p = *self;
    for (i = 0; i < 9; i++) {
        int hit = 0;
        if (id < 0)
            hit = 1;
        else if (fn_80109510(p) != 0 && id == *(int *)(p + 0x7c))
            hit = 1;
        if (hit && p != 0)
            *(unsigned short *)(p + 4) |= 0x83;
        p += 0x320;
    }
}
#pragma optimize_for_size reset
