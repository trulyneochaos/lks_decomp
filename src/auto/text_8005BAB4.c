#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D6C54[];
void *fn_80095E60(void);
void fn_800596E4(void);
void fn_80058F20(void *, void *);
void fn_8005B5B4(void *, void *);
void fn_8009BF78(void *, void *);
void fn_8005BAB4(char *p) {
    char buf[8];
    void *r = fn_80095E60();
    fn_800596E4();
    fn_80058F20(r, buf);
    fn_8005B5B4(p, p + 0x1ef0);
    fn_8009BF78(p, r);
    lbl_804D6C54[0x68] = 1;
}
