// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_800AEE70(void);
extern char *fn_800B3E78(void *, unsigned int);
extern int fn_800ECDB4(void *, float *);
extern int fn_800ECE24(void *, float *);
extern int fn_800ED1DC(void *, float *);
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
extern float cos(float);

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

