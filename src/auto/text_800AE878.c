// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef float f32;

typedef struct
{
    f32 x;
    f32 y;
    f32 z;
} Vec;

typedef struct
{
    char pad[0xE0];
    Vec v;
    Vec w;
} Obj;

typedef float f32;
void fn_800AE878(char *param_1, float *param_2)
{
    f32 *dst = (f32 *)(param_1 + 0xe0);

    dst[0] = param_2[0];
    dst[1] = param_2[1];
    dst[2] = param_2[2];
}
