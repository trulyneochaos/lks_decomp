// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3;

typedef struct {
    unsigned char pad_0x00[0x24];
    Vec3 out;
    Vec3 pos;
    Vec3 off;
    unsigned char pad_0x48[0x100];
    unsigned char field_0x148;
} Thing;

extern int fn_8008A0C0(void* p);
void fn_80058E08(void* self, void* src)
{
    unsigned char* p = (unsigned char*)self;
    float* s = (float*)src;
    float* pos = (float*)(p + 0x30);
    float* off = (float*)(p + 0x3c);
    float* out = (float*)(p + 0x24);
    if (*(unsigned char*)(p + 0x148))
        return;
    pos[0] = s[0];
    pos[1] = s[1];
    pos[2] = s[2];
    out[0] = pos[0] + off[0];
    out[1] = pos[1] + off[1];
    out[2] = pos[2] + off[2];
}

void fn_80058E50(void* self, Vec3* src)
{
    unsigned char* p = (unsigned char*)self;
    Vec3* pos = (Vec3*)(p + 0x30);
    Vec3* off = (Vec3*)(p + 0x3c);
    Vec3* out = (Vec3*)(p + 0x24);
    pos->x = src->x;
    pos->y = src->y;
    pos->z = src->z;
    out->x = pos->x + off->x;
    out->y = pos->y + off->y;
    out->z = pos->z + off->z;
}

int fn_80058E8C(void* self)
{
    return fn_8008A0C0(*(void**)((unsigned char*)self + 0x9c));
}

void fn_80058E94(void* self, void* dst)
{
    unsigned char* p = (unsigned char*)self;
    float* s = (float*)(p + 0x30);
    float* d = (float*)dst;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

