// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    int id;
    int kind;
    int *slot;
} Arg80202764;
typedef struct { const char *entry[4]; } Tbl80202764;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int __fpclassifyf(float);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern float PSVECSquareDistance(const float *, const float *);
extern const float lbl_8055C040;
extern const float lbl_8055C044;
extern const float lbl_8055C00C;
#define lbl_8055C040 (*(volatile float *)&lbl_8055C040)
extern const char *lbl_80473A48[4];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern char lbl_805575DC[];
extern const char lbl_80473AA8[];
extern const char lbl_80498F76[];
extern const char lbl_80498F60[];
extern const char lbl_804972A4[];
extern const char lbl_80497281[];
extern void (*lbl_805575D8)(void *, const char *);
extern int lbl_80557568;
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *, int);
extern void *fn_800B4634(void *, int);
extern void fn_800EC8F4(void *, float *);
extern void *fn_8005631C(void *, int);
#define SQRT(f) nw4r4mathSqrt(f)
static inline float nw4r4mathSqrt(float f)
{
    if (!(f > lbl_8055C00C))
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    if (!(f > lbl_8055C00C))
        return lbl_8055C00C;
    return f * FrSqrt__Q24nw4r4mathFf(f);
}
#pragma opt_common_subs off
int fn_80202764(Arg80202764 *self)
{
    float thr;
    int id;
    char buf[0x40];
    float cur[3];
    float tmp[3];
    void *obj;
    void *base;
    int i;
    float d;
    struct S80202764 { const char *entry[4]; };
    struct S80202764 tbl2;

    thr = lbl_8055C040;
    if (self->type == 0) {
        id = self->id;
    } else {
        tbl2 = *(struct S80202764 *)lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, tbl2.entry[self->type], tbl2.entry[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    obj = fn_800B3E98(fn_800AEE70(), id);
    if (obj == 0) {
        OSReport(lbl_80473AA8, id);
    } else if (*(int *)((char *)obj + 0x10) != 0) {
        ((void (*)(void *, float *))(*(void ***)obj)[6])(obj, cur);
        base = fn_800AEE70();
        for (i = 0; i < 0x1e; i++) {
            void *e = fn_800B4634(base, i);
            if (e != 0 && *(int *)((char *)e + 0x288) != 0) {
                fn_800EC8F4(e, tmp);
                d = PSVECSquareDistance(cur, tmp);
                if (d == 0.0f) {
                    d = 0.0f;
                } else if (d < 0.0f) {
                    OSReport(lbl_80498F76);
                    d = 0.0f;
                } else if (__fpclassifyf(d) == 1) {
                    OSReport(lbl_80498F60);
                    d = 0.0f;
                } else {
                    if (d <= 0.0f)
                        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
                    if (d < 0.0f)
                        d = 0.0f;
                    else
                        d = d * FrSqrt__Q24nw4r4mathFf(d);
                }
                if (d < 1.9f) {
                    if (self->kind == 3 && self->slot != 0) {
                        if (self->slot[0] == 0) {
                            self->slot[1] = -1;
                        }
                        return 1;
                    }
                }
            }
        }
        {
            void *o = fn_8005631C(&lbl_80557568, 1);
            ((void (*)(void *, float *))(*(void ***)o)[6])(o, tmp);
            d = PSVECSquareDistance(cur, tmp);
            if (d == 0.0f) {
                d = 0.0f;
            } else if (d < 0.0f) {
                OSReport(lbl_80498F76);
                d = 0.0f;
            } else if (__fpclassifyf(d) == 1) {
                OSReport(lbl_80498F60);
                d = 0.0f;
            } else {
                if (d <= 0.0f)
                    Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
                if (d < 0.0f)
                    d = 0.0f;
                else
                    d = d * FrSqrt__Q24nw4r4mathFf(d);
            }
            if (d < thr) {
                if (self->kind == 3 && self->slot != 0) {
                    if (self->slot[0] == 0) {
                        self->slot[1] = -1;
                    }
                    return 1;
                }
            }
        }
    }
    if (self->kind == 3 && self->slot != 0) {
        if (self->slot[0] == 0) {
            self->slot[1] = 0;
        }
        return 1;
    }
    return 0;
}
