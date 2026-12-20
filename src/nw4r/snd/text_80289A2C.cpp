// nw4r/snd/text_80289A2C.cpp: native C++.
// Adjustment thunks for nw4r::snd::Sound3DManager.

extern "C" {
void detail_FreeAmbientArg__Q34nw4r3snd14Sound3DManagerFPvPCQ44nw4r3snd6detail10BasicSound(void* self);
void fn_80289924(void* self);
void __dt__Q34nw4r3snd14Sound3DManagerFv(void* self);
}

extern "C" void fn_80289A2C(void* self)
{
    detail_FreeAmbientArg__Q34nw4r3snd14Sound3DManagerFPvPCQ44nw4r3snd6detail10BasicSound((char*)self - 4);
}

extern "C" void fn_80289A34(void* self)
{
    fn_80289924((char*)self - 4);
}

extern "C" void fn_80289A3C(void* self)
{
    __dt__Q34nw4r3snd14Sound3DManagerFv((char*)self - 4);
}
