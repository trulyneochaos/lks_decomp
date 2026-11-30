// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559484;
extern char lbl_8049AC7C[];
extern void fn_80090740(void *);
extern void *memset(void *, int, unsigned);
void *fn_800BA5C8(char *self) {
    fn_80090740(self);
    *(void **)self = lbl_8049AC7C;
    *(float *)(self + 0x28) = lbl_80559484;
    *(int *)(self + 0x20) = 1;
    *(short *)(self + 0x34) = 0;
    memset(self + 0x38, 0, 0x78);
    return self;
}
