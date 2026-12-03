// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma global_optimizer off

extern void *lbl_80557568;
extern char lbl_80478708[];
extern void OSReport(const char *, ...);
extern void *fn_8016FEB0(void **);
extern void *fn_8005631C(void *, void *);
int fn_80270198(void **self, int a)
{
    void *x;
    void *y;
    void *p;

    if (a != 2)
        return 0;
    x = fn_8016FEB0(self);
    y = fn_8016FEB0(self);
    p = fn_8005631C(lbl_80557568, x);
    if (p == 0) {
        OSReport(lbl_80478708);
        return 0;
    }
    if (y == 0)
        *(unsigned int *)((char *)p + 0x348) |= 4;
    else
        *(unsigned int *)((char *)p + 0x348) &= 0xfffffffb;
    return 1;
}
