// text_8038AFFC.cpp: native C++ (pane texcoord setter).
extern "C" {
extern char lbl_80493414[];
extern void Panic__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
}

extern "C" void fn_8038AFFC(char* self, unsigned idx, char val) {
    if (idx >= 0x10) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x208, lbl_80493414 + 0x130);
    }
    *(char*)(self + (idx >> 3) * 4 + 0xdc + (idx & 3)) = val;
}
