// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3 { float x, y, z; } Vec3;

typedef struct {
    unsigned char f0[4];
    unsigned char flags;
    int state;
    short id;
    int f10;
} S9BA8;

typedef struct {
    void *vtable;
} GObj;

typedef struct {
    void *vtable;
    void *pad;
    int f8;
} GObj2;

typedef struct {
    unsigned char pad[0x404];
    short f404;
    short f406;
} Mob;

typedef struct {
    int key;
    char *val;
} MapEnt;

typedef struct {
    void *vtable;
} Event;

typedef struct {
    char pad[0x810];
    void *f810;
} MapCtx;

#define GetPos(o, out) ((void (*)(void *, void *))(*(void ***)(o))[6])((o), (out))
#define SetSome(o, a) ((void (*)(void *, int))(*(void ***)(o))[3])((o), (a))
void do_event(void *a, void *b, int c, float d);

extern char lbl_80557568;
extern char lbl_80484A78[];
extern char lbl_804AC768[];
extern char lbl_804AC890[];
extern float lbl_8055DA70;
extern double lbl_8055DA90;
extern float lbl_8055DA9C;
extern void *fn_8005631C(void *a, int b);
extern void *fn_80056614(void *a, int b);
extern int fn_8004B4C4(void *a);
extern void fn_80158654(void);
extern void *fn_8015DFE0(void);
extern void fn_80099334(void);
extern void fn_80099774(void *a, void *b, void *c);
extern float PSVECMag(const void *v);
void fn_802C9BA8(char *self, char *arg)
{
    S9BA8 *s = (S9BA8 *)self;
    int a = -1;
    int b = -1;
    int sel = 0;
    int f28 = 0, f27 = 0, f25 = 0;
    int f29 = 0;
    void *g;
    Mob *m27, *m28;
    Mob *mob;
    char *obj;
    float f31, f30;
    Vec3 tmp;
    unsigned char b1, b2;
    int i, j;

    if (s->flags == 0)
        return;

    if (*(int *)(arg + 4) == 1) {
        a = *(short *)(arg + 8);
        m27 = (Mob *)fn_80056614(&lbl_80557568, 0xa);
        m28 = (Mob *)fn_80056614(&lbl_80557568, 0x11);
        b = m28->f406;
        a = m27->f406;
        f31 = lbl_8055DA9C;
        f30 = lbl_8055DA9C;
        g = fn_8005631C(&lbl_80557568, 1);
        ((void (*)(void *, void *))(*(void ***)g)[6])(g, &tmp);
        if (m27 != 0) {
            ((void (*)(void *, void *))(*(void ***)m27)[6])(m27, &tmp);
            tmp.x = tmp.x - tmp.x;
            tmp.y = tmp.y - tmp.y;
            tmp.z = tmp.z - tmp.z;
            f31 = PSVECMag(&tmp);
        }
        if (m28 != 0) {
            ((void (*)(void *, void *))(*(void ***)m28)[6])(m28, &tmp);
            tmp.x = tmp.x - tmp.x;
            tmp.y = tmp.y - tmp.y;
            tmp.z = tmp.z - tmp.z;
            f30 = PSVECMag(&tmp);
        }
        if (f31 > 40.0f)
            a = -1;
        if (f30 > 40.0f)
            b = -1;
        if (a >= 0 && b >= 0) {
            if (f31 < f30) {
                sel = 0xa;
            } else {
                sel = 0x11;
            }
        } else if (a >= 0) {
            sel = 0xa;
        } else if (b >= 0) {
            sel = 0x11;
        }
    }

    f28 = 0; f27 = 0; f25 = 0;
    fn_80158654();
    obj = (char *)fn_8015DFE0();

    switch (s->state) {
    case 0:
    case 1:
        if (sel >= 0) {
            mob = (Mob *)fn_80056614(&lbl_80557568, sel);
            if (mob != 0 && fn_8004B4C4(mob) != 0) {
                a = mob->f406;
                s->state = 1;
                s->id = sel;
                s->f10 = a;
                f29 = 1;
            }
        }
        break;
    case 2:
        fn_80099334();
        fn_80099774(0, &b1, &b2);
        if (b1 < 0x12) {
            if (*(short *)(self + 0xc) != *(short *)(self + 0xc)) {
                s->state = 2;
            } else {
                f28 = 1; f27 = 1; f25 = 1;
            }
        }
        break;
    default:
        ((void (*)(void *, int))(*(void ***)obj)[7])(obj, 0);
        s->state = 0;
        break;
    }

    (void)i; (void)j; (void)f29;
}
