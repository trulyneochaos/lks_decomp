// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3i;
typedef struct { float x, y, z, w; } Vec4;
typedef union { float f; int i; } W80;
float fn_801261B8(void* p, int i);
void fn_80127BD4(char* p, const float* v, float w);

void fn_80127DD8(char* self, void* arg)
{
    Vec3i vec;
    Vec3i v;
    Vec3i tmp;
    float w;

    if (arg != 0) {
        ((W80*)&v)[0].f = fn_801261B8(arg, 0);
        ((W80*)&v)[1].f = fn_801261B8(arg, 1);
        ((W80*)&v)[2].f = fn_801261B8(arg, 2);
        w = fn_801261B8(arg, 3);
        tmp = v;
        vec = tmp;
        fn_80127BD4(self + 0x78, (const float*)&vec, w);
    }
}
