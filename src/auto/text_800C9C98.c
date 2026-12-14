// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_805594A4;
void fn_800C9C98(unsigned char *p, int val, unsigned int mode)
{
    *(int *)(p + 0x1960) = val;
    if (mode == 1) {
        p[0x18] = 0x3c;
        return;
    }
    if (mode != 2) {
        return;
    }
    p[0x18] = 0x50;
    *(float *)(p + 0x1CF0) = lbl_805594A4;
}
