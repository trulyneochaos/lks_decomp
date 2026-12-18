// text_8038264C.cpp: native C++ (animation link list initializer).
extern "C" {
extern int lbl_80557CD8;
extern int* lbl_80557CC0;

void fn_8038264C(void) {
    lbl_80557CC0 = &lbl_80557CD8;
}

__declspec(section ".ctors") void* const __sinit_fn_8038264C = (void*)fn_8038264C;
}
