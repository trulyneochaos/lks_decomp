// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055E1D4;
void fn_802EDA18(float *p, float v)
{
    p[0] = v;
    p[1] = v;
}

void fn_802EDA24(float *p)
{
    float v = p[1];
    float k = lbl_8055E1D4;

    if (v > k) {
        v = v - p[2];
        p[1] = v;
        if (v < k)
            p[1] = k;
    }
}

void fn_802EDA50(float *p) { p[1] = p[0]; }

void fn_802EDA5C(unsigned char *p, void *arg)
{
    *(void **)(p + 4) = arg;
    p[8] = 0;
    p[9] = 0;
    *(int *)(p + 0xc) = 0;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x18) = 0;
    *(int *)(p + 0x1c) = 0;
    *(int *)(p + 0x20) = 0;
    p[0x24] = 0;
}

