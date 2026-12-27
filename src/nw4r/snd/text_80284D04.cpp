// nw4r/snd/text_80284D04.cpp: native C++.

#pragma global_optimizer off

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047C130[];
}

extern "C" void SetChannelPriority__Q44nw4r3snd6detail9SeqPlayerFi(int self, int v)
{
    int ok = 0;

    if (v >= 0 && v <= 0x7f) {
        ok = 1;
    }
    if (ok == 0) {
        nw4r::db::Panic(lbl_8047C130, 0x166, lbl_8047C130 + 0xc9, v, 0, 0x7f);
    }
    *(unsigned char*)(self + 0x105) = v;
}
