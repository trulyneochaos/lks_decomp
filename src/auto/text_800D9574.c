// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800D907C(void *);
extern char lbl_8049B48C[];
extern const float lbl_80559BA8;
extern const float lbl_80559BF4;
void *fn_800D9574(char *self)
{
    char one = 1;
    float b, a;

    fn_800D907C(self);
    a = lbl_80559BA8;
    b = lbl_80559BF4;
    *(int *)self = (int)lbl_8049B48C;
    *(float *)(self + 0x20c) = a;
    *(char *)(self + 0x210) = one;
    *(char *)(self + 0x211) = one;
    *(int *)(self + 0x214) = 0;
    *(float *)(self + 0x218) = b;
    return self;
}
