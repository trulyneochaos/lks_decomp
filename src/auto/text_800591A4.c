// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80089CB8(void* p);
extern int fn_8008A09C(void* p);
void fn_800591A4(void* self, float* dst)
{
    unsigned char* p = self;
    int mode = *(int*)(p + 0xa0);
    float* src = (float*)(p + 0x54);

    if (mode == 0) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    } else if (mode == 1) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
}

int fn_800591F0(void* self)
{
    return fn_8008A09C(*(void**)((unsigned char*)self + 0x9c));
}

void fn_800591F8(void* self, float value)
{
    unsigned char* p = self;

    *(float*)(p + 0x70) = value;
    if (p[0x14a] == 0) {
        *(float*)(p + 0x6c) = (float)(double)value + *(float*)(p + 0x74);
    }
}

void fn_8005921C(void* self, float value)
{
    unsigned char* p = self;

    *(float*)(p + 0x70) = value;
    *(float*)(p + 0x6c) = (float)(double)value + *(float*)(p + 0x74);
}

float fn_80059234(char *p)
{
    return *(float *)(p + 0x14);
}

void fn_8005923C(char *p, float v)
{
    *(float *)(p + 0x14) = v;
}

int fn_80059244(void* self)
{
    return fn_80089CB8(*(void**)((unsigned char*)self + 0x9c));
}

void fn_8005924C(unsigned char *p, float v)
{
    double d = v;
    *(float *)(p + 0x1c) = v;
    if (p[0x14b] == 0) {
        *(float *)(p + 0x18) = (float)d;
    }
}

void fn_80059268(char *p, float v)
{
    double d = v;
    *(float *)(p + 0x1c) = v;
    *(float *)(p + 0x18) = (float)d;
}

extern void fn_80089B08(void* p);
void fn_80059278(void* self)
{
    void* p = *(void**)((unsigned char*)self + 0x9c);

    if (p != 0) {
        fn_80089B08(p);
    }
}

