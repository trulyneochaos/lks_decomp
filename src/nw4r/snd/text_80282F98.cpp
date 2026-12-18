// nw4r/snd/text_80282F98.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern const char lbl_8047BD0C[];
}

extern "C" void fn_80282F98(int self, unsigned int key)
{
    if (key == 0) {
        nw4r::db::Panic(lbl_8047BD0C, 0xbd, lbl_8047BD0C + 0x84);
    }
    if (key != *(unsigned int*)(self + 0x4)) {
        nw4r::db::Panic(lbl_8047BD0C, 0xbe, lbl_8047BD0C + 0xcf);
    }
    *(int*)(self + 0x4) = 0;
}
