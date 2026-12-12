// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3f_;

extern void fn_802C52B4(void*, short, void*);
void fn_802C5300(void* self, short v, void* arg)
{
    fn_802C52B4(self, v, arg);
}

extern void fn_802C52B4(void*, short, void*);
void fn_802C5308(void* self, short v, void* arg)
{
    fn_802C52B4(self, v, arg);
}

void fn_802C5310(char *p, int v)
{
    *(int *)(p + 0x118) = v;
}

void fn_802C5318(char *p, float *v)
{
    float c, b, a;
    a = v[0];
    b = v[1];
    c = v[2];
    *(float *)(p + 0x64) = a;
    *(float *)(p + 0x68) = b;
    *(float *)(p + 0x6c) = c;
    *(unsigned int *)(p + 0x3c) &= ~1;
}

void fn_802C5340(char *p, float x, float y, float z)
{
    *(float *)(p + 0x128) = x;
    *(float *)(p + 0x12c) = y;
    *(float *)(p + 0x130) = z;
    *(unsigned int *)(p + 0x3c) |= 2;
}

void fn_802C535C(char *p, int n)
{
    *(unsigned int *)(p + 0x124) |= 1 << n;
}

void fn_802C5374(char *p, int n)
{
    *(unsigned int *)(p + 0x124) &= ~(1 << n);
}

#pragma optimize_for_size on
int fn_802C538C(char *p, int n)
{
    return (*(unsigned int *)(p + 0x124) & (1U << n)) > 0U;
}
#pragma optimize_for_size reset
void fn_802C53A8(char *p)
{
    *(unsigned int *)(p + 0x3c) |= 0x400;
}

void fn_802C53B8(char *p, float distance, int enable)
{
    *(float *)(p + 0x11c) = distance * distance;
    if (enable)
        *(unsigned int *)(p + 0x3c) |= 0x400;
}

