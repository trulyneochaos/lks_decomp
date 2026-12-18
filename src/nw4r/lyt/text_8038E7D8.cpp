// text_8038E7D8.cpp: native C++ (window material initializer).
extern "C" {
extern int lbl_80557CD8;
extern int* lbl_80557CE8;

void fn_8038E7D8(void) {
    lbl_80557CE8 = &lbl_80557CD8;
}

__declspec(section ".ctors") void* const __sinit_fn_8038E7D8 = (void*)fn_8038E7D8;
}
