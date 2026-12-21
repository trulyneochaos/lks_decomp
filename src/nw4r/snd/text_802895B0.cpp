// nw4r/snd/text_802895B0.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern const float lbl_8055D0C8;
extern const char lbl_8047CC80[];
}

extern "C" void fn_802895B0(void* self, float value)
{
    if (!(value >= lbl_8055D0C8))
        nw4r::db::Panic(lbl_8047CC80, 0x54, lbl_8047CC80 + 0x42);
    *(float*)((char*)self + 0x4c) = value;
}
