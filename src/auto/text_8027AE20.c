// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479FC0[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
void fn_8027AE20(char *self, int arg)
{
    if (arg == 0) {
        fn_8045BE3C(lbl_80479FC0, 0x23e, lbl_80479FC0 + 0x6f);
    }
    if (*(int *)(self + 4) != 0) {
        fn_8045BE3C(lbl_80479FC0, 0x23f, lbl_80479FC0 + 0x94);
    }
    *(int *)(self + 4) = arg;
}
