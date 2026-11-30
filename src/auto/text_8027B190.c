// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479FC0[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
void fn_8027B190(char *self, int arg)
{
    if (arg == 0) {
        fn_8045BE3C(lbl_80479FC0, 0x2b8, lbl_80479FC0 + 0x1e2);
    }
    if (arg != *(unsigned int *)(self + 0x18)) {
        fn_8045BE3C(lbl_80479FC0, 0x2b9, lbl_80479FC0 + 0x23a);
    }
    *(int *)(self + 0x18) = 0;
}
