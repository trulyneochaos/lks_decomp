extern void fn_80090740(void *);
extern void fn_800D4888(void *);
extern char lbl_8049A9D0[];
extern const short lbl_8055AA38;
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_800BF500(char *self) {
    fn_80090740(self);
    *(void **)self = lbl_8049A9D0;
    fn_800D4888(self + 0x28);
    self[0x24] = 0;
    *(short *)(self + 0x20) = lbl_8055AA38;
    *(short *)(self + 0x22) = lbl_8055AA38;
    self[0x25] = 0;
    self[0x26] = 0;
    self[0x19] = 1;
    return self;
}
