// ut_FileStream_804541CC.cpp: native C++ RTTI initializer for
// nw4r::ut::FileStream (the typeInfo pointer is set at static-init time on
// this target).

extern "C" {

extern char lbl_80558588[8];
extern char* typeInfo__Q34nw4r2ut10FileStream;

void fn_804541CC(void)
{
    typeInfo__Q34nw4r2ut10FileStream = lbl_80558588;
}

}

__declspec(section ".ctors") void* const __sinit_fn_804541CC = (void*)fn_804541CC;
