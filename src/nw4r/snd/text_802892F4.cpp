// nw4r/snd/text_802892F4.cpp: native C++.

namespace nw4r { namespace math {
struct MTX34;
void MTX34Zero(MTX34* mtx);
}}

extern "C" {
extern const float lbl_8055D0C8;
extern const float lbl_8055D0CC;
}

extern "C" char* fn_802892F4(char* self) {
    float b = lbl_8055D0CC;
    float a = lbl_8055D0C8;
    *(float*)(self + 0x30) = a;
    *(float*)(self + 0x34) = a;
    *(float*)(self + 0x38) = a;
    *(float*)(self + 0x3c) = a;
    *(float*)(self + 0x40) = a;
    *(float*)(self + 0x44) = a;
    *(float*)(self + 0x48) = b;
    *(float*)(self + 0x4c) = b;
    *(float*)(self + 0x50) = b;
    *(int*)(self + 0x54) = 0;
    *(char*)(self + 0x58) = 1;
    *(int*)(self + 0x5c) = 0;
    *(int*)(self + 0x60) = 0;
    nw4r::math::MTX34Zero((nw4r::math::MTX34*)self);
    return self;
}
