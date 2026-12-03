// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_80164BD8(void *, int, int);
extern void fn_80165978(void *, char *, char *);
extern void fn_80166BFC(void *, int, int);
extern char lbl_8046E6DD[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801917FC(char *self, void *arg)
{
    if (*(int *)(self + 0x1900) > 7) {
        fn_80164BD8(arg, 1, (int)(lbl_8046E6DD + 0x6b));
    } else {
        fn_80164BD8(arg, 0, (int)(lbl_8046E6DD + 0x6b));
    }
    fn_80165978(arg, lbl_8046E6DD + 0x13, lbl_8046E6DD + 0x74);
    fn_80166BFC(*(void **)(self + 0x78), 7, 5);
}
