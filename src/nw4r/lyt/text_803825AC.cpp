// text_803825AC.cpp: native C++ (pane constructor wrapper).
extern "C" {
extern void* fn_803885C8(void*);
extern char lbl_804B1458[];
}

extern "C" void* fn_803825AC(void** p) {
    fn_803885C8(p);
    *p = lbl_804B1458;
    return p;
}
