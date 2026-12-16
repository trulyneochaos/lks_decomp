// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec3;

typedef struct Obj80151144 {
    char pad0[4];            /* 0x00 */
    void *v4;                /* 0x04 */
    unsigned int pos[3];     /* 0x08 */
    char pad14[0x68];        /* 0x14 */
    char pad7c[0xc];         /* 0x7c */
    int state88;             /* 0x88 */
    char pad8c[8];           /* 0x8c */
    int cnt94;               /* 0x94 */
    char pad98[0x10];        /* 0x98 */
    void *perm;              /* 0xa8 */
    void *vac;               /* 0xac */
} Obj80151144;

typedef struct VT151144 VT151144;
struct VT151144 {
    int (*f18)(void *);
    void (*f2c)(void *, void *);
    void (*f30)(void *, void *);
};

typedef struct VObj151144 {
    VT151144 *vt;   /* vtable pointer is already biased to the method area */
} VObj151144;

static inline int vt18(void *o) { return ((VObj151144 *)o)->vt->f18(o); }
static inline void vt2c(void *o, void *a) { ((VObj151144 *)o)->vt->f2c(o, a); }
static inline void vt30(void *o, void *a) { ((VObj151144 *)o)->vt->f30(o, a); }

extern void fn_8014F390(void *);
extern int fn_8015254C(void *);
extern int fn_80072160(char *, float);
extern int fn_8010B864(void *, void *, void *);
extern void fn_80149E58(void *);
extern int fn_8014A7C0(void *);
extern void fn_8015288C(void *);
extern void fn_8014F48C(void *);
extern void fn_80152840(void *);
extern int fn_80151DB0(void *);
extern void fn_80151444(void *, void *);
extern int fn_8014F884(void *, float, float);
extern int fn_80148CFC(void *);
extern void fn_8004C018(void *);
extern char lbl_804D846C[];
extern const float lbl_8055A98C;
extern const float lbl_80555AEC;
int fn_80151144(Obj80151144 *self)
{
    int ret = 0;
    void *p;

    fn_8014F390(self);
    p = self->vac;
    switch (self->state88) {
    case 1:
        if ((unsigned int)fn_8015254C(self) == 2) {
            self->state88 = 4;
            self->cnt94 = fn_80072160(lbl_804D846C, lbl_8055A98C);
        } else if ((unsigned int)fn_8015254C(self) == 3) {
            float tmp[3];
            void *o = self->v4;
            (*(void (**)(void *, float *))(*(char **)o + 0x30))(o, tmp);
            {
                int kk;
                o = self->v4;
                kk = (*(int (**)(void *))(*(char **)o + 0x18))(o);
                if (fn_8010B864(tmp, &self->pos[0], (void *)kk)) {
                    unsigned int stk[3];
                    fn_80149E58(p);
                    stk[0] = self->pos[0];
                    stk[1] = self->pos[1];
                    stk[2] = self->pos[2];
                    if (self->v4 != 0) {
                        (*(void (**)(void *, void *))(*(char **)self->v4 + 0x2c))(self->v4, stk);
                    }
                    if ((unsigned int)fn_8014A7C0(p) == 1) {
                        fn_8015288C(p);
                    }
                    fn_8014F48C(self);
                    fn_80152840(self);
                    ret = 1;
                }
            }
        }
        break;
    case 2:
        if (fn_80151DB0(self) == 1) {
            ret = 1;
        } else if (fn_80151DB0(self) == 2) {
            fn_80151444(self, &self->pos[0]);
        }
        break;
    case 4:
        self->cnt94 = fn_80072160(lbl_804D846C, lbl_80555AEC);
        self->state88 = 5;
        break;
    case 5:
        if (fn_80151DB0(self) == 3) {
            ret = 1;
        }
        break;
    case 6:
        if (fn_8014F884(self, *(float *)&self->pos[3], *(float *)&self->pos[8])) {
            ret = 1;
        }
        break;
    case 3:
        if (p != 0 && fn_80148CFC(p) == 0) {
            self->cnt94 = 0;
        }
        if (--self->cnt94 < 2) {
            fn_8014F48C(self);
            fn_80152840(self);
            ret = 1;
        }
        break;
    case 7:
        {
            unsigned int stk[3];
            void *o = self->v4;
            stk[0] = self->pos[0];
            stk[1] = self->pos[1];
            stk[2] = self->pos[2];
            if (o != 0) {
                (*(void (**)(void *, void *))(*(char **)o + 0x2c))(o, stk);
            }
        }
        if (self->perm != 0) {
            fn_8004C018(self->perm);
        }
        fn_8014F48C(self);
        fn_80152840(self);
        ret = 1;
        break;
    case 0:
        --self->cnt94;
        if (p != 0 && fn_80148CFC(p) != 0) {
            break;
        }
        self->cnt94 = 0;
        break;
    }
    if (ret != 0) {
        fn_8014F48C(self);
    }
    return ret;
}
