// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80478708[];
extern void *lbl_80557568;
extern void *fn_8016FEB0(void *);
extern int fn_80057530(void *, void *);
extern void OSReport(const char *fmt, ...);
int fn_8026E40C(char *p, int mode)
{
    void *a;

    if (mode != 1)
        return 0;
    a = fn_8016FEB0(p);
    if (fn_80057530(lbl_80557568, a) == 0)
        OSReport(lbl_80478708 + 0x7b, a);
    return 1;
}
