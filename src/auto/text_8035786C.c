// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma paired on
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct { f32 x, y, z, w; } B; /* 0x1c */

extern char lbl_80490014[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void GXBegin(int, int, unsigned short);
extern const double lbl_8055EAF8;
extern const float lbl_8055EAF0;
extern const float lbl_8055EB00;
extern const float lbl_8055EAE4;
extern void *fn_80350E5C(void *);
extern int fn_80357848(void *, void *);
extern unsigned short fn_80357854(void *, void *);
extern int fn_8035785C(void *, void *);
extern void fn_80357868(void *);
extern void fn_803555DC(void *, void *, void *, int, void *, void *, float, float, int, int, int);
extern void fn_80356828(char *, int, void *, void *, void *, int);
extern void fn_80356B18(char *, void *, void *, void *, int);
extern void fn_803573BC(void);

void fn_8035786C(void *self, char *param_1, int param_2, int param_3, int param_4, int param_5)
{
    unsigned int p = (unsigned int)param_1;
    int f5 = 1, f6 = 1, f7 = 1, f8 = 1, f9 = 1, f10 = 1;
    void *mtx;
    void *pm;
    int r21, r24, r23, r19;
    unsigned short n;
    int r25;
    float f30, f29;
    B buf[4];
    B tmp;
    int step, j, flag;
    int last, idx;
    void ***vt = (void ***)self;
    int (*fa)(void *, int);
    int (*fb)(void *, int);
    int k1, k2;

    if (((p & 0xff000000U) + 0x80000000U) == 0x80000000U &&
        ((p & 0xff800000U) + 0x7f000000U) == 0x7f800000U)
        f10 = 0;
    if (((p & 0xf8000000U) + 0x70000000U) == 0x78000000U)
        f9 = 0;
    if ((p + 0x40000000U) == 0x40000000U)
        f8 = 0;
    if (((p & 0xff800000U) + 0x3f000000U) == 0x3f800000U)
        f7 = 0;
    if (((p & 0xf8000000U) + 0x30000000U) == 0x38000000U)
        f6 = 0;
    if (((p & 0xffffc000U) + 0x20000000U) == 0x20000000U)
        f5 = 0;
    if ((p & 0xffffe000U) == 0x20000000U)
        f5 = 0;
    if (!(f10 | f9 | f8 | f7 | f6 | f5))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, 0x1db, lbl_80490014 + 0xf5, param_1);
    mtx = *(void **)param_1;
    pm = fn_80350E5C(*(void **)((char *)mtx + 0x24));
    r21 = (*(int (**)(void *, void *))(*vt + 6))(self, mtx);
    r24 = fn_80357848(self, pm);
    fa = (int (*)(void *, int))(*vt + 4);
    fb = (int (*)(void *, int))(*vt + 5);
    r25 = fn_80357854(self, pm);
    f30 = lbl_8055EB00 * (float)(*(signed char *)((char *)pm + 0xa9) - lbl_8055EAF8);
    n = r25 * param_2;
    GXBegin(0x98, 0, (unsigned short)((n + 1) * 2));
    idx = fn_8035785C(self, pm);
    if (idx == 0x40)
        f29 = lbl_8055EAF0;
    else if (idx == 0)
        f29 = lbl_8055EAF0 / (float)((r25 - 1) - lbl_8055EAF8);
    if (r24 == 0) {
        j = -1;
        step = 2;
    } else {
        j = r25 * 2 + 1;
        step = -2;
    }
    fn_80357868(&buf[0]);
    fn_80357868(&buf[1]);
    fn_80357868(&buf[2]);
    fn_80357868(&buf[3]);
    fn_80357868(&buf[0]);
    fn_80357868(&buf[0]);
    r21 = fa(self, r24);
    fn_803555DC(self, &buf[0], param_1, param_3, (void *)r21, (void *)r21, f30,
                f29 * ((float)j - lbl_8055EAF8), r21 + 0xac, param_4, param_5);
    r19 = fb(self, r21);
    j += step;
    fn_803555DC(self, &buf[1], param_1, param_3, (void *)r19, (void *)r21, f30,
                f29 * ((float)j - lbl_8055EAF8), r19 + 0xac, param_4, param_5);
    r23 = fa(self, r24);
    j += step;
    last = 4;
    flag = 3;
    while (r23 != 0) {
        fn_803555DC(self, &buf[flag], param_1, param_3, (void *)r23, (void *)r21, f30,
                    f29 * ((float)j - lbl_8055EAF8), r23 + 0xac, param_4, param_5);
        fn_80356828(self, param_2, &buf[last], &buf[flag], &buf[flag], param_3);
        k2 = flag;
        k1 = last;
        last = k1;
        flag = k2;
        r23 = fb(self, r23);
        j += step;
    }
    if (r23 == 0) {
        tmp.w = f29 * ((float)j - lbl_8055EAF8);
        fn_80356828(self, param_2, &buf[last], &buf[flag], &tmp, param_3);
        j += step;
        tmp.w = f29 * ((float)j - lbl_8055EAF8);
        fn_80356828(self, param_2, &buf[flag], &tmp, &buf[0], param_3);
        fn_80356B18(self, &buf[last], &buf[0], &buf[1], param_3);
    }
    fn_803573BC();
}
