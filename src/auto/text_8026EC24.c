// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern int fn_8014E97C(int, int);
extern short fn_8014D80C(int);
extern void fn_801703C8(void *, short);
extern int lbl_80557800;

int fn_8026EC24(void *self, int mode)
{
    if (mode != 2) {
        return 0;
    }
    fn_801703C8(self, fn_8014D80C(fn_8014E97C(lbl_80557800, fn_8016FEB0((char *)self + 8))));
    return 1;
}
