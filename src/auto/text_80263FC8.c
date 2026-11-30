// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk80263FC8 {
    unsigned char pad_00[0x5DE];
    unsigned short unk_5DE;
    unsigned short unk_5E0;
} Unk80263FC8;

extern void fn_8034616C(void *p);

void fn_80263FC8(Unk80263FC8 *p, unsigned short v)
{
    p->unk_5DE = v;
}

int fn_80263FD0(Unk80263FC8 *p)
{
    return p->unk_5E0;
}

int fn_80263FD8(Unk80263FC8 *p)
{
    return p->unk_5DE;
}

unsigned short fn_80263FE0(char* p) {
    return *(unsigned short*)(p + 0x5f2);
}

void fn_80263FE8(Unk80263FC8 *p)
{
    fn_8034616C((char *)p + 0x5D8);
}

extern void fn_80346174(void *p);
void fn_80263FF0(Unk80263FC8 *p)
{
    fn_80346174((char *)p + 0x5D8);
}

extern void fn_80346198(void *p);
void fn_80263FF8(Unk80263FC8 *p)
{
    fn_80346198((char *)p + 0x5D8);
}

extern void fn_803461B0(void *p);
void fn_80264000(Unk80263FC8 *p)
{
    fn_803461B0((char *)p + 0x5D8);
}

void fn_80264008(char* p, float* v) {
    float x = v[0];
    float y = v[1];
    float z = v[2];
    *(float*)(p + 0x644) = x;
    *(float*)(p + 0x648) = y;
    *(float*)(p + 0x64c) = z;
}

void fn_80264024(char* p, float f) {
    *(float*)(p + 0x650) = f;
}

float fn_8026402C(char* p) {
    return *(float*)(p + 0x650);
}
typedef struct Vec3f { float x, y, z; } Vec3f;
