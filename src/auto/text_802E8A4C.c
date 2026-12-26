// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int pad0, id, val, num, name; } P802E8E98;
extern char lbl_80487007[];

extern int fn_8029EF80(void);
extern void *fn_80166CB8(void *, int);
extern int fn_80165ABC(void *);
extern void fn_802B87DC(void);
extern char lbl_804D6FC8[];
extern void fn_8006F764(char *, int);
extern void fn_80068A54(void *);
extern void fn_8006901C(void *, int);
extern void fn_8019F194(void *, int, int);
extern void fn_80069040(void *, void *);
extern void fn_80068FB0(void *, void *);
extern void __dt__Q34nw4r2ut5ColorFv(void *, int);
extern void *fn_8006C9F0(void);
extern void fn_80190C40(void *, void *);
extern void SetupGX__Q34nw4r2ut10CharWriterFv(void *);
extern void fn_8009CF94(void *, int);
extern void GXSetZMode(int, int, int);
extern void fn_80166308(void *, void *, char *);
extern void fn_8004AF20(void *);
extern int fn_802E8F8C(void *, int);
extern void fn_802E8E98(void *, void *, int, int);
extern void *fn_8005FE94(int);
extern int fn_801917E0(void *, int);
extern void fn_8016534C(void *, void *);
extern void fn_80165708(void *, void *, void *);
extern int strlen(const char *);
extern void fn_80164BD8(void *, int, void *);
extern void fn_80165C98(void *, void *, void *);
extern void fn_8004BDB4(void *, void *);
extern int fn_80167494(void *, void *);
extern void fn_80068ED0(void *, float, float);
extern void fn_80068E30(void *, void *);
extern void fn_800690C8(void *);
extern void *fn_802B8478(int);
extern void *fn_8019BAA0(void);
extern char *fn_8019B69C(void *, int);
extern int sprintf(char *, const char *, ...);
extern void fn_8029F910(void *, void *);
extern void *dtor_8006C7DC(void *, int);
extern float lbl_8055E0C8;
extern float lbl_8055E0CC;
int lbl_8055B330;
int lbl_8055B328;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802E8A4C(char *self)
{
    float tmp[2];
    char path[0x1c];
    char buf[0x6c];
    char comp[0xa4];
    char *s = buf + 0x40;
    char sp18[4];
    char sp14[4];
    int cols[3];
    int n, i, k, ok;
    unsigned int sum;
    void *p;
    void *desc;

    if (fn_8029EF80() != 0)
        return;
    if (*(void **)(self + 0x78) == 0)
        return;
    p = fn_80166CB8(*(void **)(self + 0x78), (int)lbl_8055B330);
    if (!fn_80165ABC(p))
        return;
    fn_802B87DC();
    fn_8006F764(lbl_804D6FC8, 0);
    fn_80068A54(comp);
    fn_8006901C(comp, 2);
    fn_8019F194(sp18, 1, 0xff);
    fn_80069040(comp, sp18);
    __dt__Q34nw4r2ut5ColorFv(sp18, -1);
    fn_8019F194(sp14, 2, 0xff);
    fn_80068FB0(comp, sp14);
    __dt__Q34nw4r2ut5ColorFv(sp14, -1);
    fn_80190C40(comp, fn_8006C9F0());
    SetupGX__Q34nw4r2ut10CharWriterFv(comp);
    fn_8009CF94(comp, 0x11);
    GXSetZMode(0, 7, 0);
    fn_80166308(path, p, lbl_80487007);
    fn_8004AF20(buf);
    if (*(int *)(self + 0x7c) == 1)
        ok = 1;
    else if (*(int *)(self + 0x7c) == 2)
        ok = 2;
    else if (*(int *)(self + 0x7c) == 3)
        ok = 3;
    else
        ok = 0;
    n = fn_802E8F8C(self, ok);
    sum = 0;
    i = 0;
    while ((unsigned int)i < (unsigned int)n) {
        fn_802E8E98(s, self, ok, i);
        memcpy(tmp, s + 4, 8);
        k = 1;
        if ((unsigned int)(*(int *)(s + 0x10) + 1) != 0xffff) {
            k = fn_801917E0(fn_8005FE94(0), *(int *)(s + 0x10));
        }
        if ((unsigned int)(*(int *)(s + 0x14) + 1) != 0xffff) {
            if (fn_801917E0(fn_8005FE94(0), *(int *)(s + 0x14)) == 0)
                k = 0;
        }
        if ((unsigned int)(*(int *)(s + 0x18) + 1) != 0xffff) {
            if (fn_801917E0(fn_8005FE94(0), *(int *)(s + 0x18)) == 0)
                k = 0;
        }
        if (k != 0) {
            sum += *(int *)(s + 0x1c);
            fn_8016534C(cols, path);
            fn_80165708(p, *(char **)(s + 0x20), cols);
            __dt__Q34nw4r2ut5ColorFv(cols, -1);
        }
        if (strlen(*(char **)(s + 0x20)) < 2) {
            if (k != 0)
                fn_80164BD8(p, 1, *(char **)(s + 0x20));
            else
                fn_80164BD8(p, 0, *(char **)(s + 0x20));
        }
        if (k != 0 && i == 0) {
            fn_80165C98(buf, p, *(char **)(s + 0x20));
            fn_8004BDB4(tmp, buf);
            desc = (void *)fn_80167494(*(char **)(s + 0x20), lbl_80487007 + 9);
            if (desc != 0)
                tmp[1] += lbl_8055E0C8;
            fn_80068ED0(comp, tmp[0], tmp[1]);
        }
        fn_80068E30(comp, *(char **)(s + 0x20));
        fn_800690C8(comp);
        i++;
    }
    fn_8019F194(sp14, 2, 0xff);
    fn_80069040(comp, sp14);
    __dt__Q34nw4r2ut5ColorFv(sp14, -1);
    fn_8019F194(sp18, 1, 0xff);
    fn_80068FB0(comp, sp18);
    __dt__Q34nw4r2ut5ColorFv(sp18, -1);
    fn_80165C98(path, p, lbl_80487007 + 0x12);
    fn_8004BDB4(tmp, path);
    fn_80068ED0(comp, tmp[0], tmp[1] - lbl_8055E0CC);
    desc = fn_802B8478(sum);
    sprintf(path, fn_8019B69C(fn_8019BAA0(), 0x1ba), desc);
    fn_80068E30(comp, path);
    fn_800690C8(comp);
    *(int *)(self + 0x68) = 10000;
    fn_8029F910(self, fn_8019B69C(fn_8019BAA0(), 0x1b8));
    *(int *)(self + 0x68) = 9999;
    __dt__Q34nw4r2ut5ColorFv(comp, -1);
    dtor_8006C7DC(buf, -1);
}
