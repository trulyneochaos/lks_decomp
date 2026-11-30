// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804671BE[];
extern unsigned long fn_8005FE94(int x);
extern void fn_8005FC14(int a, int b, int c);
extern void OSReport(const char *fmt, ...);
void fn_80137C14(int *p)
{
    int base;
    if (p[1] != 0 && *(short *)(p[1] + 6) != 4) {
        base = fn_8005FE94(0);
        fn_8005FC14(base + 0xe220, **(short **)(p + 1), 1);
        OSReport(lbl_804671BE, **(short **)(p + 1));
    }
}
