// nw4r/snd/snd_Sound3DManager.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047CDB4[];
int fn_80289F44(void*, void*);
}

typedef struct S802896D8 {
    int a; int pad4; int b; int pad0c; int pad10; int c; int pad18;
} S802896D8;

extern "C" int fn_802896D8(int unused, void* self) {
    S802896D8 s;
    int v;
    if (self == 0) {
        nw4r::db::Panic(lbl_8047CDB4, 0x43, lbl_8047CDB4 + 0x17);
    }
    v = 0;
    if (fn_80289F44(self, &s) != 0) {
        int a = s.a;
        int b = s.b;
        int c = s.c;
        v = a + b;
        v += c;
    }
    return v * 0x28;
}
