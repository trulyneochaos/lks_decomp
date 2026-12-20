// text_8031004C.cpp: native C++.

extern "C" {
extern char lbl_8048B678[], lbl_80498D7C[], lbl_80498D54[];
void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
}

extern "C" void fn_8031004C(float **self, const float *v)
{
    float *p;
    if (!*self)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 146, lbl_8048B678 + 53);
    if (*self) {
        if (!*self)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498D7C, 140, lbl_80498D54);
        p = *self;
        p[29] = v[0];
        p[30] = v[1];
        p[31] = v[2];
        ((unsigned int*)p)[28] &= ~8;
    }
}
