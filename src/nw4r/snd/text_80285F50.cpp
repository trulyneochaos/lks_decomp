// nw4r/snd/text_80285F50.cpp: native C++.

extern "C" {
void __dt__Q44nw4r3snd6detail4TaskFv(void* p, int flag);
void fn_80284310(void* p, int flag);
void __dl__FPv(void* p);
}

extern "C" void* fn_80285F50(char* self, int flag)
{
    if (self != 0) {
        if (self + 0x49c != 0) {
            __dt__Q44nw4r3snd6detail4TaskFv(self + 0x49c, 0);
        }
        fn_80284310(self + 0x100, -1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
