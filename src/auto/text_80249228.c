// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *fmt, ...);
extern void *fn_8017FA20();
extern int lbl_80478398[];
extern const char *lbl_80478388[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern int lbl_805575D8;
extern int lbl_805575DC;
extern int lbl_80555040;
extern unsigned char lbl_80557650;
int fn_80249228(int *p, int n)
{
    char buf[16];
    char out[64];

    if (n == 1) {
        OSReport((const char *)&lbl_80478398, "BGM", "BGM" + 2);
        return 0;
    }
    if (*p == 0) {
        return p[1];
    }
    sprintf(out, lbl_8049D6D8, lbl_80478388[*p], "BGM");
    if (lbl_805575D8 != 0) {
        ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
    }
    OSReport(lbl_8049D6C8, out);
    OSReport((const char *)&lbl_80555040);
    lbl_80557650 = 0;
    fn_8017FA20(1);
    return 1;
}
