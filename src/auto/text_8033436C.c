#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048DE18[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8033436C(int *param_1, unsigned char param_2)
{
    if (*param_1 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x2d9, lbl_8048DE18 + 0xf);
    if (*param_1 != 0)
        *(unsigned char *)*param_1 = param_2;
}
