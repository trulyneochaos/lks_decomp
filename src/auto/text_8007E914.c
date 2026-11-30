// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8007235C(float x);
extern int fn_8007E868(const float *a, const float *b);
extern void fn_8004BDB4(void *dst, const void *src);
void fn_8007E914(char *self, float *v) {
    v[0] = fn_8007235C(v[0]);
    v[1] = fn_8007235C(v[1]);
    v[2] = fn_8007235C(v[2]);
    if (fn_8007E868((float *)(self + 0x18), v) != 0) {
        fn_8004BDB4(self + 0x18, v);
        self[0x61] = 1;
    }
}
