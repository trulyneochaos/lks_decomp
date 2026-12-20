// nw4r/snd/text_80285BDC.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* format, ...);
}}

extern "C" {
extern char lbl_8047C3A8[];
void fn_802848FC(void* self, void* data, int count);
void fn_80284C34(void* self, void* data, int count);
}

#pragma use_lmw_stmw on
extern "C" void fn_80285BDC(char* self, void* data, int count, void* extra, int extraCount)
{
    if (data == 0) {
        nw4r::db::Panic(lbl_8047C3A8, 0x7c, lbl_8047C3A8 + 0x3a);
    }
    fn_802848FC(self + 0x100, data, count);
    if (extraCount > 0) {
        fn_80284C34(self + 0x100, extra, extraCount);
    }
    self[0x295] = 1;
}
#pragma use_lmw_stmw reset
