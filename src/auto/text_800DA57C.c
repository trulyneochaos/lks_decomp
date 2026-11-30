// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern void fn_8007BCC8(void *);
extern void fn_8007288C(void *);
extern char lbl_8049B3A8[];
extern const float lbl_80559BAC;
char *fn_800DA57C(char *self)
{
    float f;

    fn_80090740(self);
    *(void **)self = lbl_8049B3A8;
    fn_8007BCC8(self + 0x24);
    fn_8007288C(self + 0x15c);
    f = lbl_80559BAC;
    *(short *)(self + 0x20) = -1;
    *(float *)(self + 0x998) = f;
    *(float *)(self + 0x99c) = f;
    *(float *)(self + 0x9a0) = f;
    *(int *)(self + 0x9ac) = -1;
    self[0x9a5] = 0;
    self[0x9a4] = 0;
    return self;
}
