#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800683D8(void);
void fn_801080C0(void*, int, int, int);
void fn_80066644(char* p, int a, int b, int c)
{
    if (fn_800683D8() == 0) {
        fn_801080C0(p + 0xc8, a, b, c);
    }
}
