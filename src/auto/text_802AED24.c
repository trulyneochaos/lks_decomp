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

void fn_802AED48(void* self, void* a, void* b, float f)
{
    int* sa = (int*)a;
    int* sb = (int*)b;
    int* d = (int*)self;
    d[0] = sa[0];
    d[1] = sa[1];
    d[2] = sa[2];
    d[3] = sb[0];
    d[4] = sb[1];
    d[5] = sb[2];
    *(float*)((unsigned char*)self + 0x18) = f;
}

void fn_802AED80(void* self, void* src)
{
    *(int*)self = *(int*)src;
}

void fn_802AED8C(void* self, void* src)
{
    *(int*)self = *(int*)src;
}

