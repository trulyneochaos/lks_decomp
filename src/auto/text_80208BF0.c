// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_80473D9F[];
extern void OSReport(const char *fmt, ...);
extern int fn_80208BB0(void *a);
extern void fn_802092DC(int r, void *c);
int fn_80208BF0(void *a, char *msg, void *c) {
    int r = fn_80208BB0(a);
    if (r == 0) {
        OSReport(lbl_80473D9F + 0x11c, msg);
        return 0;
    }
    fn_802092DC(r, c);
    return 1;
}
