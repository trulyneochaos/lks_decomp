// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    float x;
    float y;
    float z;
} Vec;

typedef struct
{
    unsigned char r, g, b;
} Color;

void fn_80084AA8(void* r3, unsigned char a, unsigned char b, unsigned char c)
{
    unsigned char v[8];
    v[0] = a;
    v[1] = b;
    v[2] = c;
    *(float*)((char*)r3 + 4) = *(float*)v;
    *(float*)((char*)r3 + 8) = *(float*)(v + 1);
    *(float*)((char*)r3 + 0xc) = *(float*)(v + 2);
}
