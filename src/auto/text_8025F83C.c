// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern double lbl_8055CB30;

static inline float i32_to_float(int v, const double *base)
{
    union
    {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v ^ 0x80000000;
    return (float)c.d - lbl_8055CB30;
}

extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *base, int id);
extern void fn_800EC8F4(void *obj, float *out);
extern void *fn_800EC4AC(void *obj);
extern float PSVECSquareDistance(const float *a, const float *b);
extern void fn_80263D64(float *out, char *self, unsigned short v);
extern int fn_80231630(void *buf);
extern int fn_801217F0(void *p);
extern int fn_8012EDDC(void);
extern float lbl_8055CB14;
extern float lbl_8055CBDC;
extern float lbl_8055CBE0;
extern double lbl_8055CB30;
extern void *jumptable_804A8860[];
int fn_8025F83C(char *self, void **buf, int n)
{
    int i;
    void *obj;
    int *cur;
    float f0, f1;
    float vec[3];
    int buf8[2];
    int ok;

    if (n == 0) {
        return -1;
    }
    switch (*(unsigned char *)(self + 0x70b)) {
    case 0:
        f0 = lbl_8055CBDC;
        i = 0;
        cur = (int *)buf;
        for (; i < n; i++, cur++) {
            obj = fn_800B3E98(fn_800AEE70(), *cur);
            fn_800EC8F4(obj, vec);
            f1 = PSVECSquareDistance(vec, (float *)(self + 0x4b4));
            fn_80263D64((float *)&buf8, self, *(unsigned short *)(self + 0x5de));
            ok = 0;
            if (buf8[0] != 0) {
                if ((unsigned short)fn_80231630(&buf8) == 3) {
                    ok = 1;
                }
            }
            if (ok != 0) {
                if (*(int *)((char *)obj + 8) == 2) {
                    if ((unsigned int)*(int *)(self + 0x18) == (unsigned int)fn_801217F0(obj)) {
                        f1 += *(float *)(self + 0x65c) * *(float *)(self + 0x65c);
                    }
                }
            }
            obj = (void *)*cur;
            if (f0 > f1) {
                f0 = f1;
            }
        }
        break;
    case 1:
        f0 = lbl_8055CB14;
        i = 0;
        cur = (int *)buf;
        for (; i < n; i++, cur++) {
            obj = fn_800B3E98(fn_800AEE70(), *cur);
            fn_800EC8F4(obj, vec);
            f1 = PSVECSquareDistance(vec, (float *)(self + 0x4b4));
            obj = (void *)*cur;
            if (f0 < f1) {
                f0 = f1;
            }
        }
        break;
    case 2:
        f0 = lbl_8055CBE0;
        i = 0;
        cur = (int *)buf;
        for (; i < n; i++, cur++) {
            obj = fn_800B3E98(fn_800AEE70(), *cur);
            f1 = i32_to_float((*(int (**)(void))(*(char **)fn_800EC4AC(obj) + 0xd4))(), &lbl_8055CB30);
            obj = (void *)*cur;
            if (f0 > f1) {
                f0 = f1;
            }
        }
        break;
    case 3:
        f0 = lbl_8055CB14;
        i = 0;
        cur = (int *)buf;
        for (; i < n; i++, cur++) {
            obj = fn_800B3E98(fn_800AEE70(), *cur);
            f1 = i32_to_float((*(int (**)(void))(*(char **)fn_800EC4AC(obj) + 0xd4))(), &lbl_8055CB30);
            obj = (void *)*cur;
            if (f0 < f1) {
                f0 = f1;
            }
        }
        break;
    case 4:
        f0 = lbl_8055CBE0;
        i = 0;
        cur = (int *)buf;
        for (; i < n; i++, cur++) {
            obj = fn_800B3E98(fn_800AEE70(), *cur);
            f1 = (*(float (**)(void))(*(char **)fn_800EC4AC(obj) + 0xdc))();
            obj = (void *)*cur;
            if (f0 > f1) {
                f0 = f1;
            }
        }
        break;
    case 5:
        f0 = lbl_8055CB14;
        i = 0;
        cur = (int *)buf;
        for (; i < n; i++, cur++) {
            obj = fn_800B3E98(fn_800AEE70(), *cur);
            f1 = (*(float (**)(void))(*(char **)fn_800EC4AC(obj) + 0xdc))();
            obj = (void *)*cur;
            if (f0 < f1) {
                f0 = f1;
            }
        }
        break;
    default:
        obj = buf[fn_8012EDDC() % (unsigned int)n];
        if ((char *)obj + 1 == (char *)0xffff) {
            return -1;
        }
        return (int)obj;
    }
    return -1;
}
