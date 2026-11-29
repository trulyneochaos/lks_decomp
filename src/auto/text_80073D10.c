// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80554F78;
extern char lbl_80497398[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
extern void fn_8045364C(void *, unsigned short);

void fn_80073D10(char *p) {
    if (p + 0x48 == 0) fn_8045BE3C(&lbl_80554F78, 0xd2, lbl_80497398);
    fn_8045364C(p + 0x48, *(unsigned short *)(p + 0x50) - 1);
}
