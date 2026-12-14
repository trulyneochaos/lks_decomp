// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_804A92E0[];
void fn_8027F6B4(char *self, float *arg);
void *fn_8027F498(void *self) {
    float tmp[5];
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(void **)self = lbl_804A92E0;
    *(char *)((char *)self + 0xc) = 0;
    *(int *)((char *)self + 0x10) = 0;
    *(int *)((char *)self + 0x14) = 0;
    *(float *)((char *)self + 0x18) = 160.0f;
    *(float *)((char *)self + 0x1c) = 0.4f;
    *(float *)((char *)self + 0x20) = 1.0f;
    *(float *)((char *)self + 0x24) = 160.0f;
    *(float *)((char *)self + 0x28) = 1.0f;
    tmp[0] = 160.0f;
    tmp[1] = 0.4f;
    tmp[2] = 1.0f;
    tmp[3] = 160.0f;
    tmp[4] = 1.0f;
    fn_8027F6B4(self, tmp);
    return self;
}
