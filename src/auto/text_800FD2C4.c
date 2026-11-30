// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_80498EA0[];
extern char lbl_804995B0[];
extern void fn_8010FC90(char *);
extern void fn_800FD330(char *);
char *fn_800FD2C4(char *p)
{
    *(int *)(p + 0x24) = 0;
    *(int *)(p + 0x28) = 0;
    *(char **)(p + 0x20) = lbl_80498EA0;
    fn_8010FC90(p + 0x2c);
    *(int *)(p + 8) = 0;
    *(char **)(p + 0x44) = lbl_804995B0;
    fn_800FD330(p);
    return p;
}
