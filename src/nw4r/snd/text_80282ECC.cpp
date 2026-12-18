// nw4r/snd/text_80282ECC.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern const char lbl_8047BD0C[];
}

extern "C" int fn_80282ECC(const char* p)
{
    int remaining = *(const int*)(p + 0x10) - *(const int*)(p + 0x14);

    if (remaining < 0) {
        nw4r::db::Panic(lbl_8047BD0C, 0x9d, lbl_8047BD0C + 0x62);
    }
    return remaining;
}
