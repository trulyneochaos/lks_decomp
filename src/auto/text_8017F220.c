// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D846C[];
unsigned long fn_8016FEB0(void *);
void fn_8007217C(void *, unsigned long);
void fn_8016FB88(void *);

int fn_8017F220(char *self, int mode)
{
    if (mode != 2) {
        return 0;
    }
    fn_8007217C(lbl_804D846C, fn_8016FEB0(self + 8));
    fn_8016FB88(self);
    return 1;
}
