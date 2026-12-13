typedef struct Blob6 { unsigned int w[6]; } Blob6;
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float GetValueForSortOpa__Q34nw4r3g3d6ScnObjCFv(void* self)
{
    return -*(float*)((unsigned char*)self + 0x98);
}

#pragma cplusplus on
class Obj8031F384 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int v6(int a, int b);
    int pad[0x26];
    int data[12];
};
#pragma cplusplus reset

float GetValueForSortXlu__Q34nw4r3g3d6ScnObjCFv(void* self)
{
    return *(float*)((unsigned char*)self + 0x98);
}

void SetPriorityDrawXlu__Q34nw4r3g3d6ScnObjFi(void* self, int v)
{
    if (v < 0)
        v = 0;
    else if (v > 0xff)
        v = 0xff;
    *((unsigned char*)self + 0xd1) = v;
}

void fn_8031F404(void)
{
}

int GetBoundingVolume__Q34nw4r3g3d6ScnObjCFQ44nw4r3g3d6ScnObj24ScnObjBoundingVolumeTypePQ34nw4r4math4AABB(char *p, int i, unsigned int *out) {
    if (out != 0) {
        if (i < 2) {
            const unsigned int *s = (const unsigned int *)(p + i * 0x18 + 0x9c);
            unsigned int a = s[0], b = s[1], c = s[2], d = s[3], e = s[4], f = s[5];
            out[0] = a;
            out[1] = b;
            out[2] = c;
            out[3] = d;
            out[4] = e;
            out[5] = f;
            return 1;
        }
        return 0;
    }
    return 0;
}

