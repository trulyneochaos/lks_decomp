// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_8046DE88[];
extern void *fn_8018D674(int);
extern int fn_8018D75C(void *, void *);
extern void OSReport(const char *, ...);

int fn_8018C420(void *a, char *b, int c)
{
    if (fn_8018D75C(fn_8018D674(0), a) == -2) {
        OSReport(lbl_8046DE88 + 0x1e, a, b, c);
        return 0;
    }
    return 1;
}
