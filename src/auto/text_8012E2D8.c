// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800724AC(void *);
void *fn_8012E2D8(char *self)
{
    *(int *)(self + 0x0) = -1;
    *(int *)(self + 0x14) = -1;
    fn_800724AC(self + 0x24);
    *(int *)(self + 0x38) = 500;
    *(float *)(self + 0x4) = -999.9f;
    *(float *)(self + 0x8) = -999.9f;
    *(float *)(self + 0xc) = -999.9f;
    *(float *)(self + 0x10) = 0.0f;
    *(int *)(self + 0x14) = -1;
    *(float *)(self + 0x18) = 0.0f;
    *(float *)(self + 0x1c) = 0.0f;
    *(float *)(self + 0x20) = 0.0f;
    *(float *)(self + 0x24) = 0.0f;
    *(float *)(self + 0x28) = 0.0f;
    *(float *)(self + 0x2c) = 0.0f;
    *(float *)(self + 0x30) = 0.0f;
    *(int *)(self + 0x3c) = -1;
    *(float *)(self + 0x40) = 0.0f;
    *(float *)(self + 0x44) = 0.0f;
    *(unsigned short *)(self + 0x48) = 0xffff;
    *(unsigned short *)(self + 0x4a) = 0xffff;
    *(int *)(self + 0x4c) = 0;
    *(unsigned short *)(self + 0x50) = 0xffff;
    *(unsigned short *)(self + 0x54) = 0xffff;
    return self;
}
