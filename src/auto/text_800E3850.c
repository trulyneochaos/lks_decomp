// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559E20, lbl_80559E24, lbl_80559E28, lbl_80559E2C;
extern double lbl_80559E30;
extern void fn_8004CCE0(float *, float, float, float);
extern void fn_803A7874(float *, void *);
extern int fn_800AEE70(void);
extern void fn_800B2F50(int, int, int);
extern float lbl_80559E20, lbl_80559E24, lbl_80559E28, lbl_80559E2C;
int fn_800E3850(void *self)
{
    float vec[3];
    float lim = lbl_80559E2C;

    fn_8004CCE0(vec, lbl_80559E20, lbl_80559E24, lbl_80559E28);
    fn_803A7874(vec, self);
    if (vec[0] < lim) {
        if (*(float *)((char *)self + 4) < lim) {
            fn_800B2F50(fn_800AEE70(), 7, 0);
        }
        return 1;
    }
    return 0;
}
