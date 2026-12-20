// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern "C" {

void *fn_80358320(char *self)
{
    char *p = *(char **)(self + 0x3c);

    while (p != 0 && *(int *)(p + 0xc) != 1) {
        p = *(char **)(p + *(unsigned short *)(self + 0x42));
        while (p != 0 && *(int *)(p + 0xc) != 1)
            p = *(char **)(p + *(unsigned short *)(self + 0x42));
    }
    return p;
}
void fn_80358368(void *self, const void *a, const void *b, float f)
{
    typedef struct { unsigned int x, y, z; } Point;
    struct Segment { Point a, b; float f; } *dst = (struct Segment *)self;
    dst->a = *(const Point *)a;
    dst->b = *(const Point *)b;
    dst->f = f;
}

void fn_803583A0(void *self, const void *src)
{
    typedef struct { unsigned int a, b, c, d, e, f; float g; } S;
    S *dst = (S *)self;
    const S *s = (const S *)src;
    dst->a = s->a;
    dst->b = s->b;
    dst->c = s->c;
    dst->d = s->d;
    dst->e = s->e;
    dst->f = s->f;
    dst->g = s->g;
}

}
