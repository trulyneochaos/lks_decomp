// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80122650(char *p);
extern void fn_801226BC(char *p, int x);
extern void fn_800EB9A4(char *self);
extern char lbl_8049BC50[];
extern char lbl_80497110[];
char *fn_800EB7CC(char *self)
{
    *(void **)self = lbl_8049BC50;
    fn_80122650(self + 0x2c);
    *(int *)(self + 0x1a4) = 0;
    *(void **)(self + 0x1a0) = lbl_80497110;
    *(void **)(self + 0x210) = lbl_80497110;
    *(int *)(self + 0x214) = 0;
    *(int *)(self + 8) = 0;
    fn_801226BC(self + 0x2c, 0);
    fn_800EB9A4(self);
    *(char *)(self + 0x274) = 1;
    *(char *)(self + 0x264) = 1;
    *(int *)(self + 0x268) = -1;
    *(short *)(self + 0x218) = 0;
    *(int *)(self + 0x23c) = -1;
    *(float *)(self + 0x248) = 0.0f;
    *(float *)(self + 0x244) = 0.0f;
    *(float *)(self + 0x240) = 0.0f;
    *(float *)(self + 0x254) = 0.0f;
    *(float *)(self + 0x250) = 0.0f;
    *(float *)(self + 0x24c) = 0.0f;
    *(int *)(self + 0x258) = 0;
    *(char *)(self + 0x279) = 0;
    *(char *)(self + 0x27a) = 0;
    *(char *)(self + 0x27b) = 0;
    *(char *)(self + 0x280) = 0;
    return self;
}
