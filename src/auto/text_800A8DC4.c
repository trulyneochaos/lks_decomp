// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800A8E80(void *);
extern float *fn_800A8EB8(void *, int);
extern void fn_8004CCE0(float *, float, float, float);
extern void fn_8004BFF4(float *, const float *, const float *);
extern void PSVECNormalize(const float *, float *);
extern float lbl_805592E8;
#pragma optimize_for_size on
void fn_800A8DC4(float *out, char *self)
{
    int count = fn_800A8E80(self + 4);
    int i;
    fn_8004CCE0(out, lbl_805592E8, lbl_805592E8, lbl_805592E8);
    count--;
    for (i = 0; i < count; i++) {
        float *point = fn_800A8EB8(self + 4, i);
        fn_8004BFF4(out, out, point);
    }
    if (lbl_805592E8 != out[0] || lbl_805592E8 != out[1] || lbl_805592E8 != out[2]) {
        PSVECNormalize(out, out);
    }
}
