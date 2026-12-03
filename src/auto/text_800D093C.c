// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049A2FC[];
extern const float lbl_80559A14;
extern const float lbl_805594A4;
extern void fn_80090740(void *);
extern void fn_8007288C(void *);
extern void fn_80081EA0(void *);
extern void fn_800E118C(void *);
extern void fn_800728C0(void *);
char *fn_800D093C(char *self)
{
    fn_80090740(self);
    *(void **)self = lbl_8049A2FC;
    fn_8007288C(self + 0x28);
    fn_80081EA0(self + 0x8c);
    fn_800E118C(self + 0x94);
    fn_800728C0(self + 0x28);
    self[0x19] = 1;
    *(int *)(self + 0x58) = 0;
    *(int *)(self + 0x5c) = 0;
    *(float *)(self + 0x60) = lbl_80559A14;
    *(float *)(self + 0x64) = lbl_805594A4;
    *(int *)(self + 0x2fc) = 0;
    self[0x90] = 1;
    *(int *)(self + 0x24) = 0;
    return self;
}
