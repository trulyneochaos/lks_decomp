// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559BA8;
extern char lbl_8049B1D8[];
void fn_80090740(void *);
void fn_80247A24(void *);
void *fn_800DC308(char *self) {
    fn_80090740(self);
    *(void **)self = lbl_8049B1D8;
    fn_80247A24(self + 0x20);
    *(short *)(self + 0x3c) = 0;
    *(float *)(self + 0x30) = lbl_80559BA8;
    *(float *)(self + 0x34) = lbl_80559BA8;
    *(float *)(self + 0x38) = lbl_80559BA8;
    *(float *)(self + 0x40) = lbl_80559BA8;
    *(short *)(self + 0x44) = 0;
    return self;
}
