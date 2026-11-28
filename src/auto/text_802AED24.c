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

void fn_802AED48(void* self, const unsigned int* a, const unsigned int* b, float f)
{
    unsigned int ax = a[0], ay = a[1], az = a[2];
    unsigned int bx = b[0], by = b[1], bz = b[2];
    unsigned int* dst = self;
    dst[0] = ax;
    dst[1] = ay;
    dst[2] = az;
    dst[3] = bx;
    dst[4] = by;
    dst[5] = bz;
    *(float*)((char*)self + 0x18) = f;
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

