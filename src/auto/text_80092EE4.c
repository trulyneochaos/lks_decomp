typedef struct { float x, y, z; } Vec3;
extern float lbl_804D994C[3];
extern void fn_80058E50(void *, const Vec3 *);
extern void fn_80058F64(void *, float *);
extern void fn_80059268(void *, float);
extern void fn_8004BDB4(float *, const float *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80092EE4(void *self, const Vec3 *src, float *dst, float value)
{
    Vec3 v = *src;

    fn_80058E50(self, &v);
    fn_80058F64(self, dst);
    fn_80059268(self, value);
    fn_8004BDB4(lbl_804D994C, dst);
}
#pragma pop
