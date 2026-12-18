// nw4r/snd/text_80284D94.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
extern char lbl_8047C130[];
extern short lbl_804DFD28[16];
int fn_80287670(int self, int index);
}

typedef struct
{
    int unk0;
    short* unk4;
    int unk8;
    unsigned char unkC;
} Arg80284D94;

extern "C" void fn_80284D94(int self, int a, int b)
{
    Arg80284D94 arg;

    if (*(int*)(self + 0x114) != 0) {
        if (b == 0) {
            nw4r::db::Panic(lbl_8047C130, 0x179, lbl_8047C130 + 0x51);
        }
        arg.unk0 = self + 0x15c;
        arg.unk4 = lbl_804DFD28;
        arg.unk8 = fn_80287670(b, 0);
        arg.unkC = *(unsigned char*)(b + 0x58);
        ((void (*)(int, Arg80284D94*, int))*(void**)(self + 0x114))(a, &arg, *(int*)(self + 0x118));
        *(unsigned char*)(b + 0x58) = arg.unkC;
    }
}
