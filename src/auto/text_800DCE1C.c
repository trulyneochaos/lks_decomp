// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049B140[];
void fn_80090740(void *);
void fn_80247A24(void *);

void *fn_800DCE1C(char *self) {
    fn_80090740(self);
    *(void **)self = lbl_8049B140;
    fn_80247A24(self + 0x2c);
    *(char *)(self + 0x20) = 0;
    *(short *)(self + 0x28) = -1;
    *(int *)(self + 0x3c) = 0;
    *(int *)(self + 0x40) = 0;
    *(int *)(self + 0x44) = 0;
    *(int *)(self + 0x48) = 0;
    *(char *)(self + 0x4c) = 0;
    *(char *)(self + 0x4d) = 0;
    return self;
}
