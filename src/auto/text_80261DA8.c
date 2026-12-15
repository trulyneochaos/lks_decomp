// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_800AEE70(void);
extern char *fn_800B3E78(void *, int);
extern int fn_80231BAC(unsigned short);
extern unsigned int fn_8023146C(void *);
extern void *fn_80343FE4(void *, char *);
extern float fn_80344044(char *);
extern void fn_800ED35C(char *, void *, float, float);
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
                unsigned int a = vc(o) & 0xffff;
                if (a == (vc(p) & 0xffff) && fn_80231BAC(*(unsigned short *)(p + 0x658)) != 0) {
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

extern "C" void fn_80261DA8(char *self, char *arg)
{
    int tmp[3];
    int *p;
    float f;
    if (has_valid(arg)) {
        fn_80343FE4(tmp, arg);
        p = tmp;
    } else {
        tmp[0] = *(int *)(arg + 0x644);
        tmp[1] = *(int *)(arg + 0x648);
        tmp[2] = *(int *)(arg + 0x64c);
        p = tmp;
    }
    if (has_valid(arg)) {
        f = fn_80344044(arg);
    } else {
        f = *(float *)(arg + 0x650);
        if (lbl_8055CB14 == f) {
            f = lbl_8055CB54;
        }
    }
    fn_800ED35C(self, p, f, lbl_8055CB14);
}
