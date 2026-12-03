// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float f[3];
    float unk0c[3];
    float a[2];
    float b[2];
    float c;
    unsigned char d;
    unsigned char e;
    unsigned char pad[2];
} S801B8194;

void fn_8004BDB4(float *dst, float *src);
void fn_801B7F24(float *dst, float *a, float *b, float scale);
void fn_801B8194(void *a, void *b, void *c, float scale)
{
    float *dst = (float *)a;
    float *src = (float *)b;
    float *p = (float *)c;

    fn_8004BDB4(dst, p);
    fn_8004BDB4(dst + 3, p + 3);
    dst[10] = p[10];
    *(unsigned char *)(dst + 11) = *(unsigned char *)(p + 11);
    *(unsigned char *)((char *)dst + 0x2d) = *(unsigned char *)((char *)p + 0x2d);
    fn_801B7F24(dst + 6, src + 6, p + 6, scale);
    fn_801B7F24(dst + 8, src + 8, p + 8, scale);
}

void fn_8004BDB4(float *dst, float *src);
void fn_801B7F24(float *dst, float *a, float *b, float scale);
