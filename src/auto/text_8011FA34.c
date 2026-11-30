// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804663A4[];
extern char lbl_8055594C[];
extern void OSReport(const char *, ...);
extern int fn_800EC4AC(char *);
extern short fn_8014D160(char *);
extern char lbl_8055594C[6];
int fn_8011FA34(char *self)
{
    char *p = (char *)fn_800EC4AC(self);

    if (p == 0) {
        OSReport(lbl_804663A4 + 0x150, lbl_804663A4 + 0x60, 0x995, lbl_8055594C,
                 *(unsigned int *)(self + 0x288));
        return 999;
    }
    return (short)fn_8014D160(*(char **)(p + 0x10));
}
