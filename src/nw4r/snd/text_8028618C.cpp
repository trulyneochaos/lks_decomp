// nw4r/snd/text_8028618C.cpp: native C++.

extern "C" {
void fn_8028633C(void* p);
}

extern "C" int fn_8028618C(char* self)
{
    return *(void**)(self + 0x280) != 0;
}

extern "C" void fn_802861A0(char* self)
{
    fn_8028633C(*(void**)(self + 0x280));
}
