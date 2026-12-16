// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec3;

typedef struct Obj80151144 {
    char pad0[4];
    void *v4;                /* 0x04 */
    char pad8[0x74];         /* 0x08..0x7b, payload 0x08..0x10 */
    char pad7c[0xc];         /* 0x7c */
    int state88;             /* 0x88 */
    char pad8c[8];           /* 0x8c */
    int cnt94;
    char pad98[0x10];
    void *perm;
    void *vac;
} Obj80151144;

typedef struct VT151144 {
    char pad[0x18];
    int (*f18)(void *);
    char pad1c[0x10];
    void (*f2c)(void *, void *);
    void (*f30)(void *, void *);
} VT151144;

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
        if (fn_8015254C(self) == 2) {
            self->state88 = 4;
            self->cnt94 = fn_80072160(lbl_804D846C, lbl_8055A98C);
        } else if (fn_8015254C(self) == 3) {
            float tmp[3];
            void *o = self->v4;
            VT151144 *vt = *(VT151144 **)o;
            vt->f30(o, tmp);
            {
                void *o2 = self->v4;
                VT151144 *vt2 = *(VT151144 **)o2;
                int k = vt2->f18(o2);
                if (fn_8010B864(tmp, self + 1, (void *)k)) {
                    float stk[3];
                    fn_80149E58(p);
                    stk[0] = ((float *)(self + 1))[0];
                    stk[1] = ((float *)(self + 1))[1];
                    stk[2] = ((float *)(self + 1))[2];
                    if (self->v4 != 0) {
                        void *o3 = self->v4;
                        VT151144 *vt3 = *(VT151144 **)o3;
                        vt3->f2c(o3, stk);
                    }
                    if (fn_8014A7C0(p) == 1) {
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
            fn_80151444(self, self + 1);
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
        if (fn_8014F884(self, ((float *)(self + 1))[3], ((float *)(self + 1))[8])) {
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
            float stk[3];
            void *o = self->v4;
            stk[0] = ((float *)(self + 1))[0];
            stk[1] = ((float *)(self + 1))[1];
            stk[2] = ((float *)(self + 1))[2];
            if (o != 0) {
                VT151144 *vt = *(VT151144 **)o;
                vt->f2c(o, stk);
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
        self->cnt94--;
        if (p == 0 || fn_80148CFC(p) == 0) {
            self->cnt94 = 0;
        }
        if (self->cnt94 < 1) {
            self->state88 = 2;
        }
        break;
    }
    if (ret != 0) {
        fn_8014F48C(self);
    }
    return ret;
}
