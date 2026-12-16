// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern const float lbl_805586A8;
extern const float lbl_805586BC;
extern const float lbl_80554F20;
extern unsigned char lbl_80557575;
extern void fn_8005369C(void *);
extern void fn_8004CCE0(float *, float, float, float);
extern void fn_800646B0(int *, float *);
extern void *fn_8005631C(void *, int);
extern int fn_8004DB88(void *, int);
extern void *fn_8004E500(void *);
extern void fn_80064764(unsigned int *, unsigned int *, unsigned int *);
extern void fn_8006464C(int *, const int *);
extern int fn_80064718(int *, int, int, int, int);
extern short fn_8014D6A0(void *);
extern int fn_80052F60(float, float);
extern void *fn_80050844(void *, int);
extern void fn_8007E818(void *, void *);
extern void fn_8007E914(void *, void *);
extern void fn_8007EFE8(void *);
extern void fn_8007F12C(void *);
extern int fn_80397C58(const float *, float);
extern void fn_8017FA20(void);
extern int fn_801802D8(void);
extern char *fn_80059AB4(void);
extern int fn_802250C0(void *);
typedef int (*Fn80053368_110)(void *);
typedef float (*Fn80053368_F)(void *);
typedef int (*Fn80053368_I)(void *);
typedef void (*Fn80053368_34)(void *, void *, float);
typedef void (*Fn80053368V)(void *, float);
void fn_80053368(char *self, char *arg)
{
    float pos[3];
    short id;
    unsigned int i;
    int bufA[3];
    int bufB[3];
    int q[3];
    int a[3];
    int b[3];
    void *p;
    void *obj;
    char **slot;
    char *o;
    char *vv;
    int flag;

    if (*(void **)(self + 0x3bb0) == 0) {
        return;
    }
    fn_8005369C(self);
    id = 0;
    obj = fn_8005631C(self, 1);
    fn_8004CCE0(pos, lbl_805586A8, lbl_805586A8, lbl_805586A8);
    if (obj != 0) {
        id = (short)fn_8014D6A0(*(void **)((char *)obj + 0x10));
    }
    fn_800646B0((int *)arg, pos);
    slot = (char **)(self + 0x3a18);
    for (i = 0; i < *(unsigned short *)(self + 0x3a14); i++, slot++) {
        o = *slot;
        o[0x4c8] = 0;
        if (fn_8004DB88(o + 0x344, 1) == 0) {
            fn_80064764((unsigned int *)bufA, fn_8004E500(o), (unsigned int *)arg);
            fn_8006464C(bufB, bufA);
            if (fn_80064718(bufB, -(int)*(unsigned short *)(self + 0x3c2e),
                            -(int)*(unsigned short *)(self + 0x3c2c), 0, 0) == 0
                && id == fn_8014D6A0(*(void **)(o + 0x10))) {
                (*(void (**)(void *, int *))(*(int *)o + 0x18))(o, q);
                if (fn_80052F60(pos[1], *(float *)((char *)q + 8)) == 0) {
                    p = fn_80050844(o, 0);
                    if (p != 0) {
                        (*(void (**)(void *, int *))(*(int *)o + 0x18))(o, a);
                        (*(void (**)(void *, int *))(*(int *)o + 0x20))(o, q);
                        b[0] = a[0]; b[1] = a[1]; b[2] = a[2];
                        fn_8007E818(p, b);
                        b[0] = q[0]; b[1] = q[1]; b[2] = q[2];
                        fn_8007E914(p, b);
                        fn_8007EFE8(p);
                        fn_8007F12C(p);
                        continue;
                    }
                }
            }
        }
        flag = 0;
        if (lbl_80557575 != 0) {
            flag = 1;
        } else if (fn_80397C58(pos, lbl_80554F20) == 0
                   && (fn_8017FA20(), fn_801802D8() == 0)
                   && fn_802250C0(fn_80059AB4() + 0x2524) != 0) {
            flag = 1;
        }
        if (flag != 0) {
            o[0x4c8] = 1;
            {
                float f = (*(Fn80053368_F *)(*(int *)o + 0x9c))(o);
                if ((*(Fn80053368_110 *)(*(int *)o + 0x110))(o) != 0 && lbl_805586A8 < f) {
                    *(unsigned int *)(o + 0x348) |= 2;
                    f = (*(Fn80053368_F *)(*(int *)o + 0xbc))(o);
                    if (f < lbl_805586BC) {
                        vv = *(char **)(self + 0x3bb4);
                        (*(Fn80053368V *)(*(int *)vv + 0x34))(vv, f);
                    } else {
                        vv = *(char **)(self + 0x3bb0);
                        (*(Fn80053368V *)(*(int *)vv + 0x34))(vv, f);
                    }
                }
            }
        }
    }
}
