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
class C_8008AA80 {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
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
void fn_8008AA80(S_8008AA80 *self)
{
    struct {
        void *vtable;
        S_8008AA80 *self;
    } sp8;
    void **vtable;

    fn_80156F28(&sp8);
    sp8.vtable = lbl_80498DA0;
    sp8.self = self;
    vtable = self->vtable;
    (*(void (**)(S_8008AA80 *, void *))(vtable[3]))(self, &sp8);
    vtable = self->vtable;
    (*(void (**)(S_8008AA80 *))(vtable[4]))(self);
    if (self->unk6C != 0 && fn_8008B034(self, 0xffff) == 0) {
        self->unk6C = 0;
    }
}
