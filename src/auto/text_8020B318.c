// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80052AA4(int *);
extern char *fn_8020C058(const char *, int);
extern char lbl_804DF54C[];
extern char *lbl_805579B8;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8020B318(int a, int *b)
{
    char *r;
    char *s;
    int v;

    r = fn_8020C058(lbl_804DF54C, fn_80052AA4(b));
    lbl_805579B8 = r;
    s = r + 0xc;
    *(int *)(s + 8) = fn_80052AA4(b + 2);
    *(int *)(s + 0xc) = fn_80052AA4(b + 4);
    *(short *)(s + 2) = fn_80052AA4(b + 6);
    *(char *)(s + 6) = fn_80052AA4(b + 8);
    *(char *)(s + 0x14) = 0;
    *(short *)(s + 0x16) = -1;
    v = fn_80052AA4(b + 10);
    if (v > 0) {
        *(short *)(s + *(unsigned char *)(s + 0x14) * 2 + 0x16) = v;
        *(char *)(s + 0x14) = *(char *)(s + 0x14) + 1;
    }
    return 1;
}
