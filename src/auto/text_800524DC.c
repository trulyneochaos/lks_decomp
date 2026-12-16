// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VTable {
    void (*d0)(void);
    void (*d0c)(void);
    int (*is34)(void);
    int (*is128)(void);
    int (*f20)(void *, void *);
    void (*f14)(void *);
} VTable;

typedef struct Obj {
    VTable *vt;
} Obj;

#pragma use_lmw_stmw on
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
    int f;
    unsigned short n;
    char *slot;
    char *o;
    char *p;
    char *q;
    void *pair[12];

    *(unsigned short *)(self + 0x3a14) = 0;
    slot = self + 0x770;
    for (i = 0; i < 0x144; i++, slot += 4) {
        o = *(char **)slot;
        if (fn_8004B4C4(o) == 0)
            continue;
        p = o + 0x344;
        f = 0;
        if (fn_8004DB88(p, 0x1000) != 0) {
            *(unsigned int *)(p + 4) |= 0xe0000000;
            f = 1;
        }
        if (fn_8004DB88(p, 0x80) != 0) {
            *(unsigned int *)(p + 4) &= ~0x01000000;
            if (o != 0)
                fn_8004E04C(o, self + 0x3c04, 3);
        }
        if (fn_8004DB88(p, 0x20) != 0) {
            *(unsigned int *)(p + 4) &= ~0x00200000;
            if (o != 0)
                fn_8004E04C(o, self + 0x3c04, 1);
        }
        if (fn_8004DB88(p, 0x40) != 0) {
            *(unsigned int *)(p + 4) &= ~0x00400000;
            if (o != 0)
                fn_8004E04C(o, self + 0x3c04, 2);
        }
        if (fn_8004DB88(p, 0x10) != 0) {
            *(unsigned int *)(p + 4) &= ~0x00080000;
            if (o != 0)
                fn_8004E04C(o, self + 0x3c04, 0);
        }
        (*(void (**)(char *))(*(char **)o + 0xc))(o);
        if ((*(int (**)(char *))(*(char **)o + 0x128))(o) != 0) {
            fn_80054F2C(self, *(void **)(*(char **)(o + 0x3bc)));
            continue;
        }
        if ((*(int (**)(char *))(*(char **)o + 0x34))(o) != 0) {
            n = *(unsigned short *)(self + 0x3a14);
            *(char **)(self + 0x3a18 + n * 4) = o;
            *(unsigned short *)(self + 0x3a14) = n + 1;
        }
        p = (char *)fn_8004F684();
        q = (char *)fn_80050844(o, 0);
        if (p != 0) {
            q = (char *)fn_80050844(p, 0);
            if (q != 0) {
                (*(void (**)(char *, void *))(*(char **)q + 0x20))(q, pair);
                fn_8007EA50(q, pair);
                (*(void (**)(char *))(*(char **)q + 0x14))(q);
            }
        }
    }
    fn_80058748(self);
}
