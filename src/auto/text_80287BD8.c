// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80289A44(void *);
extern const float lbl_8055D040;
extern char lbl_804A9910[];
unsigned char *fn_80287BD8(unsigned char *self, int param_2, int param_3) {
    float zero;

    fn_80289A44(self);
    zero = lbl_8055D040;
    *(char **)self = lbl_804A9910;
    *(char **)(self + 0x54) = lbl_804A9910 + 0x1c;
    *(int *)(self + 0x58) = param_3;
    *(int *)(self + 0x5c) = param_2;
    *(int *)(self + 0x60) = 0;
    *(float *)(self + 0x64) = zero;
    *(float *)(self + 0x68) = zero;
    *(float *)(self + 0x6c) = zero;
    *(float *)(self + 0x70) = zero;
    *(float *)(self + 0x74) = zero;
    *(float *)(self + 0x78) = zero;
    *(unsigned char *)(self + 0x7c) = 1;
    return self;
}
