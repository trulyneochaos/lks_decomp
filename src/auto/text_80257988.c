// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800AEE70(void);
extern char *fn_800B3E78(void *, int);
extern char *fn_800B3E98(void *, int);
extern char *fn_800B4654(void *, int);
extern void fn_800EC8F4(void *, void *);
extern float fn_800ECE24(void *, void *, float);
extern void fn_800ED35C(void *, void *, float, float);
extern int fn_8011F490(char *);
extern int fn_801227F8(void **);
extern int fn_8012280C(int *, int);
extern int fn_80113614(char *);
extern int fn_80231BAC(unsigned short);
extern unsigned short fn_8023146C(void *);
extern void fn_80263D64(float *, char *, unsigned short);
extern float fn_802315C4(void *);
extern float fn_802315D0(void *);
extern float fn_80231624(void *);
extern float fn_80231618(void *);
extern float fn_8023160C(void *);
extern int fn_8025A70C(char *);
extern void fn_80265244(char *, float, float, float);
extern int fn_8026380C(char *);
extern int fn_802ED934(char *);
extern void fn_802EDA24(char *);
extern int fn_802ED91C(char *);
extern void fn_80343FE4(float *, char *);
extern float fn_80344044(char *);
extern void fn_80346198(void *, int);
extern float fn_80085084(float);
extern float lbl_8055CB14;
extern float lbl_8055CB54;
extern float lbl_8055CB7C;

#pragma cplusplus on
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct VObj {
    V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j)
    V10(k) V10(l) V10(m) V10(n)
    virtual void o0();
    virtual unsigned short slot();
};

static inline unsigned short vc0(unsigned short a, void *p)
{
    unsigned short b = ((VObj *)p)->slot();
    return a == b;
}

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

static inline int has_valid2(char *o)
{
    char *found;
    unsigned int i;
    unsigned short r;

    if (*(int *)(o + 0x5ec) == 0) {
        return 0;
    }
    found = 0;
    for (i = 0; i < 0x40; i++) {
        char *p = fn_800B3E78(fn_800AEE70(), i);
        if (p != 0 && vc(o) == vc(p) && fn_80231BAC(*(unsigned short *)(p + 0x658)) != 0) {
            found = p;
            break;
        }
    }
    if (found != 0) {
        r = fn_8023146C(o + 0x5ec);
        return r != (unsigned short)0xffff;
    }
    return 0;
}

static inline void set_state22(char *o, unsigned short v)
{
    int *handle;
    *(unsigned short *)(o + 0x5f0) = v;
    if (o != 0) {
        handle = (int *)(o + 0xc);
        fn_80113614(o);
        fn_8012280C((int *)(o + 0x38), (int)&handle);
    }
}

extern void fn_800EC8F4(float *, float *);
extern float fn_800ECE24(float *, float *, float);
extern void fn_80263D64(void *, char *, unsigned short);
extern void fn_80343FE4(void *, char *);
#pragma cplusplus on
extern "C" void fn_80257988(char *self)
{
    float v1[3];
    float v2[3];
    float f;
    int (*fp)(void *);
    void (*fp3)(void *, float, int);
    float d;
    float e;

    if (fn_800B3E98(fn_800AEE70(), *(int *)(self + 0x214)) != 0) {
        if (fn_800B3E98(fn_800AEE70(), *(int *)(self + 0x214)) != 0) {
            fn_800EC8F4(v1, v2);
        } else {
            if (has_valid(self)) {
                fn_80343FE4(v1, self);
            } else {
                *(int *)v1 = *(int *)(self + 0x644);
                *(int *)((char *)v1 + 4) = *(int *)(self + 0x648);
                *(int *)((char *)v1 + 8) = *(int *)(self + 0x64c);
            }
            if (has_valid(self)) {
                f = fn_80344044(self);
            } else {
                f = *(float *)(self + 0x650);
                if (lbl_8055CB14 == f) {
                    f = lbl_8055CB54;
                }
            }
            fn_800ED35C(v2, v1, f, lbl_8055CB14);
            *(float *)v1 = *(float *)v2;
            *(float *)((char *)v1 + 4) = *(float *)((char *)v2 + 4);
            *(float *)((char *)v1 + 8) = *(float *)((char *)v2 + 8);
        }
        if (fn_800B4654(fn_800AEE70(), *(int *)(self + 0x214)) == 0) {
        } else {
            if (*(unsigned int *)(*(int *)(self + 0x208)) != *(unsigned int *)(self + 0x18)) {
                return;
            }
            if (fn_8011F490(self) != 0) {
                return;
            }
        }
        fn_80263D64(v1, self, *(unsigned short *)(self + 0x5de));
        f = fn_802315C4(v1);
        d = *(float *)(self + 0x6ac) * f;
        *(float *)(self + 0x3c8) = v1[0];
        *(float *)(self + 0x3cc) = v1[1];
        f = *(float *)(self + 0x37c) * d;
        *(float *)(self + 0x3d0) = v1[2];
        if (f > lbl_8055CB7C) {
            *(unsigned char *)(self + 0x3c4) = 1;
        }
        *(float *)(self + 0x4c4) = fn_800ECE24((char *)self + 0x4b4, v1, *(float *)(self + 0x4c4));
        fn_80263D64(v1, self, *(unsigned short *)(self + 0x5de));
        e = fn_80231624(v1);
        d = fn_80231618(v1);
        f = fn_8023160C(v1);
        fn_80265244(self, d, e, f);
        *(int *)(self + 0x5e4) = fn_8025A70C(self);
        if (*(int *)(self + 0x5ec) != 0) {
            fp = *(int (**)(void *))((char *)*(int **)(self + 0xc) + 0x98);
            if (fp(self + 0xc) == 0 && fn_801227F8((void **)(self + 0x38)) != 0) {
                *(unsigned short *)(self + 0x5f0) = 0x14;
                if (self != 0) {
                    int *handle = (int *)(self + 0xc);
                    fn_80113614(self);
                    fn_8012280C((int *)(self + 0x38), (int)&handle);
                }
            }
        }
        fn_80263D64(v1, self, *(unsigned short *)(self + 0x5de));
        f = fn_802315D0(v1);
        d = *(float *)(self + 0x6ac) * f;
        if (*(unsigned char *)(self + 0x71c) != 0) {
            if (*(int *)(self + 0x5ec) != 0) {
                fp = *(int (**)(void *))((char *)*(int **)(self + 0xc) + 0x98);
                if (fp(self + 0xc) == 0 && fn_801227F8((void **)(self + 0x38)) != 0) {
                    *(unsigned short *)(self + 0x5f0) = 0x16;
                    if (self != 0) {
                        int *handle = (int *)(self + 0xc);
                        fn_80113614(self);
                        fn_8012280C((int *)(self + 0x38), (int)&handle);
                    }
                }
            }
            *(unsigned char *)(self + 0x43c) = *(unsigned char *)(self + 0x3b4);
        } else {
            fn_8026380C(self);
        }
        if (fn_802ED934(self + 0x604) != 0 && fn_802ED91C(self + 0x5f8) != 0) {
            fp = *(int (**)(void *))((char *)*(int **)self + 0x54);
            fn_80085084(lbl_8055CB14);
            fp = *(int (**)(void *))((char *)*(int **)self + 0x50);
            f = fp(self);
            fp3 = *(void (**)(void *, float, int))((char *)*(int **)self + 0x38);
            fp3(self, f, 0);
        }
        if (has_valid(self)) {
            fn_80346198(self + 0x5d8, 3);
        }
    }
}
