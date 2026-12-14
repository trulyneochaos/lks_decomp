// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void fn_8029EE30(void *);
extern void fn_8029FCD0(void *);
extern void fn_800724AC(void *);
extern void fn_801A50D4(void *);
int fn_801A36A8(char *self)
{
    unsigned i;
    fn_8029EE30(self);
    fn_8029FCD0(self);
    *(int *)(self + 0x126c) = 0;
    *(int *)(self + 0x139c) = 0;
    *(int *)(self + 0x127c) = 0;
    *(int *)(self + 0x1278) = 0;
    *(int *)(self + 0x32e0) = 0;
    for (i = 0; i < 200; i++) {
        *(char **)(self + i * 4 + 0x2fc0) = self + i * 0x24 + 0x13a0;
    }
    self[0x1280] = 0;
    self[0x32e4] = 0;
    fn_800724AC(self + 0x32e8);
    fn_800724AC(self + 0x1284);
    fn_800724AC(self + 0x1290);
    for (i = 0; i < 5; i++) {
        fn_800724AC(self + i * 12 + 0x32fc);
    }
    for (i = 0; i < 5; i++) {
        fn_800724AC(self + i * 12 + 0x3338);
    }
    fn_800724AC(self + 0x3374);
    fn_800724AC(self + 0x3380);
    self[0x338c] = 0;
    fn_801A50D4(self);
    return 1;
}
