// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_8029ED78(void *);
extern void fn_8007288C(void *);
extern void fn_801665CC(void *);
extern void fn_802E6718(void *);
extern void fn_8004AF20(void *);
extern void fn_801BD220(void *);
extern char lbl_804AD760[];

void *fn_802E6678(char *self) {
    char *p;
    fn_8029ED78(self);
    fn_801665CC(self + 0x7c);
    *(void **)self = lbl_804AD760;
    *(void **)(self + 0x7c) = lbl_804AD760 + 0x24;
    fn_8007288C(self + 0x80);
    p = self + 0xac;
    do {
        fn_802E6718(p);
        p += 0xc;
    } while (p < self + 0x5bc);
    fn_8004AF20(self + 0x5c4);
    fn_8004AF20(self + 0x5d0);
    fn_801BD220(self + 0x5dc);
    fn_8007288C(self + 0x5fc);
    fn_8007288C(self + 0x620);
    fn_801BD220(self + 0x644);
    return self;
}
