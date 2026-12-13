// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
} Float1;

typedef struct {
    float x;
} __attribute__((__packed__)) PF1;

typedef struct {
    float x, y;
} Vec2f;

void fn_80062088(void *dst, unsigned char a, unsigned char b, unsigned char c, unsigned char d);
#pragma ps on
typedef float PSF __attribute__((vector_size(8)));
typedef struct { PSF v; } PV;
#pragma push
#pragma ps on
void fn_801B7E30(PSF *src, float *dst)
{
    PSF v = *src;
    *dst = *(float *)&v;
}

void fn_801B7E3C(unsigned char *self, const unsigned char *src)
{
    const volatile unsigned char *bytes = src;
    unsigned char r = bytes[0];
    unsigned char g = bytes[1];
    unsigned char b = bytes[2];
    unsigned char a = bytes[3];

    self[0x4] = r;
    self[0x5] = g;
    self[0x6] = b;
    self[0x7] = a;
}

#pragma pop
void fn_801B7E60(void *dst, unsigned char *p)
{
    fn_80062088(dst, p[4], p[5], p[6], p[7]);
}

