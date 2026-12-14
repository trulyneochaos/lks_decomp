// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int a, b, c; } Vec3i;
void fn_800F6B1C(void *p, Vec3i v);

void fn_8010148C(char *self, const float *v)
{
    struct Vec3 { int x, y, z; };
    ((void (*)(char *, struct Vec3))fn_800F6B1C)(self + 0x9B8, *(const struct Vec3 *)v);
}
