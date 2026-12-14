// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

extern int fn_8004F1F4(void *);
extern int fn_80207A9C(void);
extern void fn_8014D7E8(char *, int);
extern void fn_8004F9B8(char *);
extern short fn_8014D7F4(char *);
extern void *fn_80056688(void *, int);
extern int fn_8004B4C4(void *);
extern void *lbl_80557568;

class Obj8004ED0C {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(void *, int); virtual void vD0(); virtual void vD4(int);
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC();
    virtual unsigned int vF0();

    void *unk_4;
    void *unk_8;
    void *unk_C;
    char *unk_10;
    char pad_14[0x348 - 0x14];
    unsigned int unk_348;
    char pad_34C[0x3BC - 0x34C];
    int *unk_3BC;
};

void fn_8004ED0C(Obj8004ED0C *self, int a, int b)
{
    volatile unsigned char *vtable;
    int total;

    if (fn_8004F1F4(self)) {
        fn_80207A9C();
        fn_8014D7E8(self->unk_10, a);
        if (b) {
            vtable = *(volatile unsigned char **)self;
            ((void (*)(Obj8004ED0C *))*(void **)(vtable + 0x118))(self);
        } else {
            self->unk_348 = self->unk_348 | 0x800000;
        }
    }

    fn_8004F9B8((char *)self);

    if (fn_8004F1F4(self)) {
        int x;
        fn_80207A9C();
        vtable = *(volatile unsigned char **)self;
        x = fn_80207A9C();
        total = x + ((int (*)(Obj8004ED0C *))*(void **)(vtable + 0xd4))(self);
        if (total > 0) {
            x = total;
        } else {
            x = 1;
        }
        ((void (*)(Obj8004ED0C *, int))*(void **)(vtable + 0xcc))(self, x);

        if (a > 0) {
            int i;
            for (i = 0x18; i < 0x144; i++) {
                Obj8004ED0C *o = (Obj8004ED0C *)fn_80056688(lbl_80557568, i);
                if (o != 0 && fn_8004B4C4(o)) {
                    if (self->unk_3BC[0] != o->unk_3BC[0] && fn_8014D7F4(o->unk_10) == a) {
                        fn_8004ED0C(o, 0, 0);
                        break;
                    }
                }
            }
        }
    }
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
