// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80081458(char *, int);
extern int fn_80081A80(char *);
extern int OSReport(const char *, ...);
extern char lbl_80460198[];
int fn_80080720(char *p, unsigned int i, int a)
{
    if (i >= *(unsigned char *)(p + 0x24)) {
        return 0;
    }
    if (fn_80081458(*(char **)(p + 0x28) + i * 0x150, a) == 0) {
        return 0;
    }
    if (fn_80081A80(*(char **)(p + 0x28) + i * 0x150) == 0) {
        return 0;
    }
    OSReport((char *)0x80460198 + 0x7f);
    return 1;
}
extern char lbl_80460198[];
