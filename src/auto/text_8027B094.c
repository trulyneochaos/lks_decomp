// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80479FC0[];
extern void fn_8045BE3C(char *, int, char *, ...);

void fn_8027B094(unsigned int *self, unsigned int p) {
    if (p == 0) fn_8045BE3C(lbl_80479FC0, 0x295, lbl_80479FC0 + 0x167);
    if (p != self[5]) fn_8045BE3C(lbl_80479FC0, 0x296, lbl_80479FC0 + 0x1b7);
    self[5] = 0;
}
