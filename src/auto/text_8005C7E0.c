// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma name_mangling off
typedef unsigned int u32;
void *fn_8018FCD0(void);
int fn_801904A8(void *);
int fn_8019050C(void *);
int fn_8019002C(void *);
int fn_801904BC(void *);
void *fn_80095E60(void *);
void fn_80064BC0(void *);
void fn_801AD9C8(void);
void *fn_8017FA20(void);
void fn_80180668(void *, int);
void fn_801AFE00(void *, void *);
void fn_8009B618(void *);
void fn_80090208(void *, int, int);
void fn_800651A8(void);
void fn_80053368(void *, void *);
int fn_80343818(void);
void fn_8009C730(void *);
void fn_8009C970(void *);
void fn_801AFD4C(void);
void fn_8009CA4C(void *);
void fn_802EF168(void);
void fn_802EF324(void);
void fn_8009BE4C(void *);
int fn_8004DB88(void *, int);
void fn_8009D0B0(void *);
void fn_801AFDF8(void);
void fn_8009BF70(void *);
void fn_8006504C(void *);
void *fn_80169180(void);
void *fn_800611C0(void);
void fn_80169420(void *);
void fn_80235DDC(void *);
void *fn_801C7C0C(void);
void fn_801C8044(void *);
int fn_8019BAA0(void);
int fn_8019E388(int, int);
void fn_802E4298(void);
void *fn_8022BCB0(void);
void *fn_8022C9C0(void);
int fn_802A341C(void);
void fn_8009B5E0(void *);
extern float lbl_80558774, lbl_805587C8, lbl_805587CC;
extern void *lbl_80557568;

class VTable {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};

#pragma cplusplus on
void fn_8005C7E0(char *self)
{
    unsigned int m = 0;
    char *info;
    char *p;
    char *q;
    float tmp[4];

    if (fn_8018FCD0() != 0) {
        if (fn_801904A8(fn_8018FCD0()) != 0) {
            if (fn_8019050C(fn_8018FCD0()) != 0) {
                m = 1;
            }
        }
    }

    info = (char *)fn_80095E60(self);
    p = self + 0x1fbc;
    fn_80064BC0(p);
    fn_801AD9C8();
    q = (char *)fn_8017FA20();
    fn_80180668(q, 0);

    tmp[1] = lbl_80558774;
    tmp[2] = lbl_80558774;
    tmp[3] = lbl_805587C8;
    tmp[4] = lbl_805587CC;
    *(int *)tmp = *(int *)(*(char **)(info + 0x9c) + 0x20);
    fn_801AFE00((char *)tmp + 8, (char *)tmp + 0xc);

    if (m != 1) {
        fn_8009B618(self);
        fn_80064BC0(p);
        fn_80090208(self + 0x1614, 6, *(int *)(p));
        q = *(char **)p;
        while (*(int *)(q + 0xe4) != 0) {
            (*(void (**)(char *, int))(*((char **)q) + 0x38))(q, *(int *)(q + 0xe4) - 1);
        }
        fn_80053368(lbl_80557568, self + 0x1ef0);
        if (m != 1) {
            fn_80180668(q, 2);
            fn_80343818();
        }
        fn_8009C730(self);
        fn_8009C970(self);
        fn_801AFD4C();
        fn_8009CA4C(self);
        fn_802EF168();
        fn_802EF324();
        fn_8009BE4C(self);
        fn_80180668(q, 3);
        fn_80090208(self + 0x1614, 7, 0);
        fn_80090208(self + 0x164c, 7, 0);
        if (fn_8004DB88(self + 0x80, 0x200) == 0) {
            fn_8009D0B0(self);
            fn_801AFDF8();
        }
        fn_8009BF70(self);
        fn_8006504C(p);
        if (fn_8004DB88(self + 0x80, 0x200) == 1) {
            fn_8009D0B0(self);
        }
    }

    if (fn_8018FCD0() != 0) {
        fn_8019002C(fn_8018FCD0());
        if (fn_801904A8(fn_8018FCD0()) != 0 || fn_801904BC(fn_8018FCD0()) != 0) {
            p = (char *)fn_80169180();
            if ((*(u32 *)((char *)fn_800611C0() + 0x74) & 0x8000) == 0) {
                fn_80169420(p);
            }
            if (p + 0x38f0 != 0) {
                fn_80235DDC(p + 0x38f0);
            }
        }
    }

    if (fn_801C7C0C() != 0) {
        fn_801C8044(fn_801C7C0C());
    }

    if (fn_8019BAA0() != 0) {
        if (fn_8019E388(fn_8019BAA0(), 0x51) != 0) {
            fn_802E4298();
        }
    }

    if (fn_8022BCB0() != 0) {
        ((VTable *)fn_8022BCB0())->v5();
    }
    if (fn_8022C9C0() != 0) {
        ((VTable *)fn_8022C9C0())->v5();
    }

    fn_80180668(q, 5);

    if (fn_802A341C() != 0) {
        p = (char *)fn_80169180();
        if (p != 0) {
            if (p + 0x278 != 0) {
                ((VTable *)(p + 0x278))->v6();
            }
            if (p + 0x2690 != 0) {
                ((VTable *)(p + 0x2690))->v6();
            }
        }
    }

    fn_8009B5E0(self);
}
