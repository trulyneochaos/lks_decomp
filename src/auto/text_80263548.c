// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_800AEE70(void);
extern char *fn_800B3E78(void *, int);
extern void *fn_800B3E98(void *, void *);
extern void fn_800EC8F4(void *, void *);
extern int fn_80231BAC(unsigned short);
extern unsigned int fn_8023146C(void *);
extern void *fn_80343FE4(void *, char *);
extern float fn_80344044(char *);
extern void fn_800ED35C(void *, void *, float, float);
extern float lbl_8055CB14;
extern float lbl_8055CB54;

#pragma cplusplus on
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct VObj {
    V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j)
    V10(k) V10(l) V10(m) V10(n)
    virtual void o0();
    virtual unsigned short slot();
};

static inline unsigned short vc(char *o)
{
    return ((VObj *)o)->slot();
}

static inline int has_valid(char *o)
{
    char *found;
    unsigned int i;
    unsigned short r;
    unsigned short a;
    int ret;
    if (*(int *)(o + 0x5ec) == 0) {
        ret = 0;
    } else {
        found = 0;
        for (i = 0; i < 0x40; i++) {
            char *p = fn_800B3E78(fn_800AEE70(), i);
            if (p != 0) {
                a = vc(o) & 0xffff;
                if ((vc(p) & 0xffff) == a && fn_80231BAC(*(unsigned short *)(p + 0x658)) != 0) {
                    found = p;
                    break;
                }
            }
        }
        if (found != 0) {
            r = fn_8023146C(o + 0x5ec);
            return r != (unsigned short)0xffff;
        }
        ret = 0;
    }
    return ret;
}

extern "C" void fn_80263548(float *self, char *arg)
{
    float out[3];
    struct V3 { int a, b, c; } tmp;
    V3 *p;
    float f;
    void *r = fn_800B3E98(fn_800AEE70(), *(void **)(arg + 0x214));
    if (r != 0) {
        fn_800EC8F4(r, self);
        return;
    }
    if (has_valid(arg)) {
        fn_80343FE4(&tmp, arg);
        p = &tmp;
    } else {
        tmp = *(V3 *)(arg + 0x644);
        p = &tmp;
    }
    if (has_valid(arg)) {
        f = fn_80344044(arg);
    } else {
        float g = *(float *)(arg + 0x650);
        f = (lbl_8055CB14 == g) ? lbl_8055CB54 : g;
    }
    fn_800ED35C(out, p, f, lbl_8055CB14);
    self[0] = out[0];
    self[1] = out[1];
    self[2] = out[2];
}
