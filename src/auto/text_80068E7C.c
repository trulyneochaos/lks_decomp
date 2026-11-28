// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80558898;
void fn_80068E7C(void* self, unsigned int a, unsigned int b)
{
    unsigned char* p = (unsigned char*)self;
    *(unsigned int*)(p + 0x64) = a;
    *(unsigned int*)(p + 0x68) = b;
    *(float*)(p + 0x80) = lbl_80558898;
    *(float*)(p + 0x84) = lbl_80558898;
}

void fn_80068E94(void* self, float x, float y)
{
    unsigned char* p = (unsigned char*)self;
    float dx = x - *(float*)(p + 0x70);
    float dy = y - *(float*)(p + 0x74);
    *(float*)(p + 0x74) += dy;
    *(float*)(p + 0x70) += dx;
    *(float*)(p + 0x78) += dx;
    *(float*)(p + 0x7c) += dy;
}

void fn_80068F0C(void* self, float x, float y)
{
    unsigned char* p = (unsigned char*)self;
    float dy = y - *(float*)(p + 0x74);
    float dx = x - *(float*)(p + 0x70);
    *(float*)(p + 0x74) += dy;
    *(float*)(p + 0x70) += dx;
    *(float*)(p + 0x78) += dx;
    *(float*)(p + 0x7c) += dy;
}

void fn_80068F48(void* self, float a, float b, float c, float d)
{
    unsigned char* p = (unsigned char*)self;
    *(float*)(p + 0x70) = a;
    *(float*)(p + 0x74) = b;
    *(float*)(p + 0x78) = c;
    *(float*)(p + 0x7c) = d;
}

void fn_80068F5C(void* self, float* src)
{
    unsigned char* p = (unsigned char*)self;
    *(float*)(p + 0x70) = src[0];
    *(float*)(p + 0x74) = src[1];
    *(float*)(p + 0x78) = src[2];
    *(float*)(p + 0x7c) = src[3];
}

void fn_80068F80(void* self, float a, float b)
{
    unsigned char* p = (unsigned char*)self;
    *(float*)(p + 0x94) = a;
    *(float*)(p + 0x98) = b;
}

float fn_80068F8C(void *self)
{
    return *(float *)((unsigned char *)self + 0x94);
}

float fn_80068F94(void* self)
{
    return *(float*)((unsigned char*)self + 0x98);
}

void fn_80068F9C(unsigned char *self, unsigned char r, unsigned char g, unsigned char b, unsigned char a)
{
    self[0x6c] = r;
    self[0x6d] = g;
    self[0x6e] = b;
    self[0x6f] = a;
}

