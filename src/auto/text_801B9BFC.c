// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern char *lbl_80557910;
extern int fn_80052AA4(char *);
extern void fn_801B7E78(char *, char *);
extern float fn_80052B98(char *);

extern char *lbl_80557910;
extern int fn_80052AA4(char *);
extern void fn_801B7E78(char *, char *);
extern float fn_80052B98(char *);
#pragma use_lmw_stmw on
int fn_801B9BFC(int a, char *b)
{
    int i = fn_80052AA4(b);
    if (i < 2) {
        char *g = lbl_80557910 + i * 0x18;
        char *p;
        g[0x168] = 1;
        p = g + 0x160;
        fn_801B7E78(p, b + 8);
        *(float *)(p + 0xc) = fn_80052B98(b + 0x28);
        *(float *)(p + 0x10) = fn_80052B98(b + 0x30);
        *(float *)(p + 0x14) = fn_80052B98(b + 0x38);
    }
    return 1;
}
