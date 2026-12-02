// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void *lbl_80557568;
extern int fn_801336B4(void *, void *);
extern char *fn_80056614(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80143D98(void *self, int key)
{
    int k = key;
    short idx = fn_801336B4(self, &k);
    int flag = fn_801336B4(self, &k);
    char *obj = fn_80056614(lbl_80557568, idx);
    if (obj != 0) {
        if (flag != 0)
            *(unsigned int *)(obj + 0x348) &= ~8;
        else
            *(unsigned int *)(obj + 0x348) |= 8;
    }
    return 0;
}
