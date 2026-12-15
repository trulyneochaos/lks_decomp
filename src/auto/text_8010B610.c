// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vtx {
    float x, y, z;
} Vtx;
typedef struct Pair {
    int a, b;
} Pair;
typedef struct R { short p[6]; short x, y, w, h; } R;
void *fn_8009EF80(void* self, float x, float y);
static inline void *mk(void *d, int sx, int sy)
{
    return fn_8009EF80(d, (float)sx * 0.5f, (float)sy * 0.5f);
}
static inline void *mid(void *d, const short *a)
{
    float x = (float)(a[6] + a[8]) * 0.5f;
    float y = (float)(a[9] + a[7]) * 0.5f;
    return fn_8009EF80(d, x, y);
}
#pragma optimize_for_size off
extern double lbl_8055A250;
unsigned long long fn_8010B610(const short *a)
{
    float d[2];
    float x, y;
    const short *b = a;
    x = (float)(b[6] + b[8]) * 0.5f;
    y = (float)(b[9] + b[7]) * 0.5f;
    return *(unsigned long long *)fn_8009EF80(d, x, y);
}
#if 0
#endif
