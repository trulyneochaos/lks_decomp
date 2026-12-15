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
    c.w[0] = (unsigned int)(v ^ 0x80000000);
    return (int)(0.5f + (float)(c.d - *base));
}

extern const double lbl_8055D290;
extern const float lbl_8055D26C;
