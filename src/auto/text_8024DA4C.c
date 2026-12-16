// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800AEE70(void);
extern char *fn_800B3E78(void *, int);
extern char *fn_800B3E98(void *, int);
extern void fn_800EC8F4(void *, float *);
extern int fn_8025A70C(char *p);
extern int fn_801227F8(void **handle);
extern int fn_8012280C(int *self, int v);
extern int fn_80113614(char *p);
extern int fn_80231BAC(unsigned short);
extern unsigned short fn_8023146C(void *);
extern int fn_80231630(void *);
extern float fn_80231528(void *);
extern void fn_80263D64(float *out, char *self, unsigned short v);
extern void fn_80343FE4(float *dst, char *self);
extern float fn_80344044(char *self);
extern void fn_80346198(void *, int);
extern float PSVECMag(const float *v);
extern int __cntlzw(unsigned int);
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
                a = vc(o);
                if (a == vc(p) && fn_80231BAC(*(unsigned short *)(p + 0x658)) != 0) {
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

#pragma cplusplus on
extern "C" void fn_8024DA4C(char *self)
{
    float f1[3];
    float f2[3];
    float f;
    float g;
    int ok;
    char *obj;
    int buf8[2], buf10[2], bufC[2];

    *(int *)(self + 0x5e4) = fn_8025A70C(self);
    if (*(int *)(self + 0x5ec) != 0) {
        int (*fp)(void *) = *(int (**)(void *))((char *)*(int **)(self + 0xc) + 0x98);
        if (fp(self + 0xc) == 0 && fn_801227F8((void **)(self + 0x38)) != 0) {
            *(unsigned short *)(self + 0x5f0) = 0x14;
            if (self != 0) {
                int *handle = (int *)(self + 0xc);
                fn_80113614(self);
                fn_8012280C((int *)(self + 0x38), (int)&handle);
            }
        }
    }
    obj = fn_800B3E98(fn_800AEE70(), *(int *)(self + 0x5e4));
    if (obj == 0) {
        return;
    }
    fn_800EC8F4(obj, f2);
    if (has_valid(self)) {
        fn_80343FE4(f1, self);
    } else {
        *(int *)f1 = *(int *)(self + 0x644);
        *(int *)((char *)f1 + 4) = *(int *)(self + 0x648);
        *(int *)((char *)f1 + 8) = *(int *)(self + 0x64c);
    }
    f1[0] = f1[0] - f2[0];
    f1[1] = f1[1] - f2[1];
    f1[2] = f1[2] - f2[2];
    f = PSVECMag(f1);
    fn_80263D64((float *)buf8, self, *(unsigned short *)(self + 0x5de));
    ok = 0;
    if (buf8[0] != 0) {
        if ((unsigned short)fn_80231630(buf8) == 3) {
            ok = 1;
        }
    }
    if (ok == 0) {
        fn_80263D64((float *)buf10, self, *(unsigned short *)(self + 0x5de));
        fn_80231528(buf10);
    }
    fn_80263D64((float *)bufC, self, *(unsigned short *)(self + 0x5de));
    if (has_valid(self)) {
        g = fn_80344044(self);
    } else {
        g = *(float *)(self + 0x650);
        if (lbl_8055CB14 == g) g = lbl_8055CB54;
    }
    fn_80231528(bufC);
    if (f < g + fn_80231528(bufC)) {
        fn_80346198(self + 0x5d8, 2);
    }
}
