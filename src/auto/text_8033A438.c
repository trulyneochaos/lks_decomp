// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8045BE3C(const char*, int, const char*, ...);
extern char lbl_8049BE18[], lbl_8049BDFC[];
extern char lbl_80555750, lbl_80556D74;
extern void fn_8039A500(int*, int);
extern void fn_8039A55C(int*, int);
void fn_8033A438(int **self, int enable)
{
    int *object;
    int value;
    if (!*self)
        fn_8045BE3C(lbl_8049BE18, 0x2a, lbl_8049BDFC, &lbl_80555750, &lbl_80556D74);
    object = *self;
    if (!object)
        fn_8045BE3C(lbl_8049BE18, 0x2a, lbl_8049BDFC, &lbl_80555750, &lbl_80556D74);
    value = (*self)[1];
    if (enable)
        fn_8039A500(object, value);
    else
        fn_8039A55C(object, value);
}
