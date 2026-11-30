// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char *fn_80059AB4(void);
extern int fn_802D4460(unsigned char *);
extern void fn_801703C8(void *, int);
int fn_80170A14(void *self, int mode)
{
    int v;
    if (mode != 1) return 0;
    v = -1;
    {
        unsigned char *p = (unsigned char *)fn_80059AB4() + 0x24bc;
        if (p != 0) v = fn_802D4460(p);
    }
    fn_801703C8(self, v);
    return 1;
}
