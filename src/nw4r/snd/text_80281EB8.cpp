// nw4r/snd/text_80281EB8.cpp: native C++.

extern "C" {
void fn_80286480(void* p, int flag);
void __dl__FPv(void* p);
}

extern "C" void* fn_80281EB8(void* p, int flag)
{
    if (p != 0) {
        fn_80286480(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
