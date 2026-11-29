// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80369938(unsigned char *dst, const volatile unsigned char *src)
{
    unsigned char first = src[0];
    unsigned char second = src[1];
    unsigned short value = *(const volatile unsigned short *)(src + 2);

    dst[0] = first;
    dst[1] = second;
    *(unsigned short *)(dst + 2) = value;
}
