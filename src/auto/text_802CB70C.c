// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055DAD8;
extern const float lbl_8055DADC;
extern const double lbl_8055DAE0;

static inline float s32_to_float(int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[0] = 0;
    c.w[1] = 0x43300000;
    c.w[0] = v ^ 0x80000000;
    return (float)(c.d - *(const volatile double *)&lbl_8055DAE0);
}

void fn_802CB70C(void* arg0, int count, char* rec, char* out)
{
    int i;
    int n;
    char* r;
    float inv;

    (void)arg0;
    i = 0;
    n = count + 1;
    r = rec;
    if (n != 0) {
        long blocks = (unsigned long)(n - 1) / 8;
        if (blocks > 0) {
            for (; i < blocks * 8; i += 8) {
                r += 0x1a0;
            }
        }
        for (; i < n; i++) {
            r += 0x34;
        }
        r -= 0x34;
    }
    inv = lbl_8055DAD8;
    *(unsigned short*)(out + 0) = 0;
    *(float*)(out + 4) = s32_to_float(*(int*)(r + 0x18)) / inv;
    *(float*)(out + 0xc) = s32_to_float(*(int*)(r + 0x4)) / inv;
    *(float*)(out + 0x8) = s32_to_float(*(int*)(r + 0x8)) / inv;
    *(float*)(out + 0x10) = *(float*)(out + 8);
    *(float*)(out + 0x18) = s32_to_float(*(int*)(r + 0x10)) / inv;
    *(float*)(out + 0x14) = s32_to_float(*(int*)(r + 0xc)) / inv;
    *(float*)(out + 0x1c) = s32_to_float(*(int*)(r + 0x14)) / inv;
    *(float*)(out + 0x20) = s32_to_float(*(int*)(r + 0x1c)) / inv;
    *(unsigned short*)(out + 0x24) = *(unsigned short*)(r + 0x20);
    *(unsigned short*)(out + 0x26) = *(unsigned short*)(r + 0x22);
    *(float*)(out + 0x2c) = s32_to_float(*(int*)(r + 0x28)) / inv;
    *(float*)(out + 0x28) = s32_to_float(*(int*)(r + 0x24)) / inv;
    *(float*)(out + 0x30) = lbl_8055DADC;
    *(float*)(out + 0x3c) = lbl_8055DADC;
    *(float*)(out + 0x38) = s32_to_float(*(int*)(r + 0x30)) / inv;
    *(float*)(out + 0x34) = s32_to_float(*(int*)(r + 0x2c)) / inv;
}
