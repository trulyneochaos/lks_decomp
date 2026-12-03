// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float *fn_8004CCE0(float *, float, float, float);
extern void fn_8014F4FC_5(void *, void *, float, void *, void *);
extern int fn_8014F594(void *, void *, void *, void *);
extern const float lbl_8055A988;
void fn_8014F7AC(char *self, void *d)
{
    float v[3];
    float w[3];

    fn_8004CCE0(v, lbl_8055A988, lbl_8055A988, lbl_8055A988);
    if (*(void **)(self + 4) != 0) {
        (*(void (**)(void *, float *))(**(char ***)(self + 4) + 0x30))(*(void **)(self + 4), v);
    }
    fn_8014F4FC(self, self + 0x18, *(float *)(self + 0x24), d);
    if (fn_8014F594(self, self + 0x14, v, d) == 0) {
        fn_8004CCE0(w, lbl_8055A988, lbl_8055A988, lbl_8055A988);
        if (*(void **)(self + 4) != 0) {
            (*(void (**)(void *, float *))(**(char ***)(self + 4) + 0x3c))(*(void **)(self + 4), w);
        }
        *(float *)(self + 0x14) = w[1];
    }
}
