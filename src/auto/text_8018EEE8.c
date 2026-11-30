// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_8046E058[];
extern int fn_8018E760(char *, char *);
extern void OSReport(const char *, ...);
int fn_8018EEE8(char *self, char *name)
{
    int off;
    unsigned i;

    for (i = 0, off = 0; i < *(unsigned *)(self + 4); off += 0x78, i++) {
        if (fn_8018E760(*(char **)(self + 8) + off, name) == 0) {
            OSReport(lbl_8046E058 + 0x72);
        }
    }
    return 1;
}
