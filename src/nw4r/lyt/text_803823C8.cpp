// text_803823C8.cpp: native C++ (link list remove helper).
extern "C" {
extern const char lbl_804927D8[];
extern const char lbl_804B141C[];
extern const char lbl_804B13F8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void*, void*);
}

extern "C" void fn_803823C8(char* self, void* link) {
    if (link == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 0x1a2, lbl_804927D8 + 0x125);
    if (link == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B141C, 0x233, lbl_804B13F8);
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(self + 4, link);
}
