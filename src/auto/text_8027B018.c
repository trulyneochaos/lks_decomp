// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479FC0[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
void fn_8027B018(char *self, int arg)
{
    if (arg == 0) {
        fn_8045BE3C(lbl_80479FC0, 0x284, lbl_80479FC0 + 0x167);
    }
    if (*(int *)(self + 0x14) != 0) {
        fn_8045BE3C(lbl_80479FC0, 0x285, lbl_80479FC0 + 0x18d);
    }
    *(int *)(self + 0x14) = arg;
}
