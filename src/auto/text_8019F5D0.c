// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void fn_8029ED78(void*);
extern int lbl_804A4E98[];
extern void fn_801905C8(void*);
extern void fn_8004AF20(void*);
extern void fn_8019F650(void*);

void* fn_8019F5D0(char* self) {
    char* p;
    fn_8029ED78(self);
    *(void**)self = lbl_804A4E98;
    fn_801905C8(self + 0x80);
    fn_8004AF20(self + 0xd8);
    fn_8004AF20(self + 0xe4);
    fn_8004AF20(self + 0xf0);
    fn_8004AF20(self + 0xfc);
    p = self + 0x10c;
    do {
        fn_8019F650(p);
        p += 0x55c;
    } while (p < self + 0x6184);
    return self;
}
