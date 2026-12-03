// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048B678[];
extern char lbl_80498D54[];
extern char lbl_80498D7C[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
void fn_8031082C(int *self, float f1, float f2)
{
    float *p;
    if (self[0] == 0) {
        fn_8045BE3C(lbl_8048B678, 0x1c3, lbl_8048B678 + 0x35);
    }
    if (self[0] == 0) {
        fn_8045BE3C(lbl_80498D7C, 0x8c, lbl_80498D54);
    }
    p = (float *)self[0];
    p[0xec / 4] = f1;
    p[0xf0 / 4] = f2;
}
