// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vtbl { void (*fn[0x30])(); } Vtbl;

typedef struct Flags { char pad[0x348]; union { unsigned int flags; struct { unsigned int f0:20; unsigned int f1:12; }; }; } Flags;

extern void *lbl_80557568;
extern int fn_80056F20();
extern void *fn_8014A978();
extern int fn_8014B214();
extern void fn_8014A7B0();
extern void fn_8014A688();
extern void fn_801529C4();
extern int fn_8005631C();
extern int fn_8014E5A0();
extern void fn_8014E614();
extern int fn_8014E68C();
extern void fn_8014E6F4();
extern int fn_8014E74C();
extern void fn_8014D324();
extern short fn_8004B504();
extern void fn_800DBF04();
extern void fn_800D30C0();
extern void fn_80050988();
extern int fn_8014D96C();
extern float lbl_805593EC;
extern void *fn_80056B08();
void fn_800B4DC8(char *self, int arg, int val)
{
    int v = fn_80056F20(lbl_80557568, val);
    int cond = fn_8014B214(fn_8014A978(), (short)v);

    if (cond != 0) {
        Flags *o;
        int p;
        int n;
        char *r;
        fn_8014A7B0();
        fn_8014A688(cond);
        fn_801529C4(cond);
        fn_8005631C(lbl_80557568, val);
        o = (Flags *)fn_80056B08(lbl_80557568, val);
        if (o != 0) {
            char *q = (char *)o;
            o->flags &= 0xffefffff;
            (*(void (**)(char *, float))(*(int *)q + 0x98))(q, lbl_805593EC);
            (*(void (**)(char *, int, float))(*(int *)q + 0xa4))(q, 0, lbl_805593EC);
            p = *(int *)(q + 0x10);
            n = 0;
            if (fn_8014E5A0(p) != 0) {
                n = 1;
                fn_8014E614(p);
            }
            if (fn_8014E68C(p) != 0) {
                n++;
                fn_8014E6F4(p);
            }
            if (fn_8014E74C(p) != 0) {
                n++;
                fn_8014E6F4(p);
            }
            fn_8014D324(p, 0xb9, 0);
            fn_8014D324(p, 0xa3, 0);
            fn_800DBF04(fn_8004B504(o));
            if ((unsigned short)n != 0) {
                fn_800D30C0(val);
                fn_80050988(o, 3, 1, 1);
            }
            r = (char *)fn_8014D96C(*(int *)(q + 0x10), 0x1c, 1);
            if (r != 0) {
                r[2] = 0;
            }
        }
    }
}
