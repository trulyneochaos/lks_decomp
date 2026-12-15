// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int a; int b; int pad1; char pad2[0x2c]; } S80270630;
#pragma use_lmw_stmw on
extern void fn_800CD058(void *, float, float);
#define lbl_80557568 lbl_80557568_dummy
extern char lbl_80557568_dummy[];
extern const float lbl_8055CC48;
extern const float lbl_8055CC50;
extern const float lbl_8055CC54;
extern int fn_8016FEB0(void);
extern float fn_8016F998(void *);
extern int fn_8005631C(void *, int);
extern int fn_8014D6A0(int);
extern void fn_8008FDF4(int *);
extern int fn_80059AB4(void);
extern int fn_8008FF40(void *, int, void *);
extern int fn_8008FB58(void *, unsigned int);
extern void fn_802707EC(void *);
extern void fn_80270828(void *, void *);
extern void dtor_8004B6C8(void *, int);
extern void fn_800CD058(void *, float, float);
int fn_80270630(char *self, int mode)
{
    int r;
    float f;
    S80270630 s1;
    S80270630 s2;
    S80270630 e;
    void *mgr;
    void *g;

    if (mode != 2)
        return 0;
    r = fn_8016FEB0();
    f = fn_8016F998(self + 8);
    mgr = lbl_80557568;
    fn_8014D6A0(*(int *)((char *)fn_8005631C(mgr, 1) + 0x10));
    if (r == 0) {
        fn_8008FDF4((int *)&e);
        g = (char *)fn_80059AB4() + 0x1614;
        fn_8008FF40(g, 0x70, &e);
        if (e.b != 0) {
            fn_8008FB58(g, e.a);
            fn_800CD058(g, lbl_8055CC54, lbl_8055CC48);
        } else {
            fn_802707EC(&s1);
            fn_800CD058(g, lbl_8055CC54, lbl_8055CC48);
            fn_80270828(g, &s1);
            dtor_8004B6C8(&s1, 0);
        }
    } else {
        fn_8008FDF4((int *)&e);
        g = (char *)fn_80059AB4() + 0x1614;
        fn_8008FF40(g, 0x70, &e);
        if (e.b != 0) {
            fn_8008FB58(g, e.a);
            fn_800CD058(g, f, lbl_8055CC50);
        } else {
            fn_802707EC(&s2);
            fn_800CD058(g, f, lbl_8055CC50);
            fn_80270828(g, &s2);
            dtor_8004B6C8(&s2, 0);
        }
    }
    return 1;
}
