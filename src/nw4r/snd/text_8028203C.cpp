// nw4r/snd/text_8028203C.cpp: native C++.

extern "C" {
void DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl(void* self);
void CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl(void* self, int a, int b, int c);
void CountImpl__Q44nw4r3snd6detail8PoolImplCFv(void* self);
}

extern "C" void fn_8028203C(void* self, int a, int b)
{
    CreateImpl__Q44nw4r3snd6detail8PoolImplFPvUlUl((char*)self + 8, a, b, 0xf8);
}

extern "C" void fn_80282048(void* self)
{
    DestroyImpl__Q44nw4r3snd6detail8PoolImplFPvUl((char*)self + 8);
}

extern "C" void fn_80282050(void* self)
{
    CountImpl__Q44nw4r3snd6detail8PoolImplCFv((char*)self + 8);
}
