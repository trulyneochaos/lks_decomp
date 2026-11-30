// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800D907C(void *);
extern char lbl_8049B48C[];
extern const float lbl_80559BA8;
extern const float lbl_80559BF4;
void *fn_800D9574(char *self)
{
    fn_800D907C(self);
    *(int *)self = (int)lbl_8049B48C;
    *(float *)(self + 0x20c) = lbl_80559BA8;
    *(char *)(self + 0x210) = 1;
    *(char *)(self + 0x211) = 1;
    *(int *)(self + 0x214) = 0;
    *(float *)(self + 0x218) = lbl_80559BF4;
    return self;
}
