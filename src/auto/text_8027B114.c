// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479FC0[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
void fn_8027B114(char *self, int arg)
{
    if (arg == 0) {
        fn_8045BE3C(lbl_80479FC0, 0x2a7, lbl_80479FC0 + 0x1e2);
    }
    if (*(int *)(self + 0x18) != 0) {
        fn_8045BE3C(lbl_80479FC0, 0x2a8, lbl_80479FC0 + 0x20c);
    }
    *(int *)(self + 0x18) = arg;
}
