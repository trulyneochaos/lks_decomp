// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048B9D0[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_803C3990(void *, int, int);
void fn_803151A0(int *self, int a, unsigned short b, int c)
{
    int *obj;

    if (*self == 0) {
        fn_8045BE3C(lbl_8048B9D0, 0x81, lbl_8048B9D0 + 0xc);
    }
    obj = (int *)*self;
    if (obj != 0) {
        *(unsigned short *)((char *)obj + 0x1a) = b;
        fn_803C3990((char *)obj + 0x1c, a, c);
    }
}
