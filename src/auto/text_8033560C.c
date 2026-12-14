// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804ADFB5[], lbl_804ADF9B[], lbl_804ADF90[], lbl_80556D20;
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8033560C(unsigned char **self, unsigned idx, const unsigned char *val)
{
    unsigned char *p;
    if (!*self)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADFB5, 0x1d1, lbl_804ADF9B, lbl_804ADF90, &lbl_80556D20);
    p = *self + (idx & 1) * 0x14;
    if (!(idx & 2)) {
        p[8] = val[0];
        p[9] = val[1];
        p[10] = val[2];
        if (idx - 4 <= 1)
            p[11] = val[3];
    } else {
        p[11] = val[3];
    }
}
