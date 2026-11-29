// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8016F998(void);
extern void fn_80057FB8(void *);
extern void *lbl_80557568;
int fn_8026F99C(int unused, int mode)
{
    if (mode != 1) {
        return 0;
    }
    fn_8016F998();
    fn_80057FB8(lbl_80557568);
    return 1;
}
