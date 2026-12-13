// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void DCStoreRange(int, int);
extern void DCStoreRangeNoSync(int, int);
extern char lbl_804AF95E[];
extern char lbl_804AF944[];
extern char lbl_804AF935[];
extern char lbl_80556D10;

void fn_803332F0(int *self, int flag)
{
    int v;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF95E, 0x17a, lbl_804AF944, lbl_804AF935, &lbl_80556D10);
    }
    v = *self;
    if (flag != 0) {
        DCStoreRange(v, 0x80);
    } else {
        DCStoreRangeNoSync(v, 0x80);
    }
}
