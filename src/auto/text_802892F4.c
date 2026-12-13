// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055D0C8;
extern const float lbl_8055D0CC;
extern void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(void);

char *fn_802892F4(char *self) {
    float b = lbl_8055D0CC;
    float a = lbl_8055D0C8;
    *(float *)(self + 0x30) = a;
    *(float *)(self + 0x34) = a;
    *(float *)(self + 0x38) = a;
    *(float *)(self + 0x3c) = a;
    *(float *)(self + 0x40) = a;
    *(float *)(self + 0x44) = a;
    *(float *)(self + 0x48) = b;
    *(float *)(self + 0x4c) = b;
    *(float *)(self + 0x50) = b;
    *(int *)(self + 0x54) = 0;
    *(char *)(self + 0x58) = 1;
    *(int *)(self + 0x5c) = 0;
    *(int *)(self + 0x60) = 0;
    MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34();
    return self;
}
