// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char *p[4]; } T4;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern int fn_800D725C(int);
extern int fn_800D74A0(void);
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern char *lbl_80555040;
extern T4 lbl_804734A0;

int fn_801E6D3C(int *a) {
    int r;
    int i = a[0];
    if (i == 0) {
        r = a[1];
    } else {
        char buf[0x48];
        T4 tbl = lbl_804734A0;
        sprintf(buf, lbl_8049D6D8, tbl.p[i]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    fn_800D725C(r);
    if (fn_800D74A0() != 0) {
        fn_800D74A0();
    }
    return 1;
}
