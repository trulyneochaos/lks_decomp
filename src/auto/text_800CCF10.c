// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class A {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual int v6(int);
    virtual int v7();
};

class B {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual void v11(int, int);
};

extern "C" int fn_8007C0BC(void *);
extern "C" float lbl_805594A4;

extern "C" void fn_800CCF10(char *self, unsigned int id, B *obj)
{
    switch (id) {
    case 2:
        if (fn_8007C0BC(self + 0x50) != 0) {
            obj->v11(((int *)obj)[0x39], ((A *)(self + 0x50))->v7());
        }
        break;
    case 3:
        if (fn_8007C0BC(self + 0x50) != 0) {
            if (*(float *)(self + 0x308) < lbl_805594A4) {
                obj->v11(((int *)obj)[0x39], ((A *)(self + 0x50))->v7());
            }
        }
        break;
    case 10:
        if (fn_8007C0BC(self + 0x50) != 0) {
            if (lbl_805594A4 == *(float *)(self + 0x308)) {
                obj->v11(((int *)obj)[0x39], ((A *)(self + 0x50))->v7());
            }
        }
        break;
    }
}
