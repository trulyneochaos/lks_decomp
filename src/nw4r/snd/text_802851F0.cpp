// nw4r/snd/text_802851F0.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047C130[];
extern short lbl_804DFD28[16];
}

extern "C" void* fn_802851F0(char* self, int index)
{
    int ok = 0;
    if ((0 <= index) && (index <= 0x20))
    {
        ok = 1;
    }
    if (ok == 0)
    {
        nw4r::db::Panic(lbl_8047C130, 0x2fb, lbl_8047C130 + 0x18f, index, 0, 0x20);
    }
    if (index < 0x10)
    {
        return (self + (index * 2)) + 0x15c;
    }
    if (index < 0x20)
    {
        return ((char*)lbl_804DFD28) + ((index - 0x10) * 2);
    }
    return 0;
}
