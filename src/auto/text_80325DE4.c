// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804E19F0[];
extern char lbl_804E6D58[];
extern char lbl_80557C40;
extern char lbl_8048C9C8[];
void fn_8045BE3C(const char *file, int line, const char *fmt, ...);
void fn_80326DFC(char *dst, void *src);
char *fn_80325DE4(int idx)
{
    void *src;

    if (lbl_804E19F0[1] != 0) {
        return (char *)lbl_804E19F0[1] + idx * 0x24;
    }
    if (lbl_80557C40 == 0) {
        lbl_80557C40 = 1;
    }
    if (lbl_804E19F0[0] == 0) {
        fn_8045BE3C(lbl_8048C9C8, 0x3ea, lbl_8048C9C8 + 0x2ba);
    }
    if (lbl_804E19F0[0] != 0) {
        src = (char *)lbl_804E19F0[0] + idx * 0x30;
    } else {
        src = 0;
    }
    fn_80326DFC(lbl_804E6D58, src);
    return lbl_804E6D58;
}
