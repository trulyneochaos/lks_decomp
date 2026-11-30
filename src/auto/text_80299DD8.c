// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80299EE0(char *p, int v)
{
    if (v != *(int *)(p + 0x10c)) {
        *(int *)(p + 0x10c) = v;
        *(unsigned char *)(p + 0xa2) |= 0x10;
    }
}

void fn_80299FA4(char *p, int v) {
    if (v > 0x7f) v = 0x7f;
    else v = v & ~(v >> 31);
    if (v == *(unsigned char *)(p + 0xa3)) return;
    *(unsigned char *)(p + 0xa3) = v;
    *(unsigned char *)(p + 0xa2) |= 0x80;
}

void fn_80299FDC(char *p, int v)
{
    if (v == *(int *)(p + 0xb4)) return;
    *(int *)(p + 0xb4) = v;
    *(unsigned char *)(p + 0xa2) |= 0x10;
}

extern float lbl_8055D180;
extern float lbl_8055D184;
void fn_80299FFC(char *p, float x)
{
    float v;
    if (x > lbl_8055D180) {
        v = lbl_8055D180;
    } else if (x < lbl_8055D184) {
        v = lbl_8055D184;
    } else {
        v = x;
    }
    if (v != *(float *)(p + 0xb8)) {
        *(float *)(p + 0xb8) = v;
        *(unsigned char *)(p + 0xa2) |= 0x10;
    }
}

