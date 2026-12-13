// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804AF8FB[];
extern char lbl_804AF8E1[];
extern char lbl_804AF8CC[];
extern char lbl_80556D18;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void DCStoreRange(int, int);
extern void DCStoreRangeNoSync(int, int);

void fn_80333370(int *self, int on)
{
    int h;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF8FB, 0x19d, lbl_804AF8E1, lbl_804AF8CC, &lbl_80556D18);
    }
    h = *self;
    if (on != 0) {
        DCStoreRange(h, 0x40);
    } else {
        DCStoreRangeNoSync(h, 0x40);
    }
}
