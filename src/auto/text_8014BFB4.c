// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014B214(int a, int b);
extern int fn_8014B3D0(int a, int b);
extern char *fn_8014A864(int a, int b);
extern unsigned char fn_8014D0B8(int a);
extern short fn_8014CF6C(int a);
int fn_8014BFB4(int a, float *out1, float *out2, int d, int e)
{
    char *p;
    int q;
    p = (char *)fn_8014B214(a, d);
    q = fn_8014B3D0(a, e);
    p = fn_8014A864((int)p, 0);
    if (*(unsigned char *)(p + 1) == fn_8014D0B8(q) || *(short *)(p + 2) == fn_8014CF6C(q)) {
        if (out1 != 0) *out1 = *(float *)(p + 4);
        if (out2 != 0) *out2 = *(float *)(p + 8);
        return 1;
    }
    return 0;
}
