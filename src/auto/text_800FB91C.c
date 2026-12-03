// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80465680[];
extern int fn_8005FE94(int);
extern int fn_803CE8A4(void *, char *);
extern int fn_803D08C0(int);
extern int fn_80181F60(int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800FB91C(void *self)
{
    int base = fn_8005FE94(0) + 0x32030;
    int r = fn_803CE8A4(self, lbl_80465680);
    if (r != 0) {
        if (fn_80181F60(base, fn_803D08C0(r + 9)) != 0) {
            return 1;
        }
    } else {
        r = fn_803CE8A4(self, lbl_80465680 + 0xa);
        if (r != 0) {
            if (fn_80181F60(base, fn_803D08C0(r + 0xa)) != 0) {
                return 0;
            }
        }
    }
    return -1;
}
#pragma optimize_for_size off
#pragma use_lmw_stmw off
