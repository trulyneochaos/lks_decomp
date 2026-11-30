// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3f_;

extern void fn_803A7874(void *);
void fn_801137F8(char *p, float *v)
{
    *(float *)(p + 0x4c0) = v[0];
    *(float *)(p + 0x4c4) = v[1];
    *(float *)(p + 0x4c8) = v[2];
}

void fn_80113814(char *p, float *v)
{
    float c = v[2];
    float b = v[1];
    float a = v[0];
    *(float *)(p + 0x4b4) = a;
    *(float *)(p + 0x4b8) = b;
    *(float *)(p + 0x4bc) = c;
}

void fn_80113958(char *p)
{
    fn_803A7874(p + 0x4b4);
}
