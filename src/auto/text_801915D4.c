// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8019BAA0(void);
extern void *fn_8019B69C(void *, int);
extern int fn_80191284(void *);
extern int fn_8005FE94(int);
extern int fn_801917E0(void *, int);
extern void fn_801917EC(void);
extern void *fn_801917F4(void *);
extern void fn_8019EC18(void *);
extern void fn_80165C98(void *, void *, char *);
extern void fn_8019EB00(void *, void *);
extern void fn_8009CF94(void *, int);
extern void fn_8019EB78(void *, void *);
extern void fn_8019EBF8(void *);
extern char lbl_8046E6DD[];
void fn_801915D4(char *self, int arg, void *arg2)
{
    void *h;
    void *table[7];
    void *table2[6];
    void *obj;
    void *font;
    int a[2];
    int v[2];

    h = (void *)fn_8019BAA0();
    table[0] = fn_8019B69C(h, 0x225);
    table[1] = fn_8019B69C(h, 0x226);
    table[2] = fn_8019B69C(h, 0x227);
    table[3] = fn_8019B69C(h, 0x228);
    table[4] = fn_8019B69C(h, 0x229);
    table[5] = fn_8019B69C(h, 0x22a);
    table[6] = fn_8019B69C(h, 0x22b);
    table2[0] = fn_8019B69C(h, 0xd4);
    table2[1] = fn_8019B69C(h, 0xd5);
    table2[2] = fn_8019B69C(h, 0xd6);
    table2[3] = fn_8019B69C(h, 0xd7);
    table2[4] = fn_8019B69C(h, 0xd8);
    table2[5] = fn_8019B69C(h, 0xd9);
    obj = fn_8019B69C(h, 0xda);

    if (*(unsigned char *)(self + fn_80191284(self + 0x18) * 0x55c + 0x1b28) != 0) {
        obj = table[*(int *)(self + fn_80191284(self + 0x18) * 0x55c + 0x1b08)];
    } else {
        obj = table2[*(int *)(self + fn_80191284(self + 0x18) * 0x55c + 0x1b08)];
    }

    if (*(unsigned char *)(self + 0x1b51) == 0) {
        if (fn_801917E0((void *)fn_8005FE94(0), 0x1f4) != 0)
            obj = fn_8019B69C(h, 0x224);
        else
            obj = fn_8019B69C(h, 0x213);
    }

    fn_801917EC();
    font = fn_801917F4(h);
    fn_8019EC18(h);
    fn_80165C98(v, arg2, lbl_8046E6DD + 0x5e);
    fn_8019EB00(h, v);
    fn_8009CF94(font, 0);
    fn_8019EB78(h, obj);
    fn_8019EBF8(h);
    (void)a;
}
