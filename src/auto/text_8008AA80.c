// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S_8008AA80 {
    /* 0x00 */ char pad00[0x08];
    /* 0x08 */ void **vtable;
    /* 0x0c */ char pad0c[0x60];
    /* 0x6c */ unsigned char unk6C;
} S_8008AA80;

extern void (*lbl_80498DA0[])(void);
typedef struct S_8008AA80_vt {
    char pad00[0x08];
    void **vtable;
} S_8008AA80_vt;
#pragma cplusplus on
class C_8008AA80Base {
public:
    virtual void v08();
    virtual void v0C();
};
class C_8008AA80 : public C_8008AA80Base {
public:
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(void *);
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v60(void *);
    virtual void v64();
};
#pragma cplusplus reset
extern void fn_80156F28(void *);
extern int fn_8008B034(void *, int);
#pragma cplusplus on
extern "C" void fn_8008AA80(S_8008AA80 *self)
{
    C_8008AA80 *p = (C_8008AA80 *)self;
    void *vtable = *(void **)((char *)self + 8);
    void (C_8008AA80::*v10)(void *) = *(void (C_8008AA80::**)(void *))((char *)vtable + 0xc);
    void (C_8008AA80::*v20)(void) = *(void (C_8008AA80::**)(void))((char *)vtable + 0x10);
    struct {
        void *vtable;
        S_8008AA80 *self;
    } sp8;

    fn_80156F28(&sp8);
    sp8.vtable = lbl_80498DA0;
    sp8.self = self;
    (p->*v10)(&sp8);
    (p->*v20)();
    if (self->unk6C != 0 && fn_8008B034(self, 0xffff) == 0) {
        self->unk6C = 0;
    }
}
#pragma cplusplus reset
