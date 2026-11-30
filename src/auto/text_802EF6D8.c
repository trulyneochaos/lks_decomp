// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on

extern double fn_803D4F94(double);
extern void fn_802EF654(void *, void *, void *);
extern const double lbl_8055E270;
extern const float lbl_8055E234;
extern const float lbl_8055E278;
void fn_802EF6D8(char *self, void *a, void *b, void *c)
{
    float f;
    double d;
    fn_802EF654(self + 0x5c, a, *(void **)(self + 0xcc));
    fn_802EF654(self + 0x70, b, *(void **)(self + 0xcc));
    *(void **)(self + 0x84) = c;
    fn_803D4F94(lbl_8055E270);
    f = lbl_8055E234;
    d = lbl_8055E270;
    *(float *)(self + 0x2c) = f;
    *(float *)(self + 0x30) = lbl_8055E278 * (float)fn_803D4F94(d);
}
