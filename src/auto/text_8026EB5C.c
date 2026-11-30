// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern void fn_8014E97C(int, int);
extern int fn_8014D074(void);
extern void fn_801703C8(void *, unsigned char);
extern int lbl_80557800;
int fn_8026EB5C(void *self, int mode)
{
    int v;
    if (mode != 2) {
        return 0;
    }
    fn_8014E97C(lbl_80557800, fn_8016FEB0((char *)self + 8));
    v = fn_8014D074();
    fn_801703C8(self, (unsigned char)v);
    return 1;
}
