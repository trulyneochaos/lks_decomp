// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_8029ED78(void *);
extern void fn_801A9F40(int *);
extern void fn_8004AF20(void *);
extern char lbl_804A50E8[];
void* fn_801A9EA8(char *self) {
    char *p;
    fn_8029ED78(self);
    *(void **)self = lbl_804A50E8;
    p = self + 0x8c;
    do {
        fn_801A9F40((int*)p);
        p += 0x10;
    } while (p < self + 0x6cc);
    p = self + 0x6d8;
    do {
        fn_8004AF20(p);
        p += 0xc;
    } while (p < self + 0x930);
    fn_8004AF20(self + 0x9b0);
    fn_8004AF20(self + 0x9bc);
    ((void (**)(void*))*(void **)self)[4](self);
    return self;
}
