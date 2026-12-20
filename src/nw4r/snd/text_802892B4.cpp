// nw4r/snd/text_802892B4.cpp: native C++.

extern "C" {
void __dl__FPv(void*);
}

extern "C" void* fn_802892B4(void* self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
