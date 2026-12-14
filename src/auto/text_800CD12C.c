// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern int fn_8005631C(void *, int);
extern short fn_8014D6A0(void *);
extern int fn_80056688(void *, int);
extern int fn_8004B4C4(void *);
extern int fn_8014D818(void *);
extern int fn_8004B504(void *);
extern int fn_80056E50(void *, short);
extern void *fn_80050844(void *, int);

extern float lbl_80559488;
extern void *lbl_80557568;

typedef struct CD12CObj CD12CObj;
struct CD12CObj {
    void **vtable;
    char pad[0xc];
    void *unk_10;
};

void fn_800CD12C(float f1)
{
    char *res;
    int itmp;
    void **vt;
    CD12CObj *o;
    unsigned int i;
    float f;
    short n;

    res = (char *)fn_8005631C(&lbl_80557568, 1);
    n = fn_8014D6A0(*(void **)(res + 0x10));
    f = lbl_80559488;
    res = (char *)&lbl_80557568;
    for (i = 0; i < 0x144; i++) {
        o = (CD12CObj *)fn_80056688((int *)res, i);
        if (o == 0)
            continue;
        if (fn_8004B4C4(o) == 0)
            continue;
        if ((unsigned int)fn_8014D818(o->unk_10) == 1)
            continue;
        if (n != fn_8014D6A0(o->unk_10))
            continue;
        itmp = fn_8004B504(o);
        if (fn_80056E50((int *)res, (short)itmp) == 0)
            continue;
        vt = *(void ***)fn_80050844(o, 0);
        if (f == f1) {
            ((void (*)(void **, int, float))vt[0x78 / 4])(vt, 1, f);
            vt = *(void ***)o;
            ((void (*)(CD12CObj *, int))vt[0x10c / 4])(o, 1);
        } else {
            ((void (*)(void **, int, float))vt[0x78 / 4])(vt, 1, f1);
            vt = *(void ***)o;
            ((void (*)(CD12CObj *, int))vt[0x10c / 4])(o, 1);
        }
        (void)vt;
    }
}
