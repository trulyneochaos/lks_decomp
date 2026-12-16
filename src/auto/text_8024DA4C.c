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
