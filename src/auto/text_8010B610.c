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
unsigned long long fn_8010B610(const short *a)
{
    float d[2];
    float x = (float)(a[6] + a[8]) * 0.5f;
    float y = (float)(a[7] + a[9]) * 0.5f;
    fn_8009EF80(d, x, y);
    return *(unsigned long long *)d;
}
