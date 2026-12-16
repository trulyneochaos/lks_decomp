// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *memcpy(void *, const void *, unsigned long);
static int copy_mode(unsigned char *dst, const unsigned char *src, int x, int r6, int mode)
{
    int i, r;

    switch (mode) {
    case 0:
        memcpy(dst, src, (unsigned int)(x * r6));
        break;
    case 1:
        for (i = r6 - 1; i >= 0; i--) {
            for (r = 0; r < x; r++)
                dst[r] = src[r * r6 + i];
            dst += r;
        }
        break;
    case 2:
        for (i = r6 - 1; i >= 0; i--) {
            for (r = x - 1; r >= 0; r--)
                dst[r] = src[r * r6 + i];
            dst += x;
        }
        break;
    case 3:
        for (i = r6 - 1; i >= 0; i--) {
            for (r = x - 1; r >= 0; r--)
                dst[r] = src[(x - 1 - r) * r6 + i];
            dst += x;
        }
        break;
    default:
        return 0;
    }
    return 1;
}

#pragma use_lmw_stmw on
extern void *memcpy(void *, const void *, unsigned long);
int fn_8010D588(unsigned char *dst, const unsigned char *src, int x, int r6, int mode)
{
    int i, r, c;

    if (src == 0)
        return 0;
    if (dst == 0)
        return 0;
    if (mode == 0) {
        memcpy(dst, src, (unsigned int)(x * r6));
        return 1;
    } else if (mode == 1) {
        for (i = r6 - 1; i >= 0; i--) {
            for (r = 0; r < x; r++)
                dst[r] = src[r * r6 + i];
            dst += r;
        }
    } else if (mode == 2) {
        for (i = r6 - 1; i >= 0; i--) {
            for (r = x - 1; r >= 0; r--)
                dst[r] = src[r * r6 + i];
            dst += x;
        }
    } else if (mode == 3) {
        for (i = r6 - 1; i >= 0; i--) {
            for (r = x - 1; r >= 0; r--)
                dst[r] = src[(x - 1 - r) * r6 + i];
            dst += x;
        }
    } else {
        return 0;
    }
    return 1;
}
