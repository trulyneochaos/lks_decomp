// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80139F24(void);
extern void fn_8014D324(int, int, int);
extern void fn_8014D564(int, int, int);
extern void OSReport(const char *, ...);
extern char lbl_80467335[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
void fn_8013A0EC(int a, int b, int c, int d, int e)
{
    int r = fn_80139F24();
    if (r != 0) {
        switch (c) {
        case 1:
            fn_8014D324(r, d, e);
            break;
        case 8:
            fn_8014D564(r, d, e);
            break;
        }
    } else {
        OSReport(lbl_80467335 + 0x56);
        OSReport(lbl_80467335 + 0x71, b, c, d, e);
    }
}
