// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern void *fn_801571A4(void);
extern void fn_80158094(void *, unsigned short, unsigned short, int);
extern void OSReport(const char *, ...);
extern char lbl_8046D158[];
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80174474(char *self, unsigned int arg) {
    int a, b, c;
    unsigned int i;
    if ((int)arg != 3)
        return 0;
    a = fn_8016FEB0(self);
    b = fn_8016FEB0(self + 8) != 0;
    c = fn_8016FEB0(self + 0x10);
    if (a < 0) {
        for (i = 0; i < 6; i++)
            fn_80158094(fn_801571A4(), (unsigned short)i, (unsigned short)c, b);
    } else {
        fn_80158094(fn_801571A4(), (unsigned short)a, (unsigned short)c, b);
    }
    OSReport(lbl_8046D158 + 0xa0, a, c, b);
    return 1;
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
