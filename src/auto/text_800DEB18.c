// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern void fn_80346B3C(void *);
extern char lbl_8049B008[];
char *fn_800DEB18(char *self)
{
    fn_80090740(self);
    *(void **)self = lbl_8049B008;
    fn_80346B3C(self + 0x24);
    *(short *)(self + 0x40c) = -1;
    *(int *)(self + 0x400) = 0;
    self[0x404] = 0;
    return self;
}
