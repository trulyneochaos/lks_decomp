// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558624;
extern int __fpclassifyf(float);
extern char *fn_8014CF58(void *);
extern float fn_8007235C(float);
void fn_8004E590(char *self, float f)
{
    char *p;

    if (__fpclassifyf(f) == 1) {
        f = lbl_80558624;
        p = fn_8014CF58(*(void **)(self + 0x10));
        f = fn_8007235C(f);
        *(float *)(p + 0x20) = f;
        p = fn_8014CF58(*(void **)(self + 0x10));
        f = *(float *)(p + 0x20);
        *(float *)(self + 0x384) = f;
        p = fn_8014CF58(*(void **)(self + 0x10));
        f = *(float *)(p + 0x20);
        if (__fpclassifyf(f) == 1) {
            p = fn_8014CF58(*(void **)(self + 0x10));
            *(float *)(p + 0x20) = lbl_80558624;
        }
    }
}
