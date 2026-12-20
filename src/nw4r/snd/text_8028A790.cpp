// nw4r/snd/text_8028A790.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern const char lbl_8047CF68[];
}

extern "C" void fn_8028A790(int self, int* data)
{
    if (data == 0) {
        nw4r::db::Panic(lbl_8047CF68, 0x7c, lbl_8047CF68 + 0x170);
    }
    if (*data != 0x494e464f) {
        nw4r::db::Panic(lbl_8047CF68, 0x7f, lbl_8047CF68 + 0x19a);
    }
    *(int**)(self + 0x28) = data + 2;
}
