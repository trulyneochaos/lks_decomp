// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80064CF8(char *);
extern void *fn_80095E38(char *, int);
extern void fn_80058ECC(void *, int);
void fn_800959E8(char *self, int value) {
    void *entry = fn_80095E38(self, fn_80064CF8(self + 0x1fbc));
    if (entry != 0) {
        fn_80058ECC(entry, value);
    }
}
