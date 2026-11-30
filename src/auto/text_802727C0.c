// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S { void *a; int cnt; };

extern char lbl_80479A20[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_803DEED8(void *, int);
extern struct S *lbl_80557A98;
void fn_802727C0(void) {
    if (lbl_80557A98 == 0) {
        fn_8045BE3C(lbl_80479A20, 0x9e, lbl_80479A20 + 0x11);
    }
    if (lbl_80557A98->cnt != 0) {
        lbl_80557A98->cnt--;
    }
    if (lbl_80557A98->cnt == 0) {
        fn_803DEED8(lbl_80557A98->a, 3);
    }
}
