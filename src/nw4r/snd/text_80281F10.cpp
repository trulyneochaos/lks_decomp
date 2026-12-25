// nw4r/snd/text_80281F10.cpp: native C++.

extern "C" {
int fn_8028063C(void*);
void* fn_80281E68(void*);
void __throw(int, int, int);
}

extern "C" int fn_80281F10(char* self, int val)
{
    int r;
    r = fn_8028063C(self + 8);
    if (r == 0) {
        r = 0;
        if (r == 0) goto end;
    }
    try {
        fn_80281E68((void*)r);
    } catch (...) {
        __throw(0, 0, 0);
    }
end:
    if (r != 0) {
        *(int*)(r + 0xec) = val;
        *(int*)(r + 0xf4) = *(int*)(self + 4);
    }
    return r;
}
