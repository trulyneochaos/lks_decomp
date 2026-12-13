// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern const char lbl_8048DE18[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int fn_80333DD0(int *param_1, int param_2)
{
    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x20d, lbl_8048DE18 + 0xf);
    }
    if (param_2 >= 0 && param_2 < 8) {
    } else {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x20e, lbl_8048DE18 + 0xbb);
    }
    if (*param_1 == 0 || param_2 < 0 || param_2 > 7) {
        return 0;
    }
    return (1 << param_2 & *(unsigned int *)*param_1) != 0;
}
