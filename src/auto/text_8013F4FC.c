// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_801336B4(int *out);
extern int fn_80139F24(int a, int b);
extern void *fn_8014A978(void);
extern int fn_8014B214(void *a, int b);
extern int fn_8014A680(void);
extern void fn_802BE78C(void);
extern int fn_802BF6F4();
extern void *lbl_80557568;
extern int fn_8005852C(void *a, int b);
extern void fn_8012E878(int a, int b);
extern int fn_8014CF84(int a);
extern void fn_8012E828(int a, int b);
extern short fn_8012E880(int a);
extern void fn_8014D16C(int a, short b);
extern void fn_802BEBF4(int a);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013F4FC(int a, int b, unsigned int c)
{
    int s1;
    int s2;
    int v;
    int v2;
    int r;

    if (c != 1)
        return 2;
    s1 = fn_801336B4(&b);
    s2 = fn_80139F24(a, s1);
    v = (int)fn_8014A978();
    if (fn_8014B214((void *)v, s1) == 0)
        return -1;
    v = fn_8014A680();
    fn_802BE78C();
    v2 = fn_802BF6F4();
    if (v2 != 0 && s2 != 0) {
        r = fn_8005852C(lbl_80557568, v);
        if (r != 0) {
            fn_8012E878(r, -1);
            fn_8012E828(r, fn_8014CF84(s2));
            if (r != 0) {
                s1 = fn_8012E880(r);
                fn_8014D16C(s2, s1);
            }
        }
        fn_802BEBF4(v2);
    }
    return 0;
}
