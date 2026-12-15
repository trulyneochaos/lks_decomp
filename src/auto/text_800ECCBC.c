// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct V3 { float x, y, z; } V3;
#pragma cplusplus on

class Cls_800ECCBC {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4(V3* p);
    virtual void f5();
    virtual void f6(void* p);
};

typedef struct Unk_800ECCBC {
    char pad_0x0[0x10];
    Cls_800ECCBC* unk_0x10;
} Unk_800ECCBC;
#pragma cplusplus reset
extern float lbl_80559F84;
extern void* fn_80391814(int, char*, int, int, int);
extern void fn_80391A90(void*, void*);

#pragma cplusplus on
extern "C" void fn_800ECCBC(Unk_800ECCBC *self, void *name)
{
    V3 v;
    V3 w;
    Cls_800ECCBC *obj = self->unk_0x10;
    void *r;
    if (obj != 0) {
        obj->f6(&v);
    } else {
        v.x = lbl_80559F84;
        v.y = lbl_80559F84;
        v.z = lbl_80559F84;
    }
    r = *(void **)((char *)self + 0xc);
    w = v;
    if (name != 0) {
        r = fn_80391814(-1, (char *)name, 0, 0, 0);
        fn_80391A90(r, &w);
    }
}
#pragma cplusplus reset
