// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec;

extern void *lbl_80557568;
extern float lbl_80559CA8;
extern float lbl_80559BBC;
extern char lbl_80464944[];
extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_80497FB0[];
extern char lbl_80497F88[];
extern char lbl_80554F0C;
extern char lbl_80555580;
extern void *fn_8005631C(void *, int);
extern unsigned char *fn_80242FC4(void);
extern void fn_80244170();
extern void fn_80247A84(void *, const void *);
extern void dtor_80247A44(void *, int);
extern void fn_80247D90(void *, int);
extern void fn_80247E48(void *, int);
extern void fn_80247D38(void *, int, int);
extern void fn_80247EA4(void *, int);
extern void *fn_80247EF8(void *);
extern void fn_80247B40(void *, Vec *);
extern int fn_80337CD8(void *);
extern void *fn_80337C4C(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_803349F8(void *, int, int, int);
extern void fn_80333270(void *, int);
extern void fn_80059AB4(void);
extern char *fn_80059E54(void);
extern void fn_800E3B4C(void);
extern void *fn_80056614(void *, int);
extern int fn_80327CC8(void *);
#pragma optimize_for_size on
int fn_800D9DDC(unsigned char *self)
{
    void *obj = fn_8005631C(lbl_80557568, 1);
    unsigned n;
    unsigned i;
    unsigned char *p;
    void *handle;
    char *state;
    Vec v1, v2;
    int id;

    if (obj == 0)
        return 1;
    if (self[0x18] == 0) {
        char buf[0x20];
        void *q;

        fn_80244170(buf, fn_80242FC4(), 0, lbl_80464944 + 0x31);
        fn_80247A84(self + 0x20, buf);
        dtor_80247A44(buf, -1);
        fn_80247D90(self + 0x20, 1);
        fn_80247E48(self + 0x20, 0);
        fn_80247D38(self + 0x20, 0, 0);
        fn_80247EA4(self + 0x20, 1);
        q = fn_80247EF8(self + 0x20);
        handle = *(void **)((char *)q + 0xec);
        if (handle == 0)
            return 1;
        n = fn_80337CD8(&handle);
        for (i = 0; i < n; i++) {
            p = fn_80337C4C(&handle, i);
            if (p == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58,
                                          &lbl_80554F0C, &lbl_80555580);
            if (*(int *)(p + 0x3c) != 0)
                p = p + *(int *)(p + 0x3c);
            else
                p = 0;
            if (((unsigned int)p & 0x1f) != 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_80497FB0, 0x154, lbl_80497F88, &lbl_80554F0C);
            {
                void *h = p;
                fn_803349F8(&h, 0, 7, 0);
                fn_80333270(&h, 0);
            }
        }
        self[0x18] = 1;
        *(short *)(self + 0x30) = 0;
    }
    fn_80059AB4();
    state = fn_80059E54();
    switch (*(short *)state) {
    case 0:
        fn_800E3B4C();
        if (fn_80056614(lbl_80557568, *(short *)(state + 0x40)) == 0) {
            ((void (*)(void *, Vec *))**(void ***)obj)(obj, &v1);
            v1.y = v1.y + lbl_80559CA8;
            fn_80247B40(self + 0x20, &v1);
            if (++*(short *)(self + 0x30) >= 0x3c) {
                fn_80247D38(self + 0x20, 0, 0);
                *(short *)(self + 0x30) = 0;
            }
        }
        return 1;
    case 1:
        ((void (*)(void *, Vec *))**(void ***)obj)(obj, &v2);
        v2.z = v2.z + lbl_80559BBC;
        fn_80247B40(self + 0x20, &v2);
        if (++*(short *)(self + 0x30) >= 0x3c) {
            fn_80247D38(self + 0x20, 0, 0);
            *(short *)(self + 0x30) = 0;
        }
        return 1;
    }
    return 2;
}
