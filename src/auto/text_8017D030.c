// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804D846C[];
unsigned short fn_800721DC(void *);
unsigned short fn_800721E4(void *);
void fn_801703C8(void *, int);

int fn_8017D030(char *self)
{
    unsigned short a = fn_800721DC(lbl_804D846C);
    unsigned short b = fn_800721E4(lbl_804D846C);

    fn_801703C8(self, a);
    fn_801703C8(self + 8, b);
    return 1;
}
