// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct NodeOver {
    char pad[0x24];
    int f24;
    float f28;
};
struct NodeBig {
    unsigned char f0;
    char pad[0x1f];
    int f20;
    float f24;
    unsigned char f28;
};
struct CBase {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vc();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
};
struct Obj {
    CBase *vtable;
    char pad[0x28];
    NodeOver over;
    unsigned char f4;
    char pad3[0x27];
    NodeBig big[8];
    CBase *vtable2;
};
extern float lbl_80558AC8;
extern "C" void *lbl_804985C0[];

extern "C" Obj *fn_80081FA4(Obj *self)
{
    int i;
    if ((char *)&self->over < (char *)&self->big[8]) {
        NodeBig *p = (NodeBig *)&self->over;
        NodeBig *end = &self->big[8];
        for (; p < end; p++) {
            p->f0 = 0;
            p->f20 = -1;
            p->f24 = lbl_80558AC8;
            p->f28 = 0;
        }
    }
    for (i = 0; i < 8; i++) {
        self->big[i].f0 = 0;
        self->big[i].f20 = -1;
        self->big[i].f24 = lbl_80558AC8;
    }
    self->vtable2 = (CBase *)lbl_804985C0;
    self->vtable2->vc();
    return self;
}
