// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055CB7C;
extern void fn_800ECE24(void *a, void *b, float x, float y);
typedef struct {
    float x;
    float y;
    float z;
} Vec3;

void fn_802637B8(void *self, void *a, float *v, float x, float y)
{
    *(float *)((char *)self + 0x3c8) = v[0];
    *(float *)((char *)self + 0x3cc) = v[1];
    *(float *)((char *)self + 0x3d0) = v[2];
    if (y >= lbl_8055CB7C)
        *(unsigned char *)((char *)self + 0x3c4) = 1;
    fn_800ECE24(a, v, x, y);
}

void fn_802637F4(void *p)
{
    *(unsigned char *)((char *)p + 0x71c) = 1;
}

void fn_80263800(void *p)
{
    *(unsigned char *)((char *)p + 0x71c) = 0;
}

