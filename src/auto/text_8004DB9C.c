// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8009AD34(void *p);
extern void fn_8009AFAC(void *p, int v);
extern void fn_8009B084(void *src, void *dst);
extern int fn_8009AF8C(void *p);
extern void fn_8007DD20(void *self, void *obj);
extern void fn_8007C8E8(void *self, void *obj);
extern void fn_8007A364(void *self, unsigned char a, void *b);
extern void fn_800E2B1C(void *self);
extern void fn_8007F12C(void *self);
extern void *lbl_80496F20[];
extern int fn_80050700(void *self, int a, int b, int c);
extern int fn_8004EB50(void *self);
extern char lbl_8045C2BA[];
extern void OSReport(const char *fmt, ...);
extern void fn_800507A4(void *self);
extern int fn_8004EF2C(void *self);
extern void *fn_80207C74(void);
extern int fn_802089FC(void *a, void *b);
extern void *fn_800733DC(int size, void *heap);
extern void fn_8009703C(void);
extern void fn_8007347C(void *p, void *heap);
extern void fn_803C7660(int a, int b, int c);
extern int lbl_80554EC8;
extern void fn_8004EEA8(void *self, char *buf);
extern float lbl_80558684;
extern float lbl_80558680;
extern float lbl_80558624;
extern void fn_800970C8(void *a, void *b);
extern void fn_800970D0(void *a, float f);
extern int fn_8007C188(void *self);
extern void fn_8018AE44(void *p);
extern void fn_8020E630(void);
extern void fn_8020E7A0(void *a, void *b);
extern void fn_8020E7A8(void *a, void *b);
extern int fn_8007E62C(void *self);
extern void fn_8020E6A4(void *a, void *b);
extern void fn_80228ABC(void *p);
extern int fn_8014D074(void *a);
extern int fn_8014D0B8(void *a);
extern void fn_8004CF34(void *out, int a, int b, int c);
extern void fn_8007EA00(void *self, void *sp, void *a, void *b, void *c);
extern void fn_80228ACC(void *a, void *b, void *c);
extern void fn_800E2F54(void *self, int a, const char *b, const char *c);
extern void dtor_8004CD58(void);
extern void __destroy_arr(void *a, void *b, int c, int d);
extern int lbl_80496F20_2;
typedef struct P { char pad[0x3c]; } P;
typedef struct O { char pad[0x18]; int *f18; char pad2[0x34]; void *f50; } O;
extern O *fn_8009005C(void);
int fn_8004DB9C(char *self, char *a, char *b, char *c)
{
    char buf[0xb4];
    char buf2[0x24];
    char buf3[0x3c];
    int v1;
    int v2;
    int tmp;
    int tmp2;
    void *obj;
    void *heap;
    void *r;
    void *r2;

    fn_8009AD34(buf);
    fn_8009AFAC(buf, *(int *)(b + 4));
    heap = *(void **)(c + 0x20);
    *(unsigned char *)(c + 0x30) = 1;
    *(int *)(c + 0x20) = (int)heap | 0x30f;
    obj = *(void **)(c + 0xc);
    fn_8009B084(buf, c);
    if (fn_8009AF8C(buf) != 0) {
        fn_8007DD20(a, c);
    } else {
        fn_8007C8E8(a, c);
    }
    fn_8007A364(a, *(unsigned char *)(c + 0x30), obj);
    fn_800E2B1C(a);
    fn_8007F12C(a);
    if (fn_80050700(self, *(int *)(self + 0x28c), *(int *)(self + 0x2c4),
                    *(int *)(lbl_80496F20 + 1)) == 0) {
        OSReport(lbl_8045C2BA + 0x16c, fn_8004EB50(self),
                 **(int ***)(self + 0x3bc));
    }
    fn_800507A4(self);
    tmp = fn_8004EF2C(self);
    if ((unsigned char)fn_802089FC(fn_80207C74(), (void *)tmp) != 2) {
        r = 0;
        if (heap != 0) {
            r = fn_800733DC(0x50, obj);
        }
        if (r != 0) {
            fn_8009703C();
            fn_8007347C(r, obj);
            fn_803C7660(0, 0, 0);
        }
    } else {
        r = 0;
    }
    *(void **)(self + 0x3b4) = r;
    if (r != 0) {
        v2 = ((int (*)(void *, char *))(*((void ***)r)[3]))(r, (char *)&lbl_80554EC8);
        r2 = *(void **)(self + 0x3b4);
        if (((int (*)(void *, char *, int, int))(*((void ***)r2)[5]))(
                r2, a, *(int *)((char *)&lbl_80554EC8 + 4), *(int *)(self + 0x28c)) == 0) {
            fn_8004EEA8(self, buf2);
            OSReport(lbl_8045C2BA + 0x121, buf2);
            OSReport(lbl_8045C2BA + 0x104, *(int *)((char *)&lbl_80554EC8 + 4));
        }
    }
    {
        void *q = *(void **)(self + 0x3b4);
        *(float *)((char *)q + 0x30) = lbl_80558684;
        *(float *)((char *)q + 0x34) = lbl_80558680;
        *(float *)((char *)q + 0x38) = lbl_80558624;
        fn_800970C8(*(void **)(self + 0x3b4), *(void **)(self + 0x3b0));
    }
    {
        void *q = *(void **)(self + 0x3b4);
        fn_800970D0(q, lbl_80558624);
        *(float *)(self + 0x398) = *(float *)(self + 0x398) + lbl_80558624;
    }
    tmp = 0;
    {
        *(void **)(buf + 0x60) = obj;
        *(int *)(buf + 0x64) = tmp;
        tmp2 = fn_8007C188(a);
        *(int *)(buf + 0x64) = tmp2;
        *(int *)(buf + 0x64) = tmp2;
        *(void **)(buf + 0x68) = a;
        *(int *)(buf + 0x6c) = tmp;
        fn_8018AE44(buf + 0x60);
        *(int *)(self + 0x3f0) = tmp;
        if (*(int *)(buf + 0x6c) != 0) {
            *(int *)(self + 0x3f0) = *(int *)(buf + 0x70);
        }
    }
    {
        r = fn_800733DC(0x18, obj);
        if (r != 0) {
            fn_8020E630();
            fn_8007347C(r, obj);
            fn_803C7660(0, 0, 0);
        }
        *(void **)(self + 0x374) = r;
        fn_8020E7A0(r, *(void **)(self + 0x3b4));
    }
    fn_8020E7A8(*(void **)(self + 0x374), *(void **)(self + 0x3f0));
    fn_8020E6A4(*(void **)(self + 0x374), (void *)fn_8007E62C(a));
    fn_8007E62C(a);
    fn_80228ABC(self + 0x3cc);
    if (*(int *)((char *)*(void **)(self + 0x3bc) + 0) >= 0x64) {
        void *t = *(void **)(self + 0x10);
        v1 = fn_8014D074(t);
        v2 = fn_8014D0B8(t);
        fn_8004CF34(buf3, (unsigned char)v2, (unsigned char)v1, 1);
        v2 = *(int *)(buf3 + 0x0c);
        *(int *)(buf + 0x0c) = v2;
        *(int *)(buf + 0x10) = *(int *)(buf3 + 0x10);
        *(int *)(buf + 0x14) = *(int *)(buf3 + 0x14);
        fn_8007EA00(a, buf + 0x0c, *(void **)buf3, *(void **)(buf3 + 4),
                    *(void **)(buf3 + 8));
    }
    fn_80228ACC(self + 0x3cc, obj, (void *)fn_8007E62C(a));
    fn_800E2F54(a, 0, lbl_8045C2BA + 0x134, lbl_8045C2BA + 0x13a);
    fn_800E2F54(a, 1, lbl_8045C2BA + 0x134, lbl_8045C2BA + 0x13d);
    (*(void (**)(void *, int, char *))(*(void ***)self + 0x68 / 4))(self, 0,
                                                                    lbl_8045C2BA + 0x140);
    (*(void (**)(void *, int, char *))(*(void ***)self + 0x68 / 4))(self, 1,
                                                                    lbl_8045C2BA + 0x140);
    __destroy_arr(buf + 0xb8, (void *)dtor_8004CD58, 8, 0xa);
    return 1;
}
