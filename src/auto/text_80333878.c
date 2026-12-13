// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048DE18[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
int fn_80333878(int *param_1, int param_2)
{
    int ok;
    int i;

    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x193, lbl_8048DE18 + 0xf);
    }
    ok = 0;
    if (param_2 >= 0 && param_2 <= 7) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x194, lbl_8048DE18 + 0x2f);
    }
    if (*param_1 != 0 && param_2 >= 0 && param_2 <= 7) {
        i = *param_1 + param_2 * 0x20 + 4;
    } else {
        i = 0;
    }
    return i;
}
