// text_8038AD7C.cpp: native C++ (pane color element getter).
extern "C" {
extern char lbl_80493414[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void fn_8038ADEC(int, int, unsigned);
}

extern "C" void fn_8038AD7C(int a, int b, unsigned c) {
    if (c >= 4) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x1ed, lbl_80493414 + 0x104);
    }
    fn_8038ADEC(a, b, c >> 1);
}
