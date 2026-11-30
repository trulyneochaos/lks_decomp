// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *, int, unsigned long);
extern const float lbl_8055E310;
void fn_802F2954(unsigned char *self)
{
    memset(self + 0x9c, 0, 0x20);
    *(int *)(self + 0xbc) = 0;
    self[0xc0] = 0;
    *(float *)(self + 0xc) = lbl_8055E310;
    *(short *)(self + 6) = -1;
    self[4] = 0;
    self[5] = 1;
    self[0x74] = 0;
    self[0x94] = 0;
    *(int *)(self + 0x68) = 0;
    *(int *)(self + 0x64) = 0;
    self[0x111] = 0;
    self[0x112] = 0;
    self[0x113] = 0;
    self[0x114] = 0;
}
