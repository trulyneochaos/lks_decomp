// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801A3568(void);
void fn_801A3604(void *p);
void fn_8004AF20(void *p);
extern char lbl_804A4F7C[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801A34B0(char *self)
{
    char *p;
    char *end;

    fn_801A3568();
    *(char **)self = lbl_804A4F7C;
    p = self + 0x13a0;
    end = self + 0x2fc0;
    do {
        fn_801A3604(p);
        p += 0x24;
    } while (p < end);
    fn_8004AF20(self + 0x32e8);
    p = self + 0x32fc;
    end = self + 0x3338;
    do {
        fn_8004AF20(p);
        p += 0xc;
    } while (p < end);
    p = self + 0x3338;
    end = self + 0x3374;
    do {
        fn_8004AF20(p);
        p += 0xc;
    } while (p < end);
    fn_8004AF20(self + 0x3374);
    fn_8004AF20(self + 0x3380);
    (*(void (**)(char *))(*(char **)self + 0x10))(self);
}
