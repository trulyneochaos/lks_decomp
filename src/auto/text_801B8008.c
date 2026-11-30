// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_804A55A8[];
void fn_801B7D34(void *p);
void fn_800724AC(void *p);
char *fn_801B8008(char *self)
{
    void *tbl = lbl_804A55A8;

    *(void **)(self + 0x18) = tbl;
    fn_801B7D34(self + 0x18);
    *(void **)(self + 0x20) = tbl;
    fn_801B7D34(self + 0x20);
    *(char *)(self + 0x2c) = 0;
    *(char *)(self + 0x2d) = 0;
    fn_800724AC(self);
    fn_800724AC(self + 0xc);
    return self;
}
