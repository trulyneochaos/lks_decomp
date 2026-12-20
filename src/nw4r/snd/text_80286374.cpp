// nw4r/snd/text_80286374.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047C5C4[];
}

#pragma global_optimizer off
extern "C" void fn_80286374(char* self, int arg)
{
    int ok = 0;

    if (arg >= 0 && arg <= 0x10) {
        ok = 1;
    }
    if (!ok) {
        nw4r::db::Panic(lbl_8047C5C4, 0x26, lbl_8047C5C4 + 0x11, arg, 0, 0x10);
    }
    *(char*)(self + 4) = arg;
}
#pragma global_optimizer reset
