// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804ADFB5[];
extern char lbl_804ADF9B[];
extern char lbl_804ADF90[];
extern const char *lbl_80556D20;

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80335558(unsigned char **self, unsigned idx, const unsigned char *color)
{
    unsigned char *p;
    if (!*self) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADFB5, 0x1d1, lbl_804ADF9B, lbl_804ADF90, &lbl_80556D20);
    }
    p = *self + (idx & 1) * 0x14;
    if (!(idx & 2)) {
        p[4] = color[0];
        p[5] = color[1];
        p[6] = color[2];
        if (idx == 4 || idx == 5) {
            p[7] = color[3];
        }
    } else {
        p[7] = color[3];
    }
}
