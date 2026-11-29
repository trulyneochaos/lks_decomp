// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802AED24(void)
{
}

void fn_802AED28(void)
{
}

float fn_802AED2C(float x)
{
    double d = __fabs(x);
    return (float)d;
}

float fn_802AED38(void* self)
{
    return *(float*)((unsigned char*)self + 0xd8);
}

float fn_802AED40(void* self)
{
    return *(float*)((unsigned char*)self + 0x44);
}

void fn_802AED48(void *self, const void *a, const void *b, float f)
{
    typedef struct { unsigned int x, y, z; } Point;
    struct Segment { Point a, b; float f; } *dst = self;
    dst->a = *(const Point *)a;
    dst->b = *(const Point *)b;
    dst->f = f;
}

void fn_802AED80(void* self, void* src)
{
    *(int*)self = *(int*)src;
}

void fn_802AED8C(void* self, void* src)
{
    *(int*)self = *(int*)src;
}

void fn_802AED98(unsigned int* dst, const unsigned int* src)
{
    *dst = *src;
}

void fn_802AEDA4(unsigned int* dst, const unsigned int* src)
{
    *dst = *src;
}

