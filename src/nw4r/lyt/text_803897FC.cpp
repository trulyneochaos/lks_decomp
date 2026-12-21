// text_803897FC.cpp: native C++ (layout reset).
extern "C" {
extern unsigned long lbl_80557CD8;
}

extern "C" void fn_803897FC(void) {
    lbl_80557CD8 = 0;
}

extern "C" {
__declspec(section ".ctors") void* __sinit_fn_803897FC = (void*)fn_803897FC;
}
