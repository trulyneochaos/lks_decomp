// text_8030C7CC.cpp: native C++.

extern "C" const float lbl_8055E3F8;
#ifdef __MWERKS__
typedef float vec2[2] __attribute__((vector_size(8)));
#else
typedef float vec2[2];
#endif
#pragma fp_contract off
extern "C" void fn_8030C70C(float* out, const vec2* a, const vec2* b);
#pragma fp_contract reset
