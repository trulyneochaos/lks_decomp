// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float M[3][4];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void GXBegin(int, int, unsigned short);
extern const double lbl_8055EAF8;
extern const float lbl_8055EB00;
extern const float lbl_8055EAE4;
extern float fn_802F7C8C(float);
extern void *fn_80350E5C(void *);
extern int fn_80357848(void *, void *);
extern unsigned short fn_80357854(void *, void *);
extern int fn_8035785C(void *, void *);
extern void fn_80357868(float *);
extern void fn_803555DC(void *, float *, void *, int, void *, void *, float, float, int, int, int);
extern void fn_80356828(char *, int, void *, void *, void *, int);
extern void fn_80356B18(char *, void *, void *, void *, int);
extern void fn_803573BC(void);
void fn_80357414(void *self, char *param_1, int param_2, int param_3, int param_4, int param_5)
{
    unsigned int p;
    int i, j, k, r16, r15, r17;
    float f30, f29;
    float buf[3][4];
    int r21, r23, r24, r25, r23b, r20, n;
    void *mtx;
    void *obj;
    int ok;

    p = (unsigned int)param_1;
    ok = ((p & 0xFFFFFE00) + 0x7F0000) % 0x10000 != 0;
    if (ok && ((p << 8) + 0x8000) % 0x10000 == 0)
        ok = 0;
    if (ok && ((p & 0xFFFFFF80) + 0x7000) % 0x10000 == 0)
        ok = 0;
    if (ok && ((p + 0x4000) & 0xFFFF) == 0)
        ok = 0;
    if (ok && ((p & 0xFFFFFE00) + 0x3F0000) % 0x10000 == 0)
        ok = 0;
    if (ok && ((p & 0xFFFFFF80) + 0x3000) % 0x10000 == 0)
        ok = 0;
    if (ok && ((p & 0xFFFFC000) + 0x2000) % 0x10000 == 0)
        ok = 0;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce((const char *)0x80490014, 0x193, (const char *)0x80490014 + 0xf5, param_1);
    mtx = (void *)*(int *)param_1;
    obj = fn_80350E5C(*(void **)((char *)mtx + 0x24));
    r21 = (*(int (**)(void *, void *))(*(int *)self + 0x18))(self, mtx);
    r24 = fn_80357848(self, obj);
    r20 = (*(int (**)(void *, int))(*(int *)self + 0x10))(self, r24);
    r23b = (*(int (**)(void *, int))(*(int *)self + 0x14))(self, r24);
    r25 = fn_80357854(self, obj);
    f30 = lbl_8055EB00 * (float)(*(signed char *)((char *)obj + 0xa9) - lbl_8055EAF8);
    n = r25 * param_2;
    GXBegin(0x98, 0, (unsigned short)((n + 1) * 2));
    i = fn_8035785C(self, obj);
    switch (i) {
    case 0x40:
        f29 = lbl_8055EAE4;
        break;
    case 0:
        f29 = fn_802F7C8C((r25 - 1) - lbl_8055EAF8);
        break;
    }
    if (r24 == 0) {
        j = 0;
        k = 1;
    } else {
        j = r25 - 1;
        k = -1;
    }
    fn_80357868(buf[0]);
    fn_80357868(buf[1]);
    fn_80357868(buf[2]);
    r20 = (*(int (**)(void *, int))(*(int *)self + 0x10))(self, r24);
    fn_803555DC(self, buf[0], param_1, param_3, (void *)r20, (void *)r21, f30,
                f29 * (j - lbl_8055EAF8), r21 + 0xac, param_4, param_5);
    r23 = (*(int (**)(void *, int))(*(int *)self + 0x14))(self, r20);
    j += k;
    while (r23 != 0) {
        r16 = r15;
        r17 = (r15 + 1) % 3;
        r15 = r17;
        fn_803555DC(self, buf[r17], param_1, param_3, (void *)r23, (void *)r21, f30,
                    f29 * (j - lbl_8055EAF8), r23 + 0xac, param_4, param_5);
        fn_80356828(self, param_2, buf[16], buf[17], buf[17], param_3);
        r23 = (*(int (**)(void *, int))(*(int *)self + 0x14))(self, r23);
        j += k;
    }
    fn_80356828(self, param_2, buf[15], buf[15], buf[15], param_3);
    fn_80356B18(self, buf[15], buf[15], buf[15], param_3);
    fn_803573BC();
}
typedef float M[3][4];

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void GXBegin(int, int, unsigned short);
extern const double lbl_8055EAF8;
extern const float lbl_8055EB00;
extern const float lbl_8055EAE4;
extern float fn_802F7C8C(float);
extern void *fn_80350E5C(void *);
extern int fn_80357848(void *, void *);
extern unsigned short fn_80357854(void *, void *);
extern int fn_8035785C(void *, void *);
extern void fn_80357868(float *);
extern void fn_803555DC(void *, float *, void *, int, void *, void *, float, float, int, int, int);
extern void fn_80356828(char *, int, void *, void *, void *, int);
extern void fn_80356B18(char *, void *, void *, void *, int);
extern void fn_803573BC(void);
