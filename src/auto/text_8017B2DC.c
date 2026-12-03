// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016FEB0(char *);
extern void *fn_800AEE70(void);
extern void fn_800B2F50(void *, int, int);
extern void fn_8008DD98(void);
int fn_8017B2DC(char *self, int count)
{
    int id, flag;
    if (count == 0 || count > 2)
        return 0;
    id = fn_8016FEB0(self);
    flag = 0;
    if (count >= 2)
        flag = fn_8016FEB0(self + 8) != 0;
    if (id != 6)
        fn_800B2F50(fn_800AEE70(), id, flag);
    else
        fn_8008DD98();
    return 1;
}
