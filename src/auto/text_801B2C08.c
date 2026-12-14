// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void *p);
extern void fn_802BC3A8(void);
extern void fn_802BD1F4(float v);
extern float lbl_8055B860;
extern float lbl_8055B878;
int fn_801B2C08(void *self, int mode)
{
    float v;

    if (mode < 1) {
        return 0;
    }
    v = fn_8016F998(self);
    if (v < lbl_8055B860) {
        v = lbl_8055B860;
    }
    if (v > lbl_8055B878) {
        v = lbl_8055B878;
    }
    fn_802BC3A8();
    fn_802BD1F4(v);
    return 1;
}
