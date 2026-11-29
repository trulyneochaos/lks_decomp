// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short *fn_8014DCDC(void);
extern short lbl_8055AA38;
int fn_8014E07C(void)
{
    short *p = fn_8014DCDC();
    if (p != 0) return *p;
    return lbl_8055AA38;
}
