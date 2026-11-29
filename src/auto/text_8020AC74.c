// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern short fn_80052AA4(void *);
extern char *lbl_805579B8;
int fn_8020AC74(void *a, char *b) {
    char *s;
    fn_80052AA4(b);
    s = lbl_805579B8;
    *(short *)(s + 0x10) = fn_80052AA4(b + 0x20);
    return 1;
}
