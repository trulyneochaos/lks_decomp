// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char* pixels;
    unsigned short width;
    unsigned short height;
} Data802A1750;

typedef struct {
    Data802A1750* img;
    unsigned short unk4;
    unsigned short unk6;
} Src802A1750;

static inline int i2f_802A1750(int v, const double* base)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = (unsigned int)v;
    return (int)((float)(c.d - 0 - *base) + 0.5f);
}

extern const double lbl_8055D290;
extern const float lbl_8055D26C;

void fn_802A1750(Src802A1750* dst, Src802A1750* src, int x, int y)
{
    int i, j;
    for (i = 0; i < dst->img->height; i++) {
        for (j = 0; j < dst->img->width; j++) {
            int sx = (int)((float)j * ((float)src->img->width / (float)dst->img->width));
            int sy = (int)((float)i * ((float)src->img->height / (float)dst->img->height));
            unsigned char* sp;
            if (sx < src->img->width && sy < src->img->height) {
                sp = src->img->pixels + (sy * 2 + (sy >> 31)) * 0x40 + 0x20 + (sx >> 2) + (sx & 3) * 2;
                dst->img->pixels[0] = 255 - sp[0];
                dst->img->pixels[1] = 255 - sp[1];
                dst->img->pixels[2] = 255 - sp[0x20];
                dst->img->pixels[3] = 255 - sp[0x21];
            }
            dst->img->pixels += 4;
        }
    }
}
