// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Self803862C0 {
    void *vt;
    char pad04[0x24];
    char buf28[0x18];
    void *unk40;
} Self803862C0;

extern char lbl_804B1770[];
extern void *lbl_80557CD0;
extern void fn_803DF160(void *, void *);
extern void fn_803C552C(void *, void *, int, int);
extern void fn_80453698(void *, int);
extern void dtor_8004B298(void);
extern void __dl__FPv(void *);

#pragma cplusplus on
class Base803862C0 {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1C();
    virtual void s20();
};
#pragma cplusplus reset

#pragma cplusplus on
class Sub803862C0 {
public:
    Sub803862C0();
    virtual ~Sub803862C0();
};
#pragma cplusplus reset

void *fn_803862C0(Self803862C0 *self, int deleting)
{
    if (self != 0) {
        void (*fn)(void *);
        *(char **)self = lbl_804B1770;
        fn = *(void (**)(void *))((char *)lbl_804B1770 + 0x18);
        fn(self);
        if (self->unk40 != 0) {
            fn_803DF160(lbl_80557CD0, self->unk40);
            self->unk40 = 0;
        }
        fn_803C552C(self->buf28, (void *)dtor_8004B298, 4, 4);
        if (&self->vt != 0) {
            fn_80453698(&self->vt, 0);
        }
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
