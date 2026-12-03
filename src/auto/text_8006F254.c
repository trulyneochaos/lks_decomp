// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char r, g, b, a;
} RGBA8;

static inline void SetColor(unsigned char *self, RGBA8 color)
{
    self[0] = 1;
    self[0xc] = color.r;
    self[0xd] = color.g;
    self[0xe] = color.b;
    self[0xf] = color.a;
}

extern void fn_803C011C(int);
void fn_8006F254(unsigned char *self)
{
    RGBA8 color;
    self[0] = 1;
    fn_803C011C(2);
    color.r = 0;
    color.g = 0;
    color.b = 0;
    color.a = 128;
    SetColor(self, color);
    *(unsigned int *)(self + 0x10) = 0xffffff;
}
