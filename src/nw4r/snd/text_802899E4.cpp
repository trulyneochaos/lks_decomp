// nw4r/snd/text_802899E4.cpp: native C++.

namespace nw4r { namespace snd {
class Sound3DEngine {
public:
    Sound3DEngine();
};
}}

extern "C" {
extern char lbl_804DFD54[];
extern char lbl_804DFD48[];
void __ct__Q34nw4r3snd13Sound3DEngineFv(void* p);
void fn_802892B4(void* p, int s);
void __register_global_object(void* obj, void* dtor, void* lbl);
}

extern "C" void fn_802899E4(void) {
    __ct__Q34nw4r3snd13Sound3DEngineFv(lbl_804DFD54);
    __register_global_object(lbl_804DFD54, (void*)fn_802892B4, lbl_804DFD48);
}

extern "C" {
__declspec(section ".ctors") void* __sinit_fn_802899E4 = (void*)fn_802899E4;
}
