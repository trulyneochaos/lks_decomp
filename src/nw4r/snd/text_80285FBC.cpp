// nw4r/snd/text_80285FBC.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047C3A8[];
void fn_80284D04(int self, int v);
}

#pragma global_optimizer off

extern "C" void fn_80285FBC(int self, int v)
{
    int ok = 0;

    if (v >= 0 && v <= 0x7f) {
        ok = 1;
    }
    if (ok == 0) {
        nw4r::db::Panic(lbl_8047C3A8, 0x10a, lbl_8047C3A8 + 0xb1, v, 0, 0x7f);
    }
    fn_80284D04(self + 0x100, v);
}
