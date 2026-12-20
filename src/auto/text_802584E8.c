// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800AEE70(void);
extern char *fn_800B3E78(void *, int);
extern char *fn_800B4654(void *, int);
extern float fn_800ECE24(void *, void *, float);
extern int fn_800ED1DC(void *, void *);
extern int fn_8011F768(void *, int);
extern int fn_801227F8(void **);
extern int fn_8012280C(int *, int);
extern int fn_80113614(char *);
extern int fn_80231BAC(unsigned short);
extern int fn_80231408(void *);
extern unsigned int fn_80231438(void *);
extern unsigned short fn_8023146C(void *);
extern int fn_8026380C(char *, float);
extern int fn_802ED91C(char *);
extern void fn_80346198(void *, int);
extern float lbl_8055CB14;
extern float lbl_8055CB7C;
extern float lbl_8055CB84;
extern double lbl_8055CBB8;

#pragma cplusplus on
#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct VObj {
    V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g) V10(h) V10(i) V10(j)
    V10(k) V10(l) V10(m) V10(n)
    virtual void o0();
    virtual unsigned short slot();
};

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
                a = ((VObj *)o)->slot();
                if (a == ((VObj *)p)->slot() && fn_80231BAC(*(unsigned short *)(p + 0x658)) != 0) {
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

static inline void handle_state(char *o, unsigned short v)
{
    int *handle;

    if (*(int *)(o + 0x5ec) != 0) {
        int (*fp)(void *) = *(int (**)(void *))((char *)*(int **)(o + 0xc) + 0x98);
        if (fp(o + 0xc) == 0 && fn_801227F8((void **)(o + 0x38)) != 0) {
            *(unsigned short *)(o + 0x5f0) = v;
            if (o == 0) {
                return;
            }
            handle = (int *)(o + 0xc);
            fn_80113614(o);
            fn_8012280C((int *)(o + 0x38), (int)&handle);
        }
    }
}

static inline int has_handle(char *o)
{
    if (*(int *)(o + 0x5ec) == 0) return 0;
    if ((*(int (*)(void *))((char *)*(int **)(o + 0xc) + 0x98))(o + 0xc) != 0) return 0;
    if (fn_801227F8((void **)(o + 0x38)) == 0) return 0;
    return 1;
}

static inline void clear_lock(char *o, int v)
{
    *(unsigned char *)(o + 0x570) = 0;
    *(int *)(o + 0x248) = -1;
    fn_80346198(o + 0x5d8, v);
}

static inline int bg_check(char *o)
{
    if (fn_800B4654(fn_800AEE70(), *(int *)(o + 0x214)) != 0) {
        return fn_80231408(o + 0x5ec) != 0;
    }
    return 0;
}

static inline void update_actor(char *o)
{
    if (bg_check(o)) {
        fn_8011F768(o + 0x18, *(int *)(o + 0x18));
    } else {
        clear_lock(o, 0x12);
    }
}

static inline void update_actor_only(char *o)
{
    if (bg_check(o)) {
        fn_8011F768(o + 0x18, *(int *)(o + 0x18));
    } else {
        clear_lock(o, 0x12);
    }
}

static inline float to_float(unsigned int v)
{
    volatile unsigned int tmp[2];

    tmp[0] = v;
    tmp[1] = 0x43300000;
    return (float)(*(volatile double *)tmp - lbl_8055CBB8);
}

static inline void state10(char *self)
{
    int *handle;

    if (has_handle(self)) {
        *(unsigned short *)(self + 0x5f0) = 0x10;
        if (self != 0) {
            handle = (int *)(self + 0xc);
            fn_80113614(self);
            fn_8012280C((int *)(self + 0x38), (int)&handle);
        }
    }
}

#pragma cplusplus on
extern "C" void fn_802584E8(char *self)
{
    float f31;
    int n;
    float k;

    f31 = (lbl_8055CB84 * *(float *)(self + 0x2a0)) * *(float *)(self + 0x6ac);
#ifndef __MWERKS__
    extern unsigned int __cntlzw(unsigned int);
#endif
    n = __cntlzw(fn_80231438(self + 0x5ec)) >> 5;
    k = (lbl_8055CB84 * *(float *)(self + 0x2a8)) * to_float(n);
    *(float *)(self + 0x3c8) = *(float *)(self + 0x638);
    *(float *)(self + 0x3cc) = *(float *)(self + 0x63c);
    *(float *)(self + 0x3d0) = *(float *)(self + 0x640);
    if ((k * *(float *)(self + 0x6ac)) >= lbl_8055CB7C) {
        *(unsigned char *)(self + 0x3c4) = 1;
        *(float *)(self + 0x4c4) = fn_800ECE24(self + 0x4b4, self + 0x638, *(float *)(self + 0x4c4));
    }
    if (*(unsigned char *)(self + 0x71c) != 0) {
        handle_state(self, 0x16);
        *(unsigned char *)(self + 0x43c) = *(unsigned char *)(self + 0x3b4);
    } else {
        fn_8026380C(self, f31);
    }
    if (fn_802ED91C(self + 0x294) != 0) {
        if (*(unsigned char *)(self + 0x3b4) != 0 || *(unsigned char *)(self + 0x6b1) == 0) {
            if (bg_check(self)) {
                fn_8011F768(self + 0x18, *(int *)(self + 0x18));
            } else {
                clear_lock(self, 0x12);
            }
        } else {
            if (has_valid(self)) {
                fn_8011F768(self + 0x18, *(int *)(self + 0x18));
            } else {
                clear_lock(self, 9);
            }
            handle_state(self, 0x10);
        }
    }
    if (fn_800ED1DC(self + 0x4b4, self + 0x638) != 0) {
        return;
    }
    if (lbl_8055CB14 == f31) {
        if (bg_check(self)) {
            fn_8011F768(self + 0x18, *(int *)(self + 0x18));
        } else {
            clear_lock(self, 0x12);
        }
        handle_state(self, 0x10);
    }
}
