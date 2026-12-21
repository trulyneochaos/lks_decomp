// ut_LockedCache_8045597C.cpp: native C++ translation unit.
// Static initializer for nw4r::ut::LC's lock state.

extern "C" {

extern char lbl_80554E28[];
extern void OSInitMutex(void* p);

void fn_8045597C(void)
{
    lbl_80554E28[0] = 0;
    OSInitMutex(lbl_80554E28 + 4);
}

}

extern "C" {
__declspec(section ".ctors") void* __sinit_fn_8045597C = (void*)fn_8045597C;
}
