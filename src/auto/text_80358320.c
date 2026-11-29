// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80358368(void *self, const void *a, const void *b, float f)
{
    typedef struct { unsigned int x, y, z; } Point;
    struct Segment { Point a, b; float f; } *dst = self;
    dst->a = *(const Point *)a;
    dst->b = *(const Point *)b;
    dst->f = f;
}
