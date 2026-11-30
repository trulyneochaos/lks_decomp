// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802F35B4(char *, char *, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
void fn_8008D3D8(char *dst, char *src, unsigned int n)
{
    unsigned int big = n & ~0x1f;
    fn_802F35B4(dst, src, big);
    memcpy(dst + big, src + big, n & 0x1f);
}
