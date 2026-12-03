// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8045BE3C(const char *, int, const char *, ...);
extern char lbl_804990E2[];
extern char lbl_804990C8[];
extern char lbl_80555274;
extern char lbl_80556D60;
extern int lbl_8048E7B0[];
extern void fn_80397E38(void);
extern void fn_803C3EC8(void *, int);
void fn_8033A178(int *self, int arg)
{
    unsigned char b;

    if (arg != 0) {
        fn_80397E38();
    }
    if (*self == 0) {
        fn_8045BE3C(lbl_804990E2, 0x25, lbl_804990C8, &lbl_80555274, &lbl_80556D60);
    }
    b = *(unsigned char *)(*self + 0xc);
    if (*self == 0) {
        fn_8045BE3C(lbl_804990E2, 0x25, lbl_804990C8, &lbl_80555274, &lbl_80556D60);
    }
    fn_803C3EC8((void *)(*self + 0x20), lbl_8048E7B0[b - 1]);
}
