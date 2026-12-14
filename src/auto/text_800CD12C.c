// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern int fn_8005631C(int *, int);
extern short fn_8014D6A0(void *);
extern int fn_80056688(int *, int);
extern int fn_8004B4C4(void *);
extern int fn_8014D818(void *);
extern int fn_8004B504(void *);
extern int fn_80056E50(int *, short);
extern void *fn_80050844(void *, int);

extern float lbl_80559488;
extern int lbl_80557568;

typedef struct CD12CObj CD12CObj;
struct CD12CObj {
    void **vtable;
    char pad[0xc];
    void *unk_10;
};

void fn_800CD12C(float f1)
{
    char *res;
    volatile unsigned char *vt;
    CD12CObj *o;
    unsigned int i;
    float f;
    char *p;
    short n;

    res = (char *)fn_8005631C(&lbl_80557568, 1);
    n = fn_8014D6A0(*(void **)(res + 0x10));
    f = lbl_80559488;
    for (i = 0; i < 0x144; i++) {
        o = (CD12CObj *)fn_80056688(&lbl_80557568, i);
        if (o == 0)
            continue;
        if (fn_8004B4C4(o) == 0)
            continue;
        if ((unsigned int)fn_8014D818(o->unk_10) == 1)
            continue;
        if (n != fn_8014D6A0(o->unk_10))
            continue;
        if (fn_80056E50(&lbl_80557568, (short)fn_8004B504(o)) == 0)
            continue;
        p = (char *)fn_80050844(o, 0);
        vt = *(volatile unsigned char **)p;
        if (f == f1) {
            ((void (*)(void *, int, float))*(void **)(vt + 0x78))(p, 1, f);
            vt = *(volatile unsigned char **)o;
            ((void (*)(CD12CObj *, int))*(void **)(vt + 0x10c))(o, 1);
        } else {
            ((void (*)(void *, int, float))*(void **)(vt + 0x78))(p, 1, f1);
            vt = *(volatile unsigned char **)o;
            ((void (*)(CD12CObj *, int))*(void **)(vt + 0x10c))(o, 1);
        }
    }
}
