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
struct Pt { float x, y; };
static inline void *mk2(struct Pt *d, int sx, int sy)
{
    return fn_8009EF80(d, (float)sx * 0.5f, (float)sy * 0.5f);
}
static inline unsigned int avg(const short *a, int i, int j)
{
    return (unsigned int)(a[i] + a[j]);
}
#pragma optimize_for_size off
extern double lbl_8055A250;
extern float lbl_8055A248;
unsigned long long fn_8010B610(const short *a)
{
    float d[2];
    float x = 0.5f * (float)(a[6] + a[8]);
    float y = 0.5f * (float)(a[9] + a[7]);
    unsigned long long *r = (unsigned long long *)fn_8009EF80(d, x, y);
    return *r;
}
#if 0
#endif
