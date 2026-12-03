#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *lbl_80557800;
extern char lbl_80478708[];
extern char lbl_804A8AB0[];
extern int fn_8016FEB0(char *);
extern void *fn_8014E97C(void *, int);
extern int fn_8014D0B8(void *);
extern void fn_801703C8(char *, int);
extern void OSReport(const char *, ...);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8026EACC(char *self, int msg)
{
    int id;
    void *o;
    int r;
    if (msg != 2) return 0;
    id = fn_8016FEB0(self + 8);
    o = fn_8014E97C(lbl_80557800, id);
    if (o == 0) {
        OSReport(lbl_80478708 + 0x1f2, lbl_804A8AB0);
        r = 0xff;
    } else {
        r = fn_8014D0B8(o);
    }
    fn_801703C8(self, (unsigned char)r);
    return 1;
}
