// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_8016FEB0(void *p);
extern float lbl_8055B860;
extern float lbl_8055B864;
extern float lbl_8055B878;
extern void *fn_802BC3A8(void);
extern void fn_802BCB50(void *, int, float);
extern double lbl_8055B870;
int fn_801B0AA4(void *self, int mode)
{
    unsigned int a;
    int v;
    float f;

    if (mode != 2)
        return 0;
    a = fn_8016FEB0(self);
    v = fn_8016FEB0((char *)self + 8);
    f = (float)v / lbl_8055B864;
    if (f < lbl_8055B860)
        f = lbl_8055B860;
    if (f > lbl_8055B878)
        f = lbl_8055B878;
    fn_802BCB50(fn_802BC3A8(), a, f);
    return 1;
}
