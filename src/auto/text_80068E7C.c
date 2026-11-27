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
    float o74 = *(float*)(p + 0x74);
    float o70 = *(float*)(p + 0x70);
    float dy = y - o74;
    float dx = x - o70;
    *(float*)(p + 0x74) = o74 + dy;
    *(float*)(p + 0x70) = o70 + dx;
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

float fn_80068F94(void* self)
{
    return *(float*)((unsigned char*)self + 0x98);
}

