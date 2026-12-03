// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047AB00[];
extern void fn_8045BE3C(char *, int, char *, ...);
#pragma global_optimizer off
void fn_8027E170(int self, int index) {
    int ok = 0;
    if (index >= 0 && index <= 0x7f) {
        ok = 1;
    }
    if (!ok) {
        fn_8045BE3C(lbl_8047AB00, 0x116, lbl_8047AB00 + 0x8f, index, 0, 0x7f);
    }
    *(short *)(self + 0x16) = ((index + 1) * (index + 1)) / 4;
}
