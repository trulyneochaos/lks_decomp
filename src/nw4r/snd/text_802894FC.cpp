// nw4r/snd/text_802894FC.cpp: native C++.

namespace nw4r { namespace math {
struct MTX34;
void MTX34Zero(MTX34* mtx);
}}

extern "C" {
extern float lbl_8055D0C8;
}

typedef struct { float x, y, z; } V3;
typedef struct { char pad[0x3c]; V3 pos; char pad2[0xc]; char flag; } Obj;

extern "C" void fn_802894FC(char* p)
{
    V3 v;
    float z;
    nw4r::math::MTX34Zero((nw4r::math::MTX34*)p);
    z = lbl_8055D0C8;
    v.x = z;
    v.y = z;
    v.z = z;
    *(char*)(p + 0x58) = 1;
    ((V3*)(p + 0x3c))->x = v.x;
    ((V3*)(p + 0x3c))->y = v.y;
    ((V3*)(p + 0x3c))->z = v.z;
}
