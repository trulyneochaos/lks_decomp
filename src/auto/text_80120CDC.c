// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Base80120CDC {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9c();
    virtual void va0();
    virtual void va4();
    virtual void va8();
    virtual void vac();
    virtual void vb0();
    virtual void vb4();
    virtual void vb8();
    virtual void vbc();
    virtual void vc0();
    virtual void vc4();
    virtual void vc8();
    virtual void vcc();
    virtual int vd0(int);
};

class Base80120CDC_inner {
public:
    virtual void i00();
    virtual void i04();
    virtual void i08();
    virtual void i0c();
    virtual void i10();
    virtual void i14();
    virtual void i18();
    virtual void i1c();
    virtual void i20();
    virtual void i24();
    virtual void i28();
    virtual void i2c();
    virtual void i30();
    virtual void i34();
    virtual void i38();
    virtual void i3c();
    virtual void i40();
    virtual void i44();
    virtual void i48();
    virtual void i4c();
    virtual void i50();
    virtual void i54();
    virtual void i58();
    virtual void i5c();
    virtual int i60(int);
};

extern char *fn_800EC4AC(void);
extern void fn_80051024(void *p, int v);
extern unsigned char fn_80228CD8(void *p);
extern void fn_80228C9C(void *p, int v);
extern void *fn_800AEE70(void);
extern int fn_800B3CE4(void *p, void *q);
extern void fn_801143C8(void *p, int v);
extern int fn_800B61E8(void *p, int q);
extern void *fn_802322A0(void);
extern void fn_802328C0(void *p, int a, int b);
extern void fn_800ECBAC(void *self, int v);
extern "C" void fn_80120CDC(char *self, int flag)
{
    char *obj;
    int n;
    void *p;

    *(unsigned char *)(self + 0x684) = 1;
    obj = fn_800EC4AC();
    n = ((Base80120CDC_inner *)obj)->i60(0);
    if (n > 0) {
        ((Base80120CDC_inner *)obj)->i60(-n);
    }
    fn_80051024(obj, 0);
    p = *(void **)(self + 0x14);
    if (p != 0 && fn_80228CD8(p) != 8) {
        fn_80228C9C(p, 0);
    }
    if (fn_800B3CE4(fn_800AEE70(), *(void **)(self + 0x208)) != 0) {
        fn_801143C8(obj, *(int *)(self + 0xc));
    }
    fn_800B61E8(fn_800AEE70(), *(int *)*(void **)(obj + 0x3bc));
    p = *(void **)(obj + 0x3bc);
    n = *(int *)p;
    if (n > 0x18 && flag != 0) {
        fn_802328C0((void *)fn_802322A0(), 0, n);
    }
    *(unsigned int *)(self + 0x214) = *(unsigned int *)(self + 0x214) & 0x7ffffff;
    fn_800B3CE4(fn_800AEE70(), *(void **)(self + 0x23c));
    *(int *)(self + 0x658) = *(int *)(self + 0x23c);
    fn_800ECBAC(self, 1);
}
