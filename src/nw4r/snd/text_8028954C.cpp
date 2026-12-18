// nw4r/snd/text_8028954C.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047CC80[];
extern float lbl_8055D0C8;
}

extern "C" void fn_8028954C(unsigned char* p, float value)
{
    if (!(value > lbl_8055D0C8))
        nw4r::db::Panic(lbl_8047CC80, 0x4e, lbl_8047CC80 + 0x18);
    *(float*)(p + 0x48) = value;
}
