// text_80385254.cpp: native C++ (LinkListImpl destructor wrapper).
extern "C" {
extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void* p, int flag);
extern void __dl__FPv(void* p);
}

extern "C" void* dtor_80385254(void* p, int flag) {
    if (p != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
