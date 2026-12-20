// text_80388964.cpp: native C++ (AnimationLink attribute getter).
extern "C" {
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern char lbl_80493080[];
}

class Cls_80388964 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual unsigned v11(unsigned);
    char pad[0xb4];
    unsigned char f_b8;
};

#pragma global_optimizer off
extern "C" unsigned fn_80388964(Cls_80388964* self, int idx) {
    if ((unsigned)idx >= 0x11) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493080, 0x137, lbl_80493080 + 0xe3);
    }
    switch (idx) {
    case 0x10:
        return self->f_b8;
    default:
        return self->v11(idx);
    }
}
