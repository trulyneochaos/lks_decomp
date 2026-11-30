// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801657F0(void *);
extern int fn_80386C0C(void *);
extern void fn_8016534C(void *, const void *);
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern char lbl_804A2718[];
extern char lbl_804A26F2[];

void fn_8016590C(void *self, void *arg)
{
    if (fn_801657F0(arg) == 0) {
        fn_8045BE3C(lbl_804A2718, 0xf0, lbl_804A26F2);
    }
    fn_8016534C(self, (const void *)fn_80386C0C(arg));
}
