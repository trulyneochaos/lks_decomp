// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80472BDD[];
extern int lbl_80555F58;
extern char *fn_801CB904(int, int);
extern unsigned long strtoul(const char *, char **, int);
extern void *fn_80099334(void);
extern int lbl_804A5DA9[];
extern void fn_80099774(void *, unsigned char *, unsigned char *);
extern void OSReport(const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801CA0B0(int a, unsigned char **cursor)
{
    const char *name = fn_801CB904(0, lbl_80555F58);
    unsigned char *p;
    int v;
    unsigned char b8;
    unsigned char b9;
    unsigned short val;

    if (name != 0) {
        v = (unsigned short)strtoul(name, 0, 10);
        if (v == 0) {
            v = 2;
        }
        p = *cursor;
        *p = 0x1d;
        *cursor = p + 1;
        p[1] = 0xc;
        *cursor = p + 2;
        b9 = 0;
        b8 = 0;
        fn_80099774(fn_80099334(), &b9, &b8);
        val = b9 << 8 | v;
        OSReport(lbl_80472BDD + 0x5b, lbl_804A5DA9, val);
        *(unsigned short *)*cursor = val;
        *cursor = *cursor + 2;
    }
}
