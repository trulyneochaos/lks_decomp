// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479FC0[];
extern void fn_8045BE3C(char *, int, char *, ...);
void fn_8027AF98(unsigned int *self, unsigned int p) {
    if (p == 0) fn_8045BE3C(lbl_80479FC0, 0x272, lbl_80479FC0 + 0xe8);
    if (p != self[4]) fn_8045BE3C(lbl_80479FC0, 0x273, lbl_80479FC0 + 0x13a);
    self[4] = 0;
}
