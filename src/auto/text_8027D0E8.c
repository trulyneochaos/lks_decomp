// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A8FB4[];
extern char lbl_804A8F90[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_804537D4(void *, void *);
void fn_8027D0E8(void *a, void *b)
{
    if (b == 0) {
        fn_8045BE3C(lbl_804A8FB4, 0x233, lbl_804A8F90);
    }
    fn_804537D4(a, b);
}
