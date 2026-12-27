// text_803825E8.cpp: native C++ (pane destructor wrapper).
extern "C" {
extern void __dt__Q34nw4r3lyt4PaneFv(void* p, int flag);
extern void __dl__FPv(void* p);
}

extern "C" void* fn_803825E8(void* p, int flag) {
    if (p != 0) {
        __dt__Q34nw4r3lyt4PaneFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
