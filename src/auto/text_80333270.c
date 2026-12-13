// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804AF9BC[], lbl_804AF9A2[], lbl_804AF998[];
extern char lbl_80556D08;
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, char *, char *, ...);
#define lbl_80556D08 (&lbl_80556D08)
extern void DCStoreRange(int, int);
extern void DCStoreRangeNoSync(int, int);
void fn_80333270(int *self, int on)
{
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF9BC, 0x154, lbl_804AF9A2, lbl_804AF998, lbl_80556D08);
    }
    {
        int h = *self;
        if (on != 0) {
            DCStoreRange(h, 0x20);
        } else {
            DCStoreRangeNoSync(h, 0x20);
        }
    }
}
