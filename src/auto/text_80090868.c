// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80461068[];
extern char lbl_80499048[];
extern unsigned short lbl_80461058[];
extern void OSReport(const char *fmt, ...);
extern int sprintf(char *buf, const char *fmt, ...);
#pragma global_optimizer off
void fn_80090868(char *buf, int value) {
    unsigned short b;
    unsigned short *tbl;
    unsigned char d1, d2, d3, d4;

    if (buf == 0) {
        OSReport(lbl_80461068, lbl_80499048);
        return;
    }
    tbl = (unsigned short *)lbl_80461058;
    b = tbl[3];
    d1 = value / b;
    value -= d1 * b;
    b = tbl[2];
    d2 = value / b;
    value -= d2 * b;
    b = tbl[1];
    d3 = value / b;
    value -= d3 * b;
    b = tbl[0];
    d4 = value / b;
    sprintf(buf, lbl_80461068 + 0x17, d1, d2, d3, d4);
}
#pragma global_optimizer reset
