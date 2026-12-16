// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VTable {
    char pad0[0xc];
    void (*d0c)(void);
    char pad1[0x34 - 0x10];
    int (*is34)(void);
    char pad2[0x128 - 0x38];
    int (*is128)(void);
    int pad3[0x14 / 4];
    void (*f14)(void *);
    int pad4;
    void (*f20)(void *, void *);
} VTable;

typedef struct Obj {
    VTable *vt;
} Obj;

#pragma use_lmw_stmw on
#pragma global_optimizer off
extern char lbl_8045C666[];
extern int fn_8004B4C4(void *);
extern int fn_8004DB88(void *, unsigned int);
extern int fn_8004E04C(void *, void *, int);
extern void fn_80054F2C(void *, void *);
extern void *fn_8004F684(void);
extern void *fn_80050844(void *, int);
extern void fn_8007EA50(void *, void *);
extern void fn_80058748(void *);
void fn_800524DC(char *self)
{
    int i;
    unsigned short n;
    char **slot;
    Obj **po;
    Obj *o;
    char *p;
    Obj *q;
    void *pair[12];

    *(unsigned short *)(self + 0x3a14) = 0;
    slot = (char **)(self + 0x770);
    for (i = 0; i < 0x144; i++, slot++) {
        po = (Obj **)slot;
        if (fn_8004B4C4(*po) == 0)
            continue;
        p = (char *)*po + 0x344;
        if (fn_8004DB88(p, 0x1000) != 0) {
            *(unsigned int *)(p + 4) |= 0xe0000000;
        }
        if (fn_8004DB88(p, 0x80) != 0) {
            *(unsigned int *)(p + 4) &= ~0x01000000;
            if (*po != 0)
                fn_8004E04C(*po, self + 0x3c04, 3);
        }
        if (fn_8004DB88(p, 0x20) != 0) {
            *(unsigned int *)(p + 4) &= ~0x00200000;
            if (*po != 0)
                fn_8004E04C(*po, self + 0x3c04, 1);
        }
        if (fn_8004DB88(p, 0x40) != 0) {
            *(unsigned int *)(p + 4) &= ~0x00400000;
            if (*po != 0)
                fn_8004E04C(*po, self + 0x3c04, 2);
        }
        if (fn_8004DB88(p, 0x10) != 0) {
            *(unsigned int *)(p + 4) &= ~0x00080000;
            if (*po != 0)
                fn_8004E04C(*po, self + 0x3c04, 0);
        }
        (*(void (**)(char *))(*(char **)*po + 0xc))((char *)*po);
        if ((*(int (**)(char *))(*(char **)*po + 0x128))((char *)*po) != 0) {
            fn_80054F2C(self, *(void **)(*(char **)((char *)*po + 0x3bc)));
            continue;
        }
        if ((*(int (**)(char *))(*(char **)*po + 0x34))((char *)*po) != 0) {
            n = *(unsigned short *)(self + 0x3a14);
            ((Obj **)(self + 0x3a18))[n] = *po;
            *(unsigned short *)(self + 0x3a14) = n + 1;
        }
        o = *po;
        p = (char *)fn_8004F684();
        q = (Obj *)fn_80050844(o, 0);
        if (p != 0) {
            q = (Obj *)fn_80050844(p, 0);
            if (q != 0) {
                q->vt->f20(q, pair);
                fn_8007EA50(q, pair);
                q->vt->f14(q);
            }
        }
    }
    fn_80058748(self);
}
