// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern void fn_8016F998(void *);
extern int fn_80072160(void *);
extern int fn_8016FEB0(void *);
extern void fn_801AF4CC(int);
int fn_80172F1C(void *self, int mode)
{
    int r;
    if (mode != 1)
        return 0;
    r = 0;
    if (*(int *)self == 1) {
        fn_8016F998(self);
        r = fn_80072160(lbl_804D846C);
    } else if (*(int *)self == 0) {
        r = fn_8016FEB0(self);
    }
    fn_801AF4CC(r);
    return 1;
}
