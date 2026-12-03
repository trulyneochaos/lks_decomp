// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern int fn_801263E0(int, int);
extern int fn_80127288(int);
extern void fn_803A67D8(int *, int *);
extern float fn_8007231C();
extern float lbl_8055A610;
void fn_80128A48(int *self, int a, int b)
{
    int *base;
    int *p;
    base = (int *)fn_801263E0(a, 0);
    p = (int *)((char *)base + fn_80127288(b) * 0x30);
    self[4] = (int)p;
    if (p != 0) {
        fn_803A67D8(p, self + 5);
        ((float *)self)[0x14] = lbl_8055A610 * fn_8007231C();
        ((float *)self)[0x15] = lbl_8055A610 * fn_8007231C();
        ((float *)self)[0x16] = lbl_8055A610 * fn_8007231C();
    }
}
