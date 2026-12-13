// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80059BA8(void *, void *);
extern int fn_800726E0(void *);
extern void fn_80072780(void *, void *);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern float fn_8007235C(float);
extern const float lbl_8055A990;
int fn_8014F594(int a, float *out, int b, void *d)
{
    float v[4];

    fn_80059BA8(v, d);
    if (fn_800726E0(v) == 0) {
        return 0;
    }
    fn_80072780(v, v);
    {
        float z = v[2];
        float x = v[0];

        *out = fn_8007235C(lbl_8055A990 * Atan2FIdx__Q24nw4r4mathFff(x, z));
    }
    return 1;
}
