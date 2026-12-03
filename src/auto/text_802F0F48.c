// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029ED78(void);
extern void fn_802F0FDC(void *);
extern void fn_8004AF20(void *);
extern void *lbl_804ADB04[];
#pragma use_lmw_stmw on
void *fn_802F0F48(char *self)
{
    char *end;
    char *p;
    void **vt;

    fn_8029ED78();
    end = self + 0x12a0;
    *(void **)self = &lbl_804ADB04;
    p = self + 0xc8;
    do {
        fn_802F0FDC(p);
        p += 0xa0;
    } while (p < end);
    fn_8004AF20(self + 0x12a8);
    fn_8004AF20(self + 0x12b4);
    fn_8004AF20(self + 0x12c4);
    vt = *(void ***)self;
    ((void (*)(void *))vt[4])(self);
    return self;
}
