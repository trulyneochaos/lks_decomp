#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *lbl_80557800;
extern char lbl_80478708[];
extern int fn_8016FEB0(char *);
extern void *fn_8014E97C(void *, int);
extern int fn_8014D6A0(void *);
extern void fn_801703C8(char *, int);
extern void OSReport(const char *, ...);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8026E83C(char *self, int msg)
{
    int id;
    void *o;
    if (msg != 2) return 0;
    id = fn_8016FEB0(self + 8);
    o = fn_8014E97C(lbl_80557800, id);
    if (o == 0) {
        OSReport(lbl_80478708 + 0x177, id);
        return 0;
    }
    fn_801703C8(self, fn_8014D6A0(o));
    return 1;
}
