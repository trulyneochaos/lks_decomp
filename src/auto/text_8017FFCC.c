// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80059AB4(void);
void fn_800E46F0(void);
void fn_8017FE34(void *, void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8017FFCC(void *a, void *b, int flag)
{
    if (flag & 1) {
        fn_80059AB4();
        fn_800E46F0();
    }
    fn_8017FE34(a, b);
}
