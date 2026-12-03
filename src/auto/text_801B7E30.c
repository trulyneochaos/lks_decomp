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
void fn_801B7E30(float *src, float *dst)
{
    *dst = *src;
}
void fn_801B7E60(void *dst, unsigned char *p)
{
    fn_80062088(dst, p[4], p[5], p[6], p[7]);
}

