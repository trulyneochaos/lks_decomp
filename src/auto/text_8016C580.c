// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
int fn_8020CF34(void);
char *fn_8020DBD4(int, int);
int fn_8005FE94(int);
int fn_8016C4CC(int *self);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_8016C580(int *self, int id)
{
    char *p;
    unsigned short lim;
    unsigned val;
    if (id >= 0xa0e) {
        if (id <= 0xa10)
            return 1;
    }
    p = fn_8020DBD4(fn_8020CF34(), id);
    if (p != 0) {
        if ((unsigned char)p[4] == 6)
            return 1;
        if ((unsigned char)p[5] == 0x14 || (unsigned char)p[5] == 5)
            return 1;
    }
    lim = *(unsigned short *)(fn_8005FE94(0) + 0x32a4c);
    val = fn_8016C4CC(self);
    if (lim > val)
        return 1;
    return 0;
}
#pragma global_optimizer reset
