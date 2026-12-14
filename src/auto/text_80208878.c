// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_80473D9F[];
extern int sprintf(char *, const char *, ...);
extern int fn_80208810(void *a);
extern void fn_80209238(int r, void *c);

int fn_80208878(void *a, char *msg, void *c) {
    int r = fn_80208810(a);
    char buf[0xF8];
    if (r == 0) {
        sprintf(buf, lbl_80473D9F + 0x63, msg);
        return 0;
    }
    fn_80209238(r, c);
    return 1;
}
