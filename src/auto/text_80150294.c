// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class Object80150294 {
public:
    virtual void s08(); virtual void s0C(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1C(); virtual void s20(); virtual void s24();
    virtual void s28(); virtual void s2C(); virtual void s30(); virtual void s34();
    virtual void s38(); virtual void s3C(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4C(); virtual void s50(); virtual void s54();
    virtual void s58(); virtual void s5C(); virtual void s60(); virtual void s64();
    virtual void s68(); virtual void s6C(); virtual void s70(); virtual void s74();
    virtual void s78();
    virtual void s7C(char *p, int n);
};

struct Struct80150294 {
    char pad0[4];
    Object80150294 *obj;
    char pad8[0x39];
    char buf[0x20];
    unsigned char flag;
};

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80150294(Struct80150294 *p) {
    if (p->flag) {
        p->obj->s7C(p->buf, 0x11);
        p->flag = 0;
    }
}
#pragma cplusplus reset
