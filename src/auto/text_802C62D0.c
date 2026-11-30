#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern char lbl_80484138[];
extern int fn_802C40CC(int);
extern unsigned int fn_8012EDDC(void);
extern char *strcpy(char *, const char *);
void fn_802C62D0(char *p, short s, int a, int b)
{
    int x = fn_802C40CC(a);
    int y = fn_802C40CC(b);
    unsigned int r;
    char *src;
    *(int *)(p + 0xf8) = x;
    *(char *)(p + 0xf5) = 1;
    *(int *)(p + 0xfc) = y;
    *(short *)(p + 0x40) = s;
    r = fn_8012EDDC() & 3;
    src = lbl_80484138 + 0x1de;
    *(unsigned int *)(p + 0x3c) = r;
    strcpy(p + 0x20, src);
    *(char *)(p + 0x30) = 0;
}
