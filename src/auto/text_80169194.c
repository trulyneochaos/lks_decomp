// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma cplusplus on
class V80169194 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C(int);
    virtual void v10(int);
    virtual void v14(int);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80235180(void *);
extern "C" void fn_80236590(void *, int);
extern "C" void fn_80169194(char *self, int arg) {
    ((V80169194 *)self)->v0C(arg);
    ((V80169194 *)(self + 0xa0))->v0C(arg);
    ((V80169194 *)(self + 0xe0))->v0C(arg);
    ((V80169194 *)(self + 0x25c))->v0C(arg);
    ((V80169194 *)(self + 0x278))->v0C(arg);
    ((V80169194 *)(self + 0x1484))->v0C(arg);
    ((V80169194 *)(self + 0x2690))->v0C(arg);
    fn_80235180(self + 0x38f0);
    ((V80169194 *)(self + 0x566c))->v0C(arg);
    ((V80169194 *)(self + 0x56a8))->v0C(arg);
    ((V80169194 *)(self + 0x57b0))->v0C(arg);
    ((V80169194 *)(self + 0x6a24))->v0C(arg);
    ((V80169194 *)(self + 0x6a70))->v0C(arg);
    ((V80169194 *)(self + 0x6a7c))->v0C(arg);
    ((V80169194 *)(self + 0x808c))->v0C(arg);
    ((V80169194 *)(self + 0x80a4))->v0C(arg);
    ((V80169194 *)(self + 0x80cc))->v0C(arg);
    ((V80169194 *)(self + 0x80dc))->v0C(arg);
    ((V80169194 *)(self + 0x80f0))->v0C(arg);
    ((V80169194 *)(self + 0x8130))->v0C(arg);
    ((V80169194 *)self)->v14(1);
    ((V80169194 *)(self + 0xa0))->v14(1);
    ((V80169194 *)(self + 0xe0))->v14(1);
    fn_80236590(self + 0x38f0, 1);
    *(unsigned char *)(self + 0x98) = 1;
    *(unsigned int *)(self + 0x8148) |= 0x6f;
    *(unsigned char *)(self + 0xbc) = 1;
    *(unsigned char *)(self + 0x13c) = 1;
    fn_80236590(self + 0x38f0, 1);
    *(unsigned int *)(self + 0x814c) |= 0x6f;
}
#pragma cplusplus reset
