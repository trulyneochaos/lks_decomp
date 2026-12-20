// g3d_state_80326D94.cpp: native C++.

extern "C" void __dl__FPv(void *);
extern "C" void *dtor_80315E2C(void *, int);
extern "C" void __destroy_arr(void *, void *, int, int);

extern "C" void *fn_80326D94(void *p, int f)
{
    if (p != 0) {
        __destroy_arr((char *)p + 0x2c, (void *)dtor_80315E2C, 0x44, 0x80);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
