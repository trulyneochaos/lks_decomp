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

typedef struct Obj Obj;
typedef void (*VFunc)(Obj *, void *);
struct Obj {
    VFunc *vtable;
    VFunc v18;
};

typedef struct {
    void *vtable;
    unsigned char pad[0x10];
    VFunc getPos;
} MobObj;

typedef struct {
    VFunc *vtable;
    VFunc v18;
} OwnVec16;

typedef struct {
    char pad[0x810];
    void *f810;
} MapCtx;

typedef struct { void *f0; } obj_t;
static inline void dt_v18(obj_t *o, void *out) { ((void (*)(obj_t *, void *))(*(void ***)o)[6])(o, out); }
static inline void dt_v0c(obj_t *o, int a) { ((void (*)(obj_t *, int))(*(void ***)o)[3])(o, a); }

static inline void VSub(Vec3 *dst, const Vec3 *a, const Vec3 *b)
{
    dst->x = a->x - b->x;
    dst->y = a->y - b->y;
    dst->z = a->z - b->z;
}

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
    int sel = -1;
    int f28, f27, f25, f29;
    void *g;
    Mob *m27, *m28;
    Mob *mob;
    void *ev;
    float f31, f30;
    Vec3 tmp;
    Vec3 p;
    unsigned char b1, b2;
    int id, k;
    void *tx;
    MapEnt tbl2[0x32];

    if (s->flags == 0)
        return;

    if (*(unsigned int *)(arg + 4) == 1) {
        sel = *(short *)(arg + 8);
        m27 = (Mob *)fn_80056614(&lbl_80557568, 0xa);
        m28 = (Mob *)fn_80056614(&lbl_80557568, 0x11);
        f31 = lbl_8055DA9C;
        f30 = f31;
        id = m28->f406;
        k = m27->f406;
        g = fn_8005631C(&lbl_80557568, 1);
        GetPos(g, &p);
        if (m27 != 0) {
            GetPos(m27, &tmp);
            tmp.x -= p.x;
            tmp.y -= p.y;
            tmp.z -= p.z;
            f31 = PSVECMag(&tmp);
        }
        if (m28 != 0) {
            GetPos(m28, &tmp);
            tmp.x -= p.x;
            tmp.y -= p.y;
            tmp.z -= p.z;
            f30 = PSVECMag(&tmp);
        }
        if (f31 > 40.0f)
            k = -1;
        if (f30 > 40.0f)
            id = -1;
        if (k >= 0 && id >= 0) {
            if (f31 < f30)
                sel = 0xa;
            else
                sel = 0x11;
        } else if (k >= 0) {
            sel = 0xa;
        } else if (id >= 0) {
            sel = 0x11;
        }
    }

    f28 = 0; f27 = 0; f25 = 0; f29 = 0;
    fn_80158654();
    ev = fn_8015DFE0();

    switch (s->state) {
    case 0:
    case 1:
        if (sel >= 0) {
            mob = (Mob *)fn_80056614(&lbl_80557568, sel);
            if (mob != 0 && fn_8004B4C4(mob) != 0) {
                id = mob->f406;
                s->state = 1;
                s->id = sel;
                s->f10 = id;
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
        SetSome(ev, 0);
        s->state = 0;
        break;
    }

    if (s->state == 1) {
        mob = (Mob *)fn_80056614(&lbl_80557568, s->id);
        if (f25) {
            if (mob->f406 != s->f10) {
                s->state = 2;
                f29 = 0;
                f27 = 0;
            }
        }
        if (f27 && *(int *)((char *)ev + 0x8c) == 0) {
            if (s->id == 0xa) {
                mob->f406 = -1;
                s->f10 = -1;
            }
            f29 = 1;
        }
        if (f29 && s->f10 >= 0) {
            if (s->id == 0x11) {
                if (s->f10 <= 100) {
                    MapCtx *ctx = (MapCtx *)fn_8015DFE0();
                    (void)fn_80158654();
                    if (s->f10 < 0)
                        tx = *(void **)((char *)ctx + 0x810);
                    else if ((unsigned int)s->f10 < *(unsigned int *)((char *)ctx + 0x910))
                        tx = *(void **)((char *)ctx + 0x810 + s->f10 * 4);
                    else
                        tx = *(void **)((char *)ctx + 0x810);
                    do_event(ev, tx, 1, lbl_8055DA70);
                } else {
                    tx = ((void **)lbl_804AC768)[s->f10 - 100];
                    do_event(ev, tx, 1, lbl_8055DA70);
                }
            } else {
                for (k = 0; k < 0x32; k++)
                    tbl2[k] = ((MapEnt *)lbl_804AC890)[k];
                for (k = 0; k < 0x32; k++) {
                    if (tbl2[k].key == s->f10) {
                        do_event(ev, tbl2[k].val, 1, lbl_8055DA70);
                        break;
                    }
                }
            }
        }
    }
    if (f28) {
        GetPos(mob, &p);
        GetPos(ev, &p);
    }
}
