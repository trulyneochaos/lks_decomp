// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int w[7];
} Blob7;

void fn_80066B30(unsigned int *dst, unsigned int *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
}

void fn_80066B6C(Blob7 *dst, const Blob7 *src)
{
    *dst = *src;
}

