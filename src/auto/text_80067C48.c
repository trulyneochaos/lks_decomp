// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_800683D8(void);
extern int fn_800FEFD0(char* p, int a, int b);
extern int fn_80108774(char* p, int a, int b);
int fn_80067C48(char* p, int a, int b)
{
    int r = 0;
    if (fn_800683D8() == 0) {
        r = fn_800FEFD0(p + 4, a, b);
        r += fn_80108774(p + 0xc8, a, b);
    }
    return r;
}
