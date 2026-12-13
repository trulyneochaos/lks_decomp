// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80096650(float* p, float x, float y, float z, float w)
{
    p[0] = x;
    p[1] = y;
    p[2] = z;
    p[3] = w;
}

#pragma optimize_for_size on
void fn_80096664(float *dst, float *src)
{
    float w, z, y, x;
    volatile float *d = dst;

    x = src[0];
    y = src[1];
    z = src[2];
    w = src[3];

    d[0] = x;
    d[1] = y;
    d[2] = z;
    d[3] = w;
}
extern unsigned char lbl_804990F8[];
extern void fn_800966A4(void);
extern void __destroy_arr(void *p, void (*cb)(void), int a, int b);
void fn_80096688(void)
{
    __destroy_arr(lbl_804990F8, fn_800966A4, 0x3c, 5);
}

