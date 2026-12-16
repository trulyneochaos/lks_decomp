// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int x, y, z; } V3i;
typedef struct VT151444 {
    char pad[0x2c];
    void (*f2c)(void *, void *);
    void (*f30)(void *, void *);
} VT151444;
typedef struct Obj151444 { VT151444 *vt; } Obj151444;
extern int fn_8014D6B8(void *);
extern void *fn_8014A0D8(void *);
extern int fn_80152A74(void *, void *, void *);
extern int fn_8014A7C0(void *);
extern void fn_8015288C(void *);
extern int fn_80072160(void *, float);
extern void *fn_8010EB68(void);
extern int fn_8010AEE8(void *, void *);
extern void *fn_8010B2C8(void *, void *);
extern void fn_8010CE20(void *, void *);
extern void fn_8004BDB4(void *, void *);
extern void fn_80151844(void *);
extern void fn_80152828(void *, void *, void *);
extern void fn_80151D74(void *);
extern void fn_802BE5A0(void *);
extern void *fn_800651A8(void);
extern int fn_8014D6A0(void *);
extern int fn_8014D68C(void *, int);
extern void *fn_800FFEC0(void *, int, int);
extern int fn_802BE36C(void *, void *, void *, void *, void *);
extern void fn_802BE4D4(void *, void *);
extern short fn_8014CF6C(void *);
extern void fn_8014F7AC(void *, void *);
extern void OSReport(const char *, ...);
extern char lbl_804D846C[];
extern char lbl_804678E4[];
extern const float lbl_8055A98C;

void fn_80151444(char *self, V3i *arg)
{
    V3i v54, v48, v30, v24, v3c, v18, v0c;
    int v08;
    char *p29;
    void *r28;
    int r27;
    char *p;

    *(int *)(self + 0x90) = fn_8014D6B8(*(void **)(self + 0xa4));
    (*(void (**)(void *, void *))(**(char ***)(self + 4) + 0x30))(*(void **)(self + 4), &v54);
    p29 = *(char **)(self + 0xac);
    *(short *)(self + 0x78) = 0;
    r28 = fn_8014A0D8(p29);
    if (*(int *)(self + 0x90) == 1) {
        if (fn_80152A74(self, &v54, arg)) {
            v3c = *arg;
            if (*(char **)(self + 4) != 0) {
                (*(void (**)(void *, void *))(**(char ***)(self + 4) + 0x2c))(*(void **)(self + 4), &v3c);
            }
            if (fn_8014A7C0(p29)) {
                fn_8015288C(p29);
            }
            *(int *)(self + 0x88) = 4;
            *(int *)(self + 0x94) = fn_80072160(lbl_804D846C, lbl_8055A98C);
        } else {
            p = (char *)fn_8010EB68() + 4;
            v48 = *arg;
            v30 = *arg;
            if (fn_8010AEE8(p, &v30) == 0) {
                void *q = fn_8010B2C8(p, &v48);
                if (q != 0) {
                    fn_8010CE20(&v24, q);
                    fn_8004BDB4(&v48, &v24);
                }
            }
            fn_80151844(self);
            fn_80152828(self, &v54, &v48);
            *(int *)(self + 0x88) = 1;
        }
    } else if (*(int *)(self + 0x90) == 2) {
        fn_80151D74(self);
        if (r28 != 0) {
            fn_802BE5A0(r28);
        }
        p29 = (char *)fn_800651A8();
        r27 = fn_8014D6A0(*(void **)(self + 0xa4));
        fn_8014D68C(*(void **)(self + 0xa4), 1);
        r27 = (int)fn_800FFEC0(p29 + 4, r27, 0);
        v0c = *arg;
        v18 = v54;
        if (fn_802BE36C(r28, (void *)r27, &v18, &v0c, &v08) != 0) {
            fn_802BE4D4(r28, self + 0x7c);
        } else {
            fn_8004BDB4(self + 0x7c, arg);
            OSReport(lbl_804678E4 + 0x1f, (int)fn_8014CF6C(*(void **)(self + 0xa4)), v08);
            OSReport(lbl_804678E4 + 0x3a, r27);
        }
        fn_8014F7AC(self, self + 0x7c);
        *(int *)(self + 0x88) = 2;
    }
}
