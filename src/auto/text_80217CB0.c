#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166ED0(void *);
extern char *fn_80166EC8(char *);
extern int fn_8016748C(void *);
extern void OSReport(const char *, ...);
extern char lbl_80475261[];
extern char lbl_804A6FC8[];

void fn_80217CB0(void *a, void *b, void *c)
{
    int x = fn_80166ED0(c);
    char *y = fn_80166EC8(c);
    int z = fn_8016748C(c);

    if (x == 0) {
        OSReport(lbl_80475261, lbl_804A6FC8, y, z);
    }
}
