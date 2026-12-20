// nw4r/snd/text_80285AB0.cpp: native C++.

extern "C" {
void fn_802977FC(void* p, int flag);
void __dl__FPv(void* p);
}

extern "C" void* fn_80285AB0(void* p, int flag)
{
    if (p != 0) {
        fn_802977FC(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
