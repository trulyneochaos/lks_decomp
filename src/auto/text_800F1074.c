// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_800F0FFC(void);
static inline int chk800F(unsigned char *p)
{
    int b = 0;
    if (fn_800F0FFC() != 0 && p[0x20] != 0) b = 1;
    return b;
}

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_800F0FFC(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800F1074(unsigned char *p)
{
    int r = 0;
    int b = 0;
    if (fn_800F0FFC() != 0) {
        if (p[0x20] != 0) {
            b = 1;
        }
    }
    if (b != 0) {
        if (p[0x21] == 0) {
            r = 1;
        }
    }
    return r;
}
