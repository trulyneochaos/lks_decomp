// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8009EF80(void *, float, float);
typedef struct Vtx {
    float x, y, z;
} Vtx;
typedef struct Pair {
    int a, b;
} Pair;
void fn_8009EF80(void* self, float x, float y);
Pair fn_8010B610(const short *a)
{
    float x = 0.5f * (float)(a[6] + a[8]);
    float y = 0.5f * (float)(a[7] + a[9]);
    Pair p;
    p = ((Pair (*)(void *, float, float))fn_8009EF80)(&p, x, y);
    return p;
}
#if 0
#endif
