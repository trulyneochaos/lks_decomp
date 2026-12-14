// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80126508(void *);
extern void fn_8007C260(void *, int);
extern char lbl_8049ED5C[];
void *fn_80128BAC(char *self)
{
    fn_80126508(self);
    *(void **)self = lbl_8049ED5C;
    fn_8007C260(self + 0x1c, 0);
    *(char *)(self + 0xc) = 0xb;
    *(int *)(self + 0x10) = 0;
    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x18) = 0;
    *(short *)(self + 0x24) = 0;
    return self;
}
