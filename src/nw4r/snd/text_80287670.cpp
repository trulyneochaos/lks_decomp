// nw4r/snd/text_80287670.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047C5C4[];
}

extern "C" void* fn_80287670(char* self, int index)
{
    int ok = 0;
    if ((0 <= index) && (index <= 0x10))
    {
        ok = 1;
    }
    if (ok == 0)
    {
        nw4r::db::Panic(lbl_8047C5C4, 0x31c, lbl_8047C5C4 + 0x210, index, 0, 0x10);
    }
    if (index < 0x10)
    {
        return (self + (index * 2)) + 0xcc;
    }
    return 0;
}
