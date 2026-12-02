// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80481728[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_8029DFA0(int, int);
#pragma global_optimizer off
void fn_8029D24C(int self, int index)
{
    int ok = 0;
    if (index >= 0 && index <= 0x7f) {
        ok = 1;
    }
    if (!ok) {
        fn_8045BE3C(lbl_80481728, 0x7c, lbl_80481728 + 0x69, index, 0, 0x7f);
    }
    fn_8029DFA0(self + 0x100, index);
}
#pragma global_optimizer reset
