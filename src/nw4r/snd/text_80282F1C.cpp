// nw4r/snd/text_80282F1C.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern const char lbl_8047BD0C[];
}

extern "C" void fn_80282F1C(int self, int key)
{
    if (key == 0) {
        nw4r::db::Panic(lbl_8047BD0C, 0xac, lbl_8047BD0C + 0x84);
    }
    if (*(int*)(self + 0x4) != 0) {
        nw4r::db::Panic(lbl_8047BD0C, 0xad, lbl_8047BD0C + 0xaa);
    }
    *(int*)(self + 0x4) = key;
}
