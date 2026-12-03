// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 { int x, y, z; } Vec3;
void fn_800E8504(void *a, void *b, void *c, void *d, float e, void *f);
void fn_800E8FB0(void *a, void *b, float f);
void fn_800E9268(void *a, void *b, void *c, void *d, float f, void *g)
{
    float src[3];
    float dst[3];

    src[0] = ((float *)g)[0];
    src[1] = ((float *)g)[1];
    src[2] = ((float *)g)[2];
    fn_800E8504(c, dst, b, src, f, d);
    fn_800E8FB0(a, d, f);
}

