// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z, w; } Vec4;
typedef struct { float w; int id; } Entry;
typedef struct { unsigned short count; Entry e[0xc4]; } Holder;

extern void *lbl_80557800;
extern float lbl_8055A958;
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, int);
extern void *fn_8014E8E0(void *, short);
extern short fn_8014D6A0(void *);
extern void *fn_8009FEA4(void *);
extern int fn_8004B504(void *);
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
typedef struct VObj8014C368 {
    void *vt;
} VObj8014C368;
typedef struct VObj8014C368Vt {
    void (*v0)(VObj8014C368 *); void (*v04)(VObj8014C368 *); void (*v08)(VObj8014C368 *);
    void (*v0C)(VObj8014C368 *); void (*v10)(VObj8014C368 *); void (*v14)(VObj8014C368 *);
    void (*v18)(VObj8014C368 *, void *); void (*v1C)(VObj8014C368 *); void (*v20)(VObj8014C368 *);
    void (*v24)(VObj8014C368 *); int (*v28)(VObj8014C368 *); void (*v2C)(VObj8014C368 *);
    int (*v30)(VObj8014C368 *, void *); void (*v34)(VObj8014C368 *); void (*v38)(VObj8014C368 *);
    int (*v3C)(VObj8014C368 *, void *);
} VObj8014C368Vt;
extern VObj8014C368Vt vt_8014C368;
void fn_8014C368(int a, short b, int c, int limit, float f1, float f2)
{
    Holder holder;
    Vec4 pos;
    Vec4 ang;
    Vec4 dir;
    short v[4];
    void *m0;
    void *m;
    void *o;
    void *o2;
    short id;
    short n;
    int i;
    int count;
    float f29, f28, f30, f31, angv;

    m0 = fn_8015371C();
    o = fn_80153EB4(m0, b);
    ((void (*)(void *, char *))((void **)(*(void **)o))[0xc])(o, (char *)&pos);
    ((void (*)(void *, char *))((void **)(*(void **)o))[0xf])(o, (char *)&ang);
    f29 = fn_8007235C(pos.w);
    m = fn_8014E8E0(lbl_80557800, ((int (*)(void *))((void **)(*(void **)o))[0xa])(o));
    id = fn_8014D6A0(m);
    n = fn_8014D6A0(lbl_80557800);
    holder.count = 0;
    __construct_array(&holder.e[0], (void *)fn_8009FE58, (void *)dtor_800566D4, 8, 0xc4);
    count = fn_800A04B0(&holder.count, (char *)&pos, 2, f1);
    f30 = lbl_8055A958;
    i = 0;
    for (; (unsigned int)i < (unsigned int)count; i++) {
        if (holder.count > (unsigned short)i)
            continue;
        o = fn_8009FEA4((void *)0);
        if ((short)b == fn_8004B504(o))
            continue;
        o2 = fn_80153EB4(m0, fn_8004B504(o));
        if ((short)b == fn_8004B504(o2))
            continue;
        ((void (*)(void *, char *))((void **)(*(void **)o))[0x6])(o, (char *)&dir);
        fn_80059BA8((char *)&pos, (char *)&dir, (char *)&ang);
        fn_8004BDB4((char *)&ang, (char *)&pos);
        angv = fn_8007235C(f30 * Atan2FIdx__Q24nw4r4mathFff(ang.x, ang.y));
        angv = fn_8007235C(f29 - angv);
        f28 = fn_800A8D58(f2);
        f31 = fn_800A8D58(angv);
        if (!(f28 < f31))
            continue;
        m = fn_8014E8E0(lbl_80557800, ((int (*)(void *))((void **)(*(void **)o))[0xa])(o));
        if (m == 0)
            continue;
        if (fn_8014D6A0(m) != id)
            continue;
        o2 = fn_80153EB4(m0, ((short (*)(void *))((void **)(*(void **)o))[0x10 / 4])(o));
        v[0] = 0;
        v[1] = ((short (*)(void *))((void **)(*(void **)o2))[0x10 / 4])(o2);
        v[2] = 0;
        v[3] = 0;
        fn_80134E88((void *)a, 0x11, v, 0);
        if (limit <= 0)
            continue;
        count++;
        if (limit <= count)
            break;
    }
    __destroy_arr(&holder.e[0], (void *)dtor_800566D4, 8, 0xc4);
}
