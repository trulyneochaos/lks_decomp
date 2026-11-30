// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8033D9FC(char *p)
{
    return p + 0x1b8;
}

void fn_8033DA04(void *dst, const void *src)
{
    typedef struct {
        unsigned int x, y, z;
    } Point;
    struct Segment {
        Point a, b;
    };

    *(struct Segment *)dst = *(const struct Segment *)src;
}

