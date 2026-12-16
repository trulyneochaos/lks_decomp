// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80166CB8(void *, int);
extern void *fn_8019BAA0(void);
extern void fn_80164B68(void *, int);
extern void fn_80059AB4(void);
extern void fn_8005EF80(void);
extern void fn_80164BD8(void *, int, void *);
extern void fn_80164D88(void *, int, float, int, int);
extern float lbl_8055C6D8;
extern void fn_802236CC(void *);
extern void fn_8019E070(void);
extern void fn_8019EFEC(void *, int);
extern void fn_8019F070(void *, int);
extern int fn_80164EB8(void *, int);
extern void fn_802232CC(void *);
extern void *fn_8004CCE0(void *, float, float, float);
extern float lbl_8055C6C4;
extern int fn_8029FA08(void *, int, int, void *, int, int, void *, float);
extern float fn_80165A48(void *, int);
extern float fn_801659F0(void *, int);
extern void fn_8004AF20(void *);
extern int fn_80095E60(void);
extern void fn_80058F20(void *, void *);
extern void fn_80058E8C(void *, void *);
extern void fn_8009897C(void *, void *, void *);
extern void fn_801AA290(void *, void *);
extern float lbl_8055C6EC;
extern void fn_801AA2EC(void *, float);
extern void fn_80192B14(void *, void *);
extern float lbl_8055C6F0;
extern void fn_80198F30(void);
extern void *fn_80056288(void);
extern void *fn_801571A4(void);
extern void fn_80157AA0(void *, void *, char *, int, void *);
extern void dtor_80083214(void *, int);
extern char lbl_80475E6B[];
typedef struct {
    int x, y, z;
} V3;
void fn_802232E8(char *self)
{
    void *obj;
    void *mgr;
    float a, b;
    char *s1;
    char *s2;
    unsigned char *p;
    int v;

    obj = fn_80166CB8(*(void **)(self + 0x78), 0x12);
    mgr = fn_8019BAA0();
    if (obj != 0) {
        s1 = lbl_80475E6B + 0x98;
        s2 = lbl_80475E6B + 0xa7;
        fn_80164B68(obj, 1);
        if (*(unsigned char *)(self + 0x8a) != 0) {
            fn_80059AB4();
            fn_8005EF80();
            *(unsigned char *)(self + 0x8a) = 0;
        } else {
            if (*(unsigned char *)(self + 0x7e) == 1) {
                fn_80164BD8(obj, 0, s1);
                v = 0;
                fn_80164D88(obj, 0, lbl_8055C6D8, 1, 1);
            } else if (*(unsigned char *)(self + 0x7e) == 2) {
                fn_80164BD8(obj, 0, s2);
                v = 0;
            } else if (*(unsigned char *)(self + 0x7e) == 0) {
                fn_80164D88(obj, 3, lbl_8055C6D8, 1, 1);
                v = 0;
            } else if (*(unsigned char *)(self + 0x7e) == 3) {
                fn_802236CC(self);
                *(int *)(self + 0x10) = 0;
                goto end;
            }
        }
        if (*(unsigned char *)(self + 0x7e) <= 1) {
            fn_8019E070();
            if (mgr != 0) {
                fn_8019EFEC(mgr, 0);
                fn_8019F070(mgr, 2);
            }
        }
        if (*(unsigned char *)(self + 0x7e) == 1) {
            if (fn_80164EB8(obj, 0) != 0)
                *(int *)(self + 0x10) = 3;
        } else if (*(unsigned char *)(self + 0x7e) == 2) {
            if (fn_80164EB8(obj, 3) != 0) {
                fn_802232CC(self);
                goto end;
            }
        } else if (*(unsigned char *)(self + 0x7e) == 0) {
            if (fn_80164EB8(obj, 3) != 0) {
                fn_8029FA08(self, 0x12, 0, s2, 0, 3,
                            fn_8004CCE0(self + 0x20, lbl_8055C6C4, lbl_8055C6C4, lbl_8055C6C4),
                            lbl_8055C6D8);
                *(int *)(self + 0x10) = 3;
            }
        }
    }
    a = fn_80165A48(obj, 2);
    b = fn_801659F0(obj, 3);
    if (b < a)
        goto end;
    if (*(int *)(self + 0x8c) == 0)
        goto end;
    fn_8004AF20(self + 0x50);
    if (*(unsigned char *)(self + 0x7f) == 1) {
        fn_80059AB4();
        p = (unsigned char *)fn_80095E60();
        fn_80058F20(p, self + 0x50);
        fn_8004AF20(self + 0x44);
        fn_80058E8C(p, self + 0x44);
        fn_8009897C(self + 0x38, self + 0x44, self + 0x50);
        fn_801AA290(self + 0x38, self + 0x38);
        fn_801AA2EC(self + 0x38, lbl_8055C6EC);
        fn_80192B14(self + 0x50, self + 0x38);
        *(float *)(self + 0x54) = *(float *)(self + 0x54) - lbl_8055C6F0;
    } else {
        fn_80198F30();
        p = (unsigned char *)fn_80056288();
        if (p != 0) {
            (*(void (**)(unsigned char *, char *))(*(int *)p + 0x18))(p, self + 0x50);
            *(int *)(self + 0x14) = *(int *)(self + 0x50);
            *(int *)(self + 0x18) = *(int *)(self + 0x54);
            *(int *)(self + 0x1c) = *(int *)(self + 0x58);
            fn_80157AA0(self + 0x8, fn_801571A4(), lbl_80475E6B + 0xb1, 4, self + 0x14);
            dtor_80083214(self + 0x8, -1);
        }
    }
    *(int *)(self + 0x8c) = *(int *)(self + 0x8c) - 1;
end:
    return;
}
