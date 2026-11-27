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
    *(float*)(p + 0x70) += dx;
    *(float*)(p + 0x74) += dy;
    *(float*)(p + 0x78) += dx;
    *(float*)(p + 0x7c) += dy;
}

void fn_80068F0C(void* self, float x, float y)
{
    unsigned char* p = (unsigned char*)self;
    float dx = x - *(float*)(p + 0x70);
    float dy = y - *(float*)(p + 0x74);
    *(float*)(p + 0x70) += dx;
    *(float*)(p + 0x74) += dy;
    *(float*)(p + 0x78) += dx;
    *(float*)(p + 0x7c) += dy;
}

float fn_80068F94(void* self)
{
    return *(float*)((unsigned char*)self + 0x98);
}

