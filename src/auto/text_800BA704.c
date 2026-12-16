// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec800BA704 { float x, y, z; } Vec800BA704;
typedef struct Vt800BA704 {
    char pad[0x20];
    void (*f20)(void *, float *, float *);
    char pad24[0x14];
    void (*f38)(void *, int, int);
    char pad3c[0xc];
    void (*f44)(void *, float);
    float (*f48)(void *);
    char pad4c[0x0c];
    short (*f50)(void *, int);
} Vt800BA704;
typedef struct Obj800BA704 {
    Vt800BA704 *vt;
    char pad4[0x1c];
    char *ptr;
    char pad24[0x10];
    void *sub;
} Obj800BA704;
#pragma cplusplus on
typedef unsigned char u8;
typedef unsigned short u16;

extern char *fn_80059AB4(void);
extern int fn_8008FEC8(char *, int);
extern int fn_8008FE10(char *, int);
extern float lbl_80559488;
extern float lbl_8055948C;
extern float lbl_80559490;
extern float lbl_80559494;
extern float lbl_80559498;
extern char lbl_8046361D[];
extern void *lbl_80557568;
extern int fn_8018E73C(int);
extern int fn_801B42AC(void *, int);
extern int fn_80050844(void *, int);
extern int fn_8007F5C0(void *, float *, char *);
extern int fn_800D7294(char *);
extern char *fn_800D73FC(char *, char *, void *, int, void *, float, float, float);
extern int fn_800D718C(char *);
extern void *fn_800D725C(int);
extern float fn_8007235C(float);
extern int fn_800D76FC(char *, float *);
extern char *dtor_8004B678(char *, int);
extern void *fn_8005631C(void *, int);
extern int fn_8004EAE0(char *, char *);
extern int fn_8014E788(void *, int);
extern int fn_800BF500(char *);
extern short fn_8004B504(void *);
extern int fn_800BF6A0(void *, int, int);
extern char *dtor_800BAB54(char *, int);
extern int fn_80050578(void *);
extern int fn_80056DBC(void *, int);
extern int fn_8004DB88(void *, int);
extern int fn_8014D68C(void *, int);
extern int fn_80056E04(void *, int);
extern int fn_8014D5C0(void *, int);
extern void OSReport(char *, ...);
extern int fn_800BC894(void *, int, int);
extern void fn_800BAD4C(void *, int);
extern int fn_800BAC14(void *, void *);
#pragma use_lmw_stmw on
extern "C" int fn_800BA704(char *self) {
    Obj800BA704 *o;
    char buf[0x110];
    Vec800BA704 pos;
    Vec800BA704 pos2;
    Vec800BA704 tmp;
    char *p;
    int i, n, r;
    u16 cnt;
    *reinterpret_cast<void **>(&buf[0]) = 0;
    *reinterpret_cast<void **>(&pos.x) = 0;
    *reinterpret_cast<void **>(&pos2.x) = 0;
    *reinterpret_cast<void **>(&tmp.x) = 0;
    if (*(void **)(self + 0x24) == 0)
        return 1;
    if (fn_8008FEC8(fn_80059AB4() + 0x1614, 0x66) != 0)
        return 1;
    if (fn_8008FE10(fn_80059AB4() + 0x1614, 0x8f) == 0
        && fn_8008FE10(fn_80059AB4() + 0x1614, 0x90) == 0)
        *(u8 *)(self + 0x18) = 1;
    switch (*(u8 *)(self + 0x18)) {
    case 0:
        o = *(Obj800BA704 **)(self + 0x24);
        r = ((short (*)(void *, int))o->vt->f50)(o, 0);
        if (r != 0) {
            if (fn_801B42AC((void *)r, fn_8018E73C(5)) == 1) {
                ((void (*)(void *, int, int))o->vt->f38)(o, fn_8018E73C(6), 0);
            } else {
                ((void (*)(void *, int, int))o->vt->f38)(o, fn_8018E73C(5), 0);
            }
        } else {
            ((void (*)(void *, int, int))o->vt->f38)(o, fn_8018E73C(5), 0);
        }
        ((void (*)(void *, float))o->vt->f44)(o, lbl_80559488);
        if (fn_80050844(o->ptr, 3) != 0) {
            fn_8007F5C0(o->ptr + 0xc, &pos.x, lbl_8046361D + 3);
            ((void (*)(void *, float *, float *))o->vt->f20)(o, &pos.x, &pos2.x);
            fn_800D7294(buf);
            fn_800D73FC(buf, lbl_8046361D + 8, &tmp.x, 3, &pos2.x, lbl_8055948C, lbl_8055948C, lbl_80559490);
            fn_800D718C(buf);
            p = (char *)fn_800D725C(0);
            if (p != 0) {
                pos2.y = fn_8007235C(pos2.y + lbl_80559494);
                fn_800D76FC(p, &pos2.x);
                dtor_8004B678(buf, -1);
                *(u8 *)(self + 0x18) = 2;
            }
        }
        break;
    case 1:
        o = *(Obj800BA704 **)(self + 0x24);
        if (lbl_80559498 <= o->vt->f48(o)) {
            *(u8 *)(self + 0x18) = 1;
        }
        break;
    case 2:
        o = *(Obj800BA704 **)(self + 0x24);
        r = ((short (*)(void *, int))o->vt->f50)(o, 0);
        if (r != 0 && fn_801B42AC((void *)r, fn_8018E73C(5)) == 1) {
            ((void (*)(void *, int, int))o->vt->f38)(o, fn_8018E73C(6), 0);
        }
        break;
    }
    cnt = *(u16 *)(self + 0x34);
    n = 0;
    for (i = 0; (unsigned)n < cnt; n++, i += 4) {
        if (*(void **)(self + 0x38 + i) == 0)
            continue;
        p = (char *)fn_8005631C(lbl_80557568, *(int *)(self + 0x38 + i));
        if (*(int *)(self + 0x38 + i) < 0x18) {
            if (fn_8004EAE0(p, lbl_8046361D + 0xf) != 0
                || fn_8004EAE0(p, lbl_8046361D + 0x1c) != 0)
                continue;
            if (fn_8014E788(*(void **)(p + 0x10), 1) != 0)
                continue;
            fn_800BF500(buf);
            fn_800BF6A0(buf, 1, fn_8004B504(p));
            buf[0x24] = 1;
            fn_800BAC14(fn_80059AB4() + 0x1614, buf);
            dtor_800BAB54(buf, -1);
        } else {
            if (fn_80050578(p) == 1) {
                if (fn_80056DBC(lbl_80557568, *(int *)(self + 0x38 + i)) != 0)
                    continue;
                if (fn_8004DB88(p + 0x344, 0x1000) != 0)
                    continue;
                if (fn_8014D68C(*(void **)(p + 0x10), 0) > 0) {
                    OSReport(lbl_8046361D + 0x25);
                    continue;
                }
            }
            if (fn_80056E04(lbl_80557568, *(int *)(self + 0x38 + i)) == 0) {
                if (fn_8014D5C0(p, 0x67) == 0) {
                    if (fn_8014D5C0(p, 0x8c) != 0)
                        OSReport(lbl_8046361D + 0x5c);
                    fn_800BC894(p, 2, 0);
                    continue;
                }
            }
            fn_800BAD4C(p, 2);
        }
    }
    o = *(Obj800BA704 **)(self + 0x24);
    ((void (*)(void *, int, int))o->vt->f38)(o, fn_8018E73C(0), 0x11);
    return 1;
}
#define VT50(p) (((void **)(*(void ***)(p)))[0x50 / 4])
#define VT38(p) (((void **)(*(void ***)(p)))[0x38 / 4])
#define VT44(p) (((void **)(*(void ***)(p)))[0x44 / 4])
#define VT48(p) (((void **)(*(void ***)(p)))[0x48 / 4])
#define VT20(p) (((void **)(*(void ***)(p)))[0x20 / 4])
