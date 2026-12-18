// nw4r/snd/text_80284250.cpp: native C++.

extern "C" {
void __dl__FPv(void*);
}

extern "C" void* dtor_80284250(void* self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
