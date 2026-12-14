// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern float *fn_8004CCE0(float *, float, float, float);
extern void fn_8004BDB4(float *, float *);
extern char lbl_8049AE40[];
extern const float lbl_80559BA8;
void *fn_800DFF9C(void *self)
{
    float vec[3];
    char *obj = self;
    int zero;

    fn_80090740(self);
    *(void **)obj = lbl_8049AE40;
    zero = 0;
    *(int *)(obj + 0x20) = zero;
    *(int *)(obj + 0x24) = 6;
    *(int *)(obj + 0x28) = zero;
    *(int *)(obj + 0x2c) = zero;
    fn_8004BDB4((float *)(obj + 0x30),
                fn_8004CCE0(vec, lbl_80559BA8, lbl_80559BA8, lbl_80559BA8));
    *(int *)(obj + 0x48) = zero;
    *(int *)(obj + 0x40) = 0xf;
    return self;
}
