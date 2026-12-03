// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma cplusplus on
class Base {
public:
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual void a22();
    virtual void a23();
    virtual void a24();
    virtual void a25();
    virtual void a26();
    virtual void setPos(float *p);
};
#pragma cplusplus reset


extern char lbl_804A20F0[];
extern char lbl_80467BE0[];
extern float lbl_8055AA3C;
extern void *memset(void *dst, int val, unsigned long n);
extern char *strcpy(char *dst, const char *src);
extern void fn_800B2F38(void *self, void *v);
#pragma cplusplus on
extern "C" void *fn_8015331C(Base *self)
{
    float f;
    float v[3];

    *(char **)self = lbl_804A20F0;
    memset((char *)self + 0xc, 0, 0x40);
    *(int *)((char *)self + 0x4c) = 0;
    strcpy((char *)self + 0x50, lbl_80467BE0);
    strcpy((char *)self + 0x60, lbl_80467BE0);
    f = lbl_8055AA3C;
    *(int *)((char *)self + 0x8) = 0;
    v[0] = f;
    v[1] = f;
    v[2] = f;
    self->setPos(v);
    *(char *)((char *)self + 0x89) = 1;
    return self;
}
#pragma cplusplus reset
