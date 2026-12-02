// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern void fn_80247A24(void *);
extern float *fn_8004CCE0(float *, float, float, float);
extern void fn_8004BDB4(float *, float *);
extern char lbl_8049B18C[];
extern const float lbl_80559BA8;
void *fn_800DC8E8(void *self)
{
    float vec[3];
    char *obj = self;
    int zero;

    fn_80090740(self);
    *(void **)obj = lbl_8049B18C;
    fn_80247A24(obj + 0x28);
    zero = 0;
    obj[0x20] = zero;
    *(int *)(obj + 0x38) = zero;
    fn_8004BDB4((float *)(obj + 0x3c),
                fn_8004CCE0(vec, lbl_80559BA8, lbl_80559BA8, lbl_80559BA8));
    *(int *)(obj + 0x48) = zero;
    *(int *)(obj + 0x4c) = zero;
    obj[0x50] = 1;
    return self;
}
