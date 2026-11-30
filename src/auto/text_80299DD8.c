// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055D180;
extern float lbl_8055D184;

void fn_80299DD8(char *p, float x)
{
    float v;
    if (x > lbl_8055D180) {
        v = lbl_8055D180;
    } else if (x < lbl_8055D184) {
        v = lbl_8055D184;
    } else {
        v = x;
    }
    if (v != *(float *)(p + 0x100)) {
        *(float *)(p + 0x100) = v;
        *(unsigned char *)(p + 0xa2) |= 8;
    }
}

void fn_80299E1C(char *p, float x, float y)
{
    float a, b;
    if (x > lbl_8055D180) {
        a = lbl_8055D180;
    } else if (x < lbl_8055D184) {
        a = lbl_8055D184;
    } else {
        a = x;
    }
    if (y > lbl_8055D180) {
        b = lbl_8055D180;
    } else if (y < lbl_8055D184) {
        b = lbl_8055D184;
    } else {
        b = y;
    }
    if (b >= lbl_8055D184) {
        if (b == *(float *)(p + 0x104) && a == *(float *)(p + 0x108)) return;
        *(float *)(p + 0x104) = b;
        *(float *)(p + 0x108) = a;
        *(unsigned char *)(p + 0xa2) |= 8;
        return;
    }
    if (a != *(float *)(p + 0x108)) {
        *(float *)(p + 0x108) = a;
        *(unsigned char *)(p + 0xa2) |= 8;
    }
}

void fn_80299EC0(char *p, float v)
{
    if (v != *(float *)(p + 0xfc)) {
        *(float *)(p + 0xfc) = v;
        *(unsigned char *)(p + 0xa2) |= 4;
    }
}

void fn_80299EE0(char *p, int v)
{
    if (v != *(int *)(p + 0x10c)) {
        *(int *)(p + 0x10c) = v;
        *(unsigned char *)(p + 0xa2) |= 0x10;
    }
}

void fn_80299F00(char *p, int v)
{
    if (v == *(int *)(p + 0x110)) return;
    *(int *)(p + 0x110) = v;
    *(unsigned char *)(p + 0xa2) |= 0x10;
}

void fn_80299F20(char *p, float v)
{
    if (v != *(float *)(p + 0xa8)) {
        *(float *)(p + 0xa8) = v;
        *(unsigned char *)(p + 0xa2) |= 0x10;
    }
}

void fn_80299F40(char *p, float v)
{
    if (v != *(float *)(p + 0xac)) {
        *(float *)(p + 0xac) = v;
        *(unsigned char *)(p + 0xa2) |= 0x10;
    }
}

void fn_80299F60(char *p, float x)
{
    float v;
    if (x > lbl_8055D180) {
        v = lbl_8055D180;
    } else if (x < lbl_8055D184) {
        v = lbl_8055D184;
    } else {
        v = x;
    }
    if (v != *(float *)(p + 0xb0)) {
        *(float *)(p + 0xb0) = v;
        *(unsigned char *)(p + 0xa2) |= 0x20;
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

void fn_8029A040(char *self, float x)
{
    float hi = 1.0f;
    float v = x + hi;
    float r;
    if (v > hi) {
        r = hi;
    } else if (v < 0.0f) {
        r = 0.0f;
    } else {
        r = v;
    }
    if (r != *(float *)(self + 0xbc)) {
        *(float *)(self + 0xbc) = r;
        *(unsigned char *)(self + 0xa2) |= 0x10;
    }
}
