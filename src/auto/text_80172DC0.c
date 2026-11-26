// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern void fn_8016F998(void *);
extern void fn_80072160(void *);
extern void fn_801AF13C(void);
int fn_80172DC0(void *self, int mode)
{
    if (mode != 1)
        return 0;
    fn_8016F998(self);
    fn_80072160(lbl_804D846C);
    fn_801AF13C();
    return 1;
}
