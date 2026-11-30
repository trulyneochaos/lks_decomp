// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on

extern void fn_8045BE3C(const char *, int, const char *, ...);
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C;
extern char lbl_80555A50;
int fn_8012BD90(int **self)
{
    int *p = *self;
    if (p == 0) {
        fn_8045BE3C(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_80555A50);
    }
    return (*self)[0xb];
}
