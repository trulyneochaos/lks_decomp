// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void *);
extern float lbl_8055B860;
extern void *fn_8016FEB0(void);
extern void *fn_802BC3A8(void);
extern void fn_802BCC34(void *, int, float);
int fn_801B0B5C(void *self, int mode)
{
    void *p;
    float f;

    if (mode != 2)
        return 0;
    p = fn_8016FEB0();
    f = fn_8016F998((char *)self + 8);
    if (f > lbl_8055B860)
        fn_802BCC34(fn_802BC3A8(), (int)p, f);
    return 1;
}
