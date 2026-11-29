// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern void fn_8016F998(void *);
extern void *fn_80072160(void *);
extern void fn_801703C8(void *, void *);
int fn_80179F4C(char *arg0, int arg1)
{
    if (arg1 != 2)
        return 0;
    fn_8016F998(arg0 + 8);
    fn_801703C8(arg0, fn_80072160(lbl_804D846C));
    return 1;
}
