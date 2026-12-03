// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

struct Node8019DCC0 {
    virtual void v_0();
    virtual void v_1();
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(int);
};

/* object whose vtable slot 0x14 (v3) is called on the +0xba0 sub-object */
struct Base8019DCC0 {
    virtual void b0();
    virtual void b1();
    virtual void b2();
    virtual void b3();
};

extern "C" void fn_8019DC14(void *);
extern "C" void *fn_8019DC20(void *);
extern "C" void fn_8019C0A8(void *);
extern "C" unsigned long fn_80166698(void);
extern "C" void fn_80166D8C(void);

extern "C" void fn_8019DCC0(char *self)
{
    Node8019DCC0 *node;
    int v;
    fn_8019DC14(self + 0xba4);
    node = (Node8019DCC0 *)fn_8019DC20(self + 0xba4);
    if (node != 0) {
        do {
            node->v3(0);
        } while ((node = (Node8019DCC0 *)fn_8019DC20(self + 0xba4)) != 0);
    }
    fn_8019C0A8(self + 0xba4);
    if (*(int *)(self + 0xbcc) != 9999) {
        v = *(int *)(self + 0xbd4);
        *(int *)(self + 0xbcc) = 9999;
        if (v != 0) {
            ((Base8019DCC0 *)(self + 0xba0))->b3();
            *(int *)(self + 0xbd4) = 0;
        }
        if (fn_80166698() != 0) {
            fn_80166698();
            fn_80166D8C();
        }
    }
}
