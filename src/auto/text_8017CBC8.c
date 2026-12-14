// Code of main that had no source file yet: decomp.wtf gave it this one.
extern void OSReport(const char *, ...);

typedef struct A {
    int type;
    int *p;
} A;

extern void *fn_8016FEB0(void **self);
extern void fn_80099334(void);
extern void fn_80099528(void *);
extern unsigned long fn_8005FE94(void);
extern unsigned char fn_80181F7C(char *p, int i);
extern int fn_801703C8(A *a, int v);
extern float lbl_8055AF74;
extern char lbl_8046D53C[];

int fn_8017CBC8(A *a, int b)
{
    void *obj;
    int i;
    float v;
    int r;

    if (b > 2) {
        OSReport((char *)&lbl_8055AF74 - 0x2974 + 0xcb, b);
        return 0;
    }

    fn_80099334();
    v = *(float *)fn_8016FEB0((void **)((char *)a + 8));
    obj = fn_8016FEB0((void **)((char *)a + 12));
    fn_80099334();
    fn_80099528(obj);

    r = 0;
    i = (unsigned int)fn_80181F7C((char *)fn_8005FE94(), 0x28);

    if (lbl_8055AF74 == v) {
        if (i < v)
            r = 1;
    } else if (v < lbl_8055AF74) {
        if (i < v)
            r = 1;
    } else if (lbl_8055AF74 == i) {
        r = 1;
    }

    OSReport((char *)&lbl_8055AF74 - 0x2974 + 0x112, r);
    fn_801703C8((A *)((char *)a + 4), r);
    return 1;
}
