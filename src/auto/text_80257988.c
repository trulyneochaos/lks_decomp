// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800AEE70(void);
extern char *fn_800B3E78(void *, int);
extern char *fn_800B3E98(void *, int);
extern char *fn_800B4654(void *, int);
extern void fn_800EC8F4(void *, float *);
extern float fn_800ECE24(float *, float *, float);
extern void fn_800ED35C(float *, char *, float, float);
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
