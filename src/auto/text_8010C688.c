// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A258;
extern float lbl_8049C578[];
extern void *fn_8004CCE0(void *, float, float, float);
extern void fn_80092BD4(int *, const int *);
void fn_8010C688(void)
{
    float v1[3];
    float v2[3];

    fn_80092BD4((int *)lbl_8049C578, fn_8004CCE0(v1, lbl_8055A258, lbl_8055A258, lbl_8055A258));
    fn_80092BD4((int *)(lbl_8049C578 + 3), fn_8004CCE0(v2, lbl_8055A258, lbl_8055A258, lbl_8055A258));
}
__declspec(section ".ctors") void* const __sinit_fn_8010C688 = (void*)fn_8010C688;
