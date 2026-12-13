// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804AF892[];
extern char lbl_804AF878[];
extern char lbl_804AF866[];
extern char lbl_80556D28;
extern void DCStoreRange(int, int);
extern void DCStoreRangeNoSync(int, int);
void fn_803333F0(int *p, int flag)
{
    int v;

    if (*p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF892, 0x201, lbl_804AF878, lbl_804AF866, &lbl_80556D28);
    v = *p;
    if (flag != 0)
        DCStoreRange(v, 0xa0);
    else
        DCStoreRangeNoSync(v, 0xa0);
}
