// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class CVt {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(float* out);
    virtual void v5();
    virtual void v6(float* out);
    virtual void v7();
};

class CObj {
public:
    unsigned char pad[0x10];
    CVt* child;
};

extern "C" const float lbl_80559F8C;
extern "C" const float lbl_80559F84;
extern "C" float fn_800EC8C4(void)
{
    return lbl_80559F8C;
}

extern "C" unsigned char fn_800EC8CC(unsigned char* p) {
    return p[0x220];
}

extern "C" void fn_800EC8D4(void* object, unsigned int value)
{
    *(unsigned int*)((unsigned char*)object + 0x20) = value;
}

extern "C" int fn_800EC8DC(int* p) {
    int r = 0;
    if (p[8] > 0) r = 1;
    return r;
}

extern "C" void fn_800EC8F4(CObj* o, float* out) {
    if (o->child != 0) {
        o->child->v4(out);
        return;
    }
    out[0] = lbl_80559F84;
    out[1] = lbl_80559F84;
    out[2] = lbl_80559F84;
}

extern "C" void fn_800EC924(CObj* o, float* out) {
    if (o->child != 0) {
        o->child->v6(out);
        return;
    }
    out[0] = lbl_80559F84;
    out[1] = lbl_80559F84;
    out[2] = lbl_80559F84;
}

