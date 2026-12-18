// nw4r/snd/text_8028203C.cpp: native C++.

extern "C" {
void fn_80280528(void* self);
void fn_80280390(void* self, int a, int b, int c);
void fn_802805DC(void* self);
}

extern "C" void fn_8028203C(void* self, int a, int b)
{
    fn_80280390((char*)self + 8, a, b, 0xf8);
}

extern "C" void fn_80282048(void* self)
{
    fn_80280528((char*)self + 8);
}

extern "C" void fn_80282050(void* self)
{
    fn_802805DC((char*)self + 8);
}
