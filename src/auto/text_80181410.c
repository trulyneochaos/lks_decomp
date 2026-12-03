// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec {
    float x, y, z;
} Vec;

extern void fn_8016FB88(void *p, float f);

int fn_80181410(void *p, float *v)
{
    if (p == 0) {
        return 0;
    }
    fn_8016FB88(p, v[0]);
    fn_8016FB88((char *)p + 8, v[1]);
    fn_8016FB88((char *)p + 0x10, v[2]);
    return 3;
}
