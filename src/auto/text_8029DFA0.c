// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80481960[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
#pragma global_optimizer off
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
#pragma global_optimizer off
void fn_8029DFA0(int param_1, int param_2)
{
    int ok = 0;

    if (param_2 >= 0 && param_2 <= 0x7f) {
        ok = 1;
    }
    if (ok == 0) {
        fn_8045BE3C(lbl_80481960, 0xe5, lbl_80481960 + 0x12, param_2, 0, 0x7f);
    }
    *(unsigned char *)(param_1 + 0xf8) = param_2;
}
