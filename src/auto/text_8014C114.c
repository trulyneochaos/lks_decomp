// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z, w; } Vec4;
typedef struct { float w; int id; } Entry;
typedef struct { unsigned short count; Entry e[0xc4]; } Holder;
extern char *fn_8014DC04();
extern void fn_80059BA8(void *, void *, void *);
extern void fn_8004BDB4(void *, void *);

extern void *lbl_80557800;
extern float lbl_8055A958;
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, int);
extern void *fn_8014E8E0(void *, short);
extern short fn_8014D6A0(void *);
extern int fn_8014DC10(void *);
extern void fn_80059BA8(void *, void *, void *);
extern void fn_8004BDB4(void *, void *);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern float fn_8007235C(float);
extern float fn_800A8D58(float);
extern void fn_80134E88(void *, int, void *, int);
extern void fn_8009FE58(void);
extern void dtor_800566D4(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void __destroy_arr(void *, void *, int, int);
extern unsigned short fn_800A04B0(unsigned short *, void *, int, float);
extern void *fn_8009FEA4(void *);
extern int fn_8004B504(void *);
int fn_8014C114(void *a, short b, void *c, float f1, float f2)
{
    Holder holder;
    char *ents;
    int m, n;
    unsigned int i;
    void *o;
    float f29, f28, f27, f31, ang, d;
    int id;
    short v1, v2, v3;

    o = fn_80153EB4(fn_8015371C(), b);
    ((void (*)(void *, void *))((void **)(*(void **)o))[0xc])(o, &ents);
    ((void (*)(void *, void *))((void **)(*(void **)o))[0xf])(o, &m);
    f29 = fn_8007235C(*(float *)(&m + 1));
    m = fn_8014D6A0(fn_8014E8E0(lbl_80557800, ((int (*)(void *))((void **)(*(void **)o))[0xa])(o)));
    ents = fn_8014DC04(fn_80153EB4(fn_8015371C(), b));
    holder.count = 0;
    __construct_array(&holder.e[0], fn_8009FE58, dtor_800566D4, 8, 0xc4);
    n = fn_800A04B0(&holder.count, c, 2, f1);
    f28 = f1 * f1;
    for (i = 0; i < (unsigned int)n; i++) {
        Entry *e = (holder.count <= i) ? 0 : &holder.e[i];
        if (!(*(float *)((char *)e + 4) <= f28))
            continue;
        o = fn_80153EB4(fn_8015371C(), e->id);
        ((void (*)(void *, void *, void *))((void **)(*(void **)o))[0xc])(o, &m, &d);
        fn_80059BA8(&n, &m, &ents);
        fn_8004BDB4(&m, &n);
        ang = fn_8007235C(Atan2FIdx__Q24nw4r4mathFff(*(float *)((char *)&n + 0x10), *(float *)&d));
        ang = fn_8007235C(f29 - ang);
        f31 = fn_800A8D58(f2);
        d = fn_800A8D58(ang);
        if (!(d < f31))
            continue;
        if (fn_8014E8E0(lbl_80557800, ((int (*)(void *))((void **)(*(void **)o))[0xa])(o)) == 0)
            continue;
        if (fn_8014D6A0(0) != m)
            continue;
        v1 = ((short (*)(void *))((void **)(*(void **)o))[4])(o);
        v2 = 0;
        v3 = 0;
        fn_80134E88(a, 0x11, &v2, 0);
    }
    __destroy_arr(&holder.e[0], dtor_800566D4, 8, 0xc4);
    return 0;
}
