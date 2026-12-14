// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048DE18[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
void fn_803339F4(int **param_1, int param_2)
{
    int ok;
    int *p;

    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x1b3, lbl_8048DE18 + 0xf);
    }
    ok = 0;
    if (param_2 >= 0 && param_2 <= 7) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x1b4, lbl_8048DE18 + 0x2f);
    }
    p = *param_1;
    if (p != 0 && param_2 >= 0 && param_2 <= 7) {
        *p |= 1 << param_2;
    }
}
