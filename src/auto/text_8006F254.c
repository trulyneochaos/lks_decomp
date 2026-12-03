// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char r, g, b, a;
} RGBA8;

static inline void SetColor(unsigned char *self, RGBA8 color)
{
    self[0] = 1;
    *(RGBA8 *)(self + 0xc) = color;
}
