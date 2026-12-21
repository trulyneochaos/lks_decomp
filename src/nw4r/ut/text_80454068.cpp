// text_80454068.cpp: native C++ translation unit.
// Static initialization helper for the nw4r::ut text data.

extern "C" {

extern unsigned long lbl_80558588;

void fn_80454068(void)
{
    lbl_80558588 = 0;
}

}

extern "C" {
__declspec(section ".ctors") void* __sinit_fn_80454068 = (void*)fn_80454068;
}
