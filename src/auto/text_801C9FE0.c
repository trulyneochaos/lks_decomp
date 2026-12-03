// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801CB904(int, void *);
extern unsigned short fn_803D072C(int, int, int);
extern void *fn_80099334(void);
extern void fn_80099774(void *, unsigned char *, unsigned char *);
extern void OSReport(const char *, ...);
extern char lbl_80472BDD[];
extern char lbl_804A5DA0[];
extern void *lbl_80555F58;
void fn_801C9FE0(int param_1, unsigned char **param_2)
{
    int obj;
    unsigned char a;
    unsigned short val;
    unsigned char b;
    unsigned short result;
    unsigned char *p;

    obj = fn_801CB904(0, lbl_80555F58);
    if (obj != 0) {
        val = fn_803D072C(obj, 0, 10);
        if (val == 0)
            val = 1;
        p = *param_2;
        *p = 0x1d;
        *param_2 = p + 1;
        p[1] = 0xb;
        *param_2 = p + 2;
        b = 0;
        a = 0;
        fn_80099774(fn_80099334(), &b, &a);
        result = (unsigned short)(b | (val << 8));
        OSReport(lbl_80472BDD + 0x5b, lbl_804A5DA0, result);
        *(unsigned short *)*param_2 = result;
        *param_2 = *param_2 + 2;
    }
}
