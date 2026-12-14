// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8009EF80(void *, float, float);
typedef struct Vtx {
    float x, y, z;
} Vtx;
void *fn_8010B610(const short *a)
{
    float d[2];
    short s = a[6];
    d[0] = (float)(s + a[8]) * 0.5f;
    d[1] = (float)(a[9] + a[7]) * 0.5f;
    fn_8009EF80(d, d[0], d[1]);
    return *(void **)d;
}
