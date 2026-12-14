// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800D4664(unsigned char *p, int n) {
    *(unsigned char *)(p + 0x20) = 1;
    *(unsigned char *)(p + 0x18) = 3;
    *(int *)(p + 0x30) = n;
    if (n == 0) {
        *(float *)(p + 0x28) = *(float *)(p + 0x2c);
    } else {
        *(float *)(p + 0x28) = *(float *)(p + 0x2c) / (float)(unsigned int)n;
    }
}
