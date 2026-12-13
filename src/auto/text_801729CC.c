// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void *);
extern void *fn_80072160(void *, float);
extern float fn_801AE014(float);
extern char lbl_804D846C[];
extern float lbl_8055AEE4;
int fn_801729CC(char *self, int mode)
{
    float a, b;

    if (mode != 1 && mode != 2) {
        return 0;
    }
    a = fn_8016F998(self);
    b = lbl_8055AEE4;
    if (mode == 2) {
        b = fn_8016F998(self + 8);
    }
    fn_80072160(lbl_804D846C, a);
    fn_801AE014(b);
    return 1;
}
