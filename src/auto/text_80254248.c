// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_800AEE70(void);
extern char *fn_800B3E78(void *, unsigned int);
extern int fn_800ECDB4(void *, float);
extern float fn_800ECE24(void *, void *);
extern int fn_800ED1DC(void *, void *);
extern void fn_80085084(void *, float);
extern int fn_80114D54(char *);
extern int fn_80113614(char *);
extern int fn_801227F8(void **);
extern int fn_8012280C(int *, int);
extern unsigned char fn_802313C4(void *);
extern unsigned int fn_80231438(void *);
extern unsigned short fn_8023146C(void *);
extern int fn_80231BAC(unsigned short);
extern int fn_80231BD4(unsigned short);
extern void fn_80259928(char *);
extern void fn_80259B6C(char *);
extern int fn_802ED91C(void *);
extern int fn_802ED934(void *);
extern void fn_802EDA24(void *);
extern void fn_80344094(float *, char *);
extern float fn_803440F4(char *);
extern unsigned short fn_8034616C(void *);
extern void fn_80346198(void *, int);
extern float lbl_80556330;
extern float lbl_80556334;
extern float lbl_8055CB14;
extern float lbl_8055CB18;
extern float lbl_8055CB1C;
extern float lbl_8055CB20;
extern float lbl_8055CB74;
extern float lbl_8055CB7C;
extern double lbl_8055CBB8;
extern double cos(double);
typedef struct { float x, y, z; } Vec3;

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

    if (*(int *)(o + 0x5ec) == 0) {
        return 0;
    }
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
    return 0;
}

static inline void set_state(char *o, unsigned short v)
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
    if (*(int *)(o + 0x5ec) != 0) {
        int (*fp)(void *) = *(int (**)(void *))((char *)*(int **)(o + 0xc) + 0x98);
        if (fp(o + 0xc) == 0 && fn_801227F8((void **)(o + 0x38)) != 0) {
            set_state(o, v);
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

static inline void send_state(char *o, int v)
{
    fn_80346198(o + 0x5d8, v);
}

extern "C" void fn_80254248(char *self)
{
    float f31;
    float f[3];

    switch ((unsigned short)fn_8034616C(self + 0x5d8)) {
    case 8:
        fn_80259B6C(self);
        break;
    case 9:
        if (fn_802ED91C(self + 0x294)) {
            if (((*(unsigned int *)(self + 0x214)) + 0x10000) & 0xffff) {
                if (has_valid(self)) {
                    f31 = fn_803440F4(self);
                } else {
                    f31 = *(float *)(self + 0x654);
                }
                if (has_valid(self)) {
                    fn_80344094(f, self);
                } else {
                    f[0] = *(float *)(self + 0x50c);
                    f[1] = *(float *)(self + 0x510);
                    f[2] = *(float *)(self + 0x514);
                }
                if (fn_800ED1DC(self + 0x4b4, f)) {
                    if (fn_80231BD4(*(unsigned short *)(self + 0x658))) {
                        send_state(self, 0x27);
                    } else {
                        switch (fn_802313C4(self + 0x5ec)) {
                        case 0:
                            send_state(self, 0xa);
                            break;
                        case 1:
                            send_state(self, 8);
                            break;
                        }
                    }
                    *(unsigned char *)(self + 0xa48) = 0;
                }
            }
        }
        break;
    case 10:
        if (fn_802ED934(self + 0x604)) {
            fn_802EDA24(self + 0x5f8);
        }
        if (fn_80231BD4(*(unsigned short *)(self + 0x658))) {
            float d[3];
            d[0] = *(float *)(self + 0x4b4);
            d[1] = *(float *)(self + 0x4b8);
            d[2] = *(float *)(self + 0x4bc);
            fn_800ECDB4(self + 0x5f8, *(float *)(self + 0xa44));
            f[0] = d[0] + *(float *)(self + 0x5f8);
            f[1] = d[1] + *(float *)(self + 0x5fc);
            f[2] = d[2] + *(float *)(self + 0x600);
            *(float *)(self + 0x3c8) = f[0];
            *(float *)(self + 0x3cc) = f[1];
            *(float *)(self + 0x3d0) = f[2];
            if (*(float *)(self + 0x2a8) * (float)fn_80231438(self + 0x5ec) * *(float *)(self + 0x4c4) * *(float *)(self + 0x6ac) >= lbl_8055CB7C) {
                *(unsigned char *)(self + 0x3c4) = 1;
                *(float *)(self + 0x4c4) = fn_800ECE24(self + 0x4b4, f);
            }
        }
        if (fn_802ED91C(self + 0x5f8)) {
            send_state(self, 0xb);
        }
        break;
    case 11:
        if (*(int *)(self + 0x6b4) == 1) {
            send_state(self, 0x14);
        }
        break;
    case 12: {
        float a = 1.0f - *(float *)(self + 0x298) / *(float *)(self + 0x294);
        f31 = lbl_8055CB1C * (lbl_80556334 - lbl_80556330 + a * (lbl_80556334 - lbl_80556330) + lbl_80556330) * 0.5f;
        f31 = f31 * (lbl_8055CB20 - lbl_8055CB20 * cos(lbl_8055CB74 * a)) + lbl_8055CB18;
        *(float *)(self + 0x868) = f31;
        *(float *)(self + 0x86c) = f31;
        *(float *)(self + 0x870) = f31;
        if (fn_802ED91C(self + 0x294)) {
            send_state(self, 0xb);
        }
        break;
    }
    case 13:
        if (fn_80114D54(self)) {
            send_state(self, 6);
        }
        if (fn_802ED934(self + 0x604)) {
            fn_802EDA24(self + 0x5f8);
        }
        if (!fn_802ED91C(self + 0x5f8)) {
            fn_80085084(self, lbl_8055CB14);
            {
                void *c = (void *)((void *(*)(char *))(*(void ***)self)[0x50 / 4])(self);
                ((void (*)(char *, void *, int))(*(void ***)self)[0x38 / 4])(self, c, 0);
            }
        }
        break;
    case 14:
        handle_state(self, 0xe);
        break;
    case 15:
        fn_80259928(self);
        break;
    default:
        break;
    }
}
