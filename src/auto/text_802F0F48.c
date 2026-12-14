// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029ED78(void);
extern void fn_802F0FDC(void *);
extern void fn_8004AF20(void *);
extern void *lbl_804ADB04[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_802F0F48(char *self)
{
    char *entry;
    void **vt;

    fn_8029ED78();
    entry = self + 0xc8;
    *(void **)self = &lbl_804ADB04;
    do {
        fn_802F0FDC(entry);
        entry += 0xa0;
    } while (entry < self + 0xa0c8);
    fn_8004AF20(self + 0xa0d8);
    fn_8004AF20(self + 0xa0e4);
    fn_8004AF20(self + 0xa0f4);
    vt = *(void ***)self;
    ((void (*)(void *))vt[4])(self);
    return self;
}
