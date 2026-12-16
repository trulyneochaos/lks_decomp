// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804678E4[];
extern void *fn_80149EB0(void *);
extern int fn_80090AD4(char *, char *);
static int check_label(char *self, char *p)
{
    int r;

    r = 0;
    fn_80149EB0(*(void **)(self + 0xac));
    if (p != 0 && fn_80090AD4(p, lbl_804678E4 + 0x4b) == 0) {
        if ((*(int (**)(void *))(*(int *)(*(int *)(self + 4)) + 0x80))(*(void **)(self + 4)) != 0) {
            r = 2;
        }
    }
    return r;
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804678E4[];
extern float lbl_80557600;
extern float lbl_8055AA1C;
extern int fn_80149EEC(void *);
extern void fn_80151970(void *);
extern void *fn_80149EB0(void *);
extern int fn_80090AD4(char *, char *);
extern void fn_80151A60(void *);
extern void fn_80151D74(void *);
extern void fn_802CCE20(void *, void *);
extern void fn_8004BDB4(void *, void *);
extern void *fn_800651A8(void);
extern void fn_800E7618(void *);
extern void *memcpy(void *, const void *, int);
extern int fn_80067934(void *, void *, void *);
extern void fn_8014F7AC(void *, void *);
extern unsigned short fn_802CCD24(void *);
extern int fn_8014A7C0(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8015254C(char *self)
{
    char *p;
    char *r30;
    void *r28;
    int r29;
    float f31;
    int v84;
    int v80;
    int v7c;
    struct { int a, b, c; } vec;
    char buf[0xbc];

    r29 = fn_80149EEC(*(void **)(self + 0xac));
    if (r29 == 2) {
        fn_80151970(self);
        return 3;
    }
    if (r29 == 1) {
        fn_80151970(self);
        return 3;
    }
    r29 = (int)fn_80149EB0(*(void **)(self + 0xac));
    if (r29 == 0) {
        fn_80151970(self);
        return 0;
    }
    if (*(short *)(self + 0x9c) == 3) {
        p = (*(char *(**)(void *))(*(int *)(*(int *)(self + 4)) + 0x84))(*(void **)(self + 4));
        fn_80149EB0(*(void **)(self + 0xac));
        v80 = 0;
        if (p != 0 && fn_80090AD4(p, lbl_804678E4 + 0x4b) == 0) {
            if ((*(int (**)(void *))(*(int *)(*(int *)(self + 4)) + 0x80))(*(void **)(self + 4)) != 0) {
                v80 = 2;
            } else {
                (*(void (**)(void *, void *, int))(*(int *)(*(int *)(self + 4)) + 0x7c))(*(void **)(self + 4), lbl_804678E4 + 0x4b, 0x10);
                v80 = 0;
            }
        }
        if (v80 != 2) {
            return 0;
        }
    }
    fn_80151A60(self);
    fn_80151D74(self);
    fn_802CCE20(&vec, (void *)r29);
    fn_8004BDB4(self + 0x7c, &vec);
    f31 = lbl_80557600;
    lbl_80557600 = lbl_8055AA1C;
    r30 = (*(char *(**)(void *))(*(int *)(*(int *)(self + 4)) + 0x64))(*(void **)(self + 4));
    r28 = fn_800651A8();
    fn_800E7618(buf);
    memcpy(buf, r30, 0xbc);
    fn_80067934(r28, self + 0x7c, buf);
    lbl_80557600 = f31;
    fn_8014F7AC(self, self + 0x7c);
    *(int *)(self + 0x88) = 2;
    *(int *)(self + 0x98) = *(int *)(self + 0x98) + 1;
    if (fn_802CCD24((void *)r29) == 2) {
        if (fn_8014A7C0(*(void **)(self + 0xac)) == 0) {
            vec.a = *(int *)(self + 0x7c);
            vec.b = *(int *)(self + 0x80);
            vec.c = *(int *)(self + 0x84);
            if (*(int *)(self + 4) != 0) {
                (*(void (**)(void *, void *))(*(int *)(*(int *)(self + 4)) + 0x2c))(*(void **)(self + 4), &vec);
            }
            if (fn_80067934(r28, self + 0x7c, r30) != 0) {
                *(char *)(r30 + 0x84) = 1;
                fn_8004BDB4(r30 + 0xa0, r30 + 0x24);
                fn_8004BDB4(r30 + 0xac, r30 + 0x18);
                vec.a = *(int *)(r30 + 0xa0);
                vec.b = *(int *)(r30 + 0xa4);
                vec.c = *(int *)(r30 + 0xa8);
                if (*(int *)(self + 4) != 0) {
                    (*(void (**)(void *, void *))(*(int *)(*(int *)(self + 4)) + 0x2c))(*(void **)(self + 4), &vec);
                }
                (*(void (**)(void *, void *, float))(*(int *)(*(int *)(self + 4)) + 0xd0))(*(void **)(self + 4), r30 + 0xac, *(float *)(r30 + 0xa4));
            }
            return 2;
        }
    }
    return 1;
}
