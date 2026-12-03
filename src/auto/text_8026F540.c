// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int lbl_80557800;
extern char lbl_80478708[];
extern int fn_8016FEB0(char *);
extern int fn_8014E97C(int, int);
extern int fn_8014D380(int, int);
extern void fn_801703C8(char *, int);
extern void OSReport(const char *, ...);
int fn_8026F540(char *self, int mode)
{
    int id;
    int x;
    int r;
    if (mode != 3)
        return 0;
    id = fn_8016FEB0(self);
    x = fn_8016FEB0(self + 8);
    r = fn_8014E97C(lbl_80557800, id);
    if (r == 0) {
        OSReport(lbl_80478708 + 0x205, id);
        return 0;
    }
    fn_801703C8(self + 0x10, fn_8014D380(r, x));
    return 1;
}
