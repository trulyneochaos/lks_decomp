// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
    float x, y, w, h;
} RectF;

static inline int check_ptr_align(unsigned int p)
{
    if ((p & 0xff000000u) == 0x80000000u)
        return 1;
    if ((p & 0xff800000u) == 0x81000000u)
        return 1;
    if ((p & 0xf8000000u) == 0x90000000u)
        return 1;
    if ((p & 0xff000000u) == 0xc0000000u)
        return 1;
    if ((p & 0xff800000u) == 0xc1000000u)
        return 1;
    if ((p & 0xf8000000u) == 0xd0000000u)
        return 1;
    if ((p & 0xffffc000u) == 0xe0000000u)
        return 1;
    return 0;
}

#define NW4R_POINTER_ASSERT(exp) (check_ptr_align((unsigned int)(exp)))

