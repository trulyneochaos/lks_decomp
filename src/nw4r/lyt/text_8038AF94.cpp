// text_8038AF94.cpp: native C++ (pane texcoord getter).
extern "C" {
extern char lbl_80493414[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
}

struct Unk8038AF94 { char pad[0xdc]; unsigned char table[8][2]; };

extern "C" unsigned char fn_8038AF94(char* self, unsigned int idx) {
    if (idx >= 0x10) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x200, lbl_80493414 + 0x130);
    }
    return *(unsigned char*)(self + 0xdc + (idx >> 3) * 4 + (idx & 3));
}
