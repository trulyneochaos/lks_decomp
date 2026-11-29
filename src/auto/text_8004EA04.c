// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8007C0BC(const int *);
extern void fn_8007FC78(void *, void *, void *);
void fn_8004EA04(char *self, void *arg1, void *arg2)
{
    if (fn_8007C0BC((const int *)(self + 0x18)))
        fn_8007FC78(self + 0x18, arg1, arg2);
}
