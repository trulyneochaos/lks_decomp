// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern int fn_8020DBD4(void);
extern char *fn_803CE738(void *p, int c);
extern char lbl_804747E7[];
int fn_8020D20C(int a, void *b, char *c)
{
    char *p;
    int n;

    if (c == 0)
        return 0;
    if (b == 0)
        return 0;
    p = (char *)fn_8020DBD4();
    if (p == 0)
        return 0;
    n = (int)fn_803CE738(p + 0x18, 0x2f);
    if (n != 0) {
        n++;
        sprintf(c, lbl_804747E7 + 0x9a, n);
    }
    return 1;
}
