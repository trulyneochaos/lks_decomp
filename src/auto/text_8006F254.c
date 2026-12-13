// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char r, g, b, a;
} RGBA8;


extern void GXPokeAlphaRead(int);
#pragma optimize_for_size on
void fn_8006F254(unsigned char *self)
{
    RGBA8 copy;
    RGBA8 color;
    unsigned int packed;
    self[0] = 1;
    GXPokeAlphaRead(2);
    color.r = 0;
    {
    unsigned int depthMask = (1u << 24) - 1;
    color.g = 0;
    color.b = 0;
    color.a = 128;
    packed = *(const volatile unsigned int *)&color;
    *(volatile unsigned char *)self = 1;
    *(volatile unsigned int *)&copy = packed;
    self[0xc] = copy.r;
    self[0xd] = copy.g;
    self[0xe] = copy.b;
    self[0xf] = copy.a;
    *(unsigned int *)(self + 0x10) = depthMask;
    }
}
#pragma optimize_for_size reset
