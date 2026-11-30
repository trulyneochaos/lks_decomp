// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_8029ED78(void *);
extern void fn_8007288C(void *);
extern void fn_8022E4C0(void *);
extern void fn_8004AF20(void *);
extern char lbl_804A76C4[];
void *fn_8022E448(char *self) {
    char *p;
    fn_8029ED78(self);
    *(void **)self = lbl_804A76C4;
    fn_8007288C(self + 0x7c);
    fn_8007288C(self + 0xb8);
    p = self + 0xe4;
    do {
        fn_8022E4C0(p);
        p += 0x1c;
    } while (p < self + 0x16c4);
    fn_8004AF20(self + 0x16cc);
    fn_8004AF20(self + 0x16d8);
    return self;
}
