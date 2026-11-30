// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049AA1C[];
extern void fn_80090740(void *);
extern void fn_80081EA0(void *);
char *fn_800D4888(char *self)
{
    fn_80090740(self);
    *(void **)self = lbl_8049AA1C;
    fn_80081EA0(self + 0x40);
    *(short *)(self + 0x22) = -1;
    *(short *)(self + 0x24) = 0;
    self[0x18] = 0;
    self[0x38] = 0;
    self[0x39] = 0;
    self[0x20] = 0;
    *(int *)(self + 0x3c) = 0;
    return self;
}
