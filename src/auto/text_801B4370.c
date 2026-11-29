// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801B43C0(void);
extern int fn_80079CF8(void *, int, int);
extern char lbl_804D8578[];
int fn_801B4370(void)
{
    if (fn_801B43C0() != 0) {
        if (fn_80079CF8(lbl_804D8578, 0, 7) != 0) {
            return 1;
        }
    }
    return 0;
}
