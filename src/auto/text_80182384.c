// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8007C0BC(const int *p);
extern void fn_800E13F4(void *p, void *arg);
void fn_80182384(void *p, void *arg)
{
    if (fn_8007C0BC(p) && ((unsigned char *)p)[0x2f0]) {
        fn_800E13F4(p, arg);
    }
}
