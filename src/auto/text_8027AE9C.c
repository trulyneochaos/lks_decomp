extern char lbl_80479FC0[];
extern void fn_8045BE3C(const char *, int, const char *, ...);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8027AE9C(char *self, unsigned int arg)
{
    if (arg == 0) {
        fn_8045BE3C(lbl_80479FC0, 0x24f, lbl_80479FC0 + 0x6f);
    }
    if (arg != *(unsigned int *)(self + 4)) {
        fn_8045BE3C(lbl_80479FC0, 0x250, lbl_80479FC0 + 0xbe);
    }
    *(int *)(self + 4) = 0;
}
