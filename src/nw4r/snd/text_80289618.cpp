// nw4r/snd/text_80289618.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047CC80[];
extern float lbl_8055D0C8;
}

extern "C" void fn_80289618(unsigned char* p, float value)
{
    if (value <= lbl_8055D0C8) {
        nw4r::db::Panic(lbl_8047CC80, 0x5a, lbl_8047CC80 + 0x72);
    }
    *(float*)(p + 0x50) = value;
}
