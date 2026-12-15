// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef void (*Fn0)(void);
typedef struct { Fn0 *vt; } Obj;

extern void *fn_8014B214(void *a, int b);
extern void *fn_8014B3D0(void *a, void *b);
extern short *fn_8014DC04(void *a);
extern int fn_8014DC10(void *a);
extern int fn_80148B60(void *a, int b);
extern int fn_8014BFB4(void *a, float *p1, float *p2, void *b, int c);
extern void fn_80149B48(void *a, int id);
extern float fn_8007235C(float x);
extern void fn_80059BA8(float *out, void *a, void *b);
extern void fn_8004BDB4(float *out, void *a);
extern float Atan2FIdx__Q24nw4r4mathFff(float a, float b);
extern float fn_800A8D58(float x);
extern float lbl_80555AC8;
extern float lbl_80555ACC;
extern float lbl_8055A958;
extern float lbl_8055A95C;
void fn_8014BC88(void *a, void *b)
{
    float f31;
    char *p;
    void *q;
    void *n;
    void *r;
    float f0, f1;
    short *ids;
    int m, i;
    float v;
    float f;

    f31 = lbl_80555AC8 * lbl_80555AC8;
    p = (char *)&f31;
    *(float *)(p + 4) = lbl_80555ACC;
    *(float *)(p + 8) = f31;
    n = fn_8014B214(a, 0);
    q = fn_8014B3D0(a, b);
    ids = fn_8014DC04(q);
    m = fn_8014DC10(q);
    {
        char buf[0x40];
        char buf2[0x40];
        void *v1 = *(void **)((char *)n + 0x28);
        ((void(*)(void *, void *))(*(void ***)v1)[0x30/4])(v1, buf);
        v1 = *(void **)((char *)n + 0x28);
        ((void(*)(void *, void *))(*(void ***)v1)[0x3c/4])(v1, buf2);
        (void)buf2;
    }
    f31 = fn_8007235C(*(float *)((char *)&f1 + 0));
    v = lbl_8055A958;
    f0 = lbl_8055A95C;
    i = 0;
    {
        int idx = 0;
        while (i < m) {
            int id = ids[idx];
            short *ent = ids + idx;
            void *e = fn_8014B214(a, id);
            if (e != 0 && fn_80148B60(e, 2) != 0) {
                void *v1 = *(void **)((char *)e + 0x28);
                int x = ((int(*)(void *))(*(void ***)v1)[0x10/4])(v1);
                int k = fn_8014BFB4(a, &f1, &f0, b, x);
                (void)k;
                if (*(float *)((char *)ent + 4) > f1) {
                    void *v2 = *(void **)((char *)e + 0x28);
                    ((void(*)(void *, void *))(*(void ***)v2)[0x30/4])(v2, p);
                    {
                        char tmp[0x18], tmp2[0x18];
                        (void)tmp; (void)tmp2;
                    }
                    f = Atan2FIdx__Q24nw4r4mathFff(0.0f, 0.0f);
                    f = fn_8007235C(v * f);
                    f = fn_8007235C(f31 - f);
                    f = fn_800A8D58(f0 * f);
                    if (!(f < f0)) {
                        fn_80149B48(n, *(short *)ent);
                    }
                }
                if (k != 0) {
                    f1 = lbl_80555AC8 * lbl_80555AC8;
                    f0 = lbl_80555ACC;
                }
            }
            i++;
            idx += 3;
        }
    }
}

