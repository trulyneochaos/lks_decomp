// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A9184[];
extern char lbl_804A9160[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_804537D4(void *, void *);
extern void fn_8027B190(void *, void *);
void fn_8027EA68(void *a, char *b)
{
    if (b == 0) {
        fn_8045BE3C(lbl_804A9184, 0x233, lbl_804A9160);
    }
    fn_804537D4(a, b + 0xf8);
    fn_8027B190(b, a);
}
