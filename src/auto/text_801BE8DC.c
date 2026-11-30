// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int sprintf(char *, const char *, ...);
extern char lbl_80472258[];
extern int lbl_80555ED0;
int fn_801BE8DC(char *p, int a, int b, int c) {
    sprintf(p + 0x3f8, lbl_80472258, lbl_80555ED0, a);
    *(int *)(p + 0x438) = b;
    *(int *)(p + 0x43c) = c;
    return 0;
}
