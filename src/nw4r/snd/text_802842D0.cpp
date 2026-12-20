// nw4r/snd/text_802842D0.cpp: native C++.

extern "C" {
void __dl__FPv(void*);
}

extern "C" void* dtor_802842D0(void* self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
