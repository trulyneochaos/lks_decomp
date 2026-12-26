// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float Vecd[3];
typedef struct {
    char pad[0x40];
} Obj;

extern void fn_80165C98(void *, void *, const char *);
extern void fn_80191240(void *, void *);
extern void fn_80165F70(void *, void *, const char *);
extern void GXGetScissor(unsigned int *, unsigned int *, unsigned int *, unsigned int *);
extern void GXSetScissor(unsigned int, unsigned int, unsigned int, unsigned int);
extern unsigned int __cvt_fp2unsigned(float);
extern void fn_8019F194(void *, int, int);
extern void fn_80069040(void *, void *);
extern void __dt__Q34nw4r2ut5ColorFv(void *, int);
extern void fn_80068FB0(void *, void *);
extern void fn_80068E30(void *, void *);
extern void fn_8005FE94(int);
extern void fn_80191278(void);
extern unsigned int fn_8016D324(void);
extern void fn_80062088(void *, int, int, int, int);
extern void fn_8004BDB4(void *, void *);
extern void fn_8019BAA0(void);
extern void *fn_8019B69C(void *, int);
extern int fn_80191284(void *);
extern char *fn_80165BB0(void *);
extern void fn_80164F58(void *, void *, const char *);
extern int sprintf(char *, const char *, ...);
extern char lbl_8046E6DD[];
extern const float lbl_8055B250;
extern const float lbl_8055B254;
extern const float lbl_8055B258;
extern const float lbl_8055B25C;
extern const float lbl_8055B260;
extern const float lbl_8055B264;
extern const double lbl_8055B268;
extern const double lbl_8055B270;
void fn_80190E64(char *self, char *arg1, char *arg2)
{
    struct {
        float x, y, z;
    } pos;
    unsigned int saved[4], x, y, w, h;
    char *name;
    int n, i;
    float f29, f28, f30, f31;

    n = *(int *)(self + 0x1900);
    fn_80165C98(&pos, arg2, lbl_8046E6DD + 9);
    pos.y -= lbl_8055B254;
    pos.x += lbl_8055B258;
    fn_80191240(&pos, self + 0x1aec);
    saved[0] = saved[1] = saved[2] = saved[3] = 0;
    GXGetScissor(&saved[0], &saved[1], &saved[2], &saved[3]);
    fn_80165F70(&f28, arg2, lbl_8046E6DD + 0x13);
    {
        struct {
            float a, b, c;
        } tmp;
        fn_80165C98(&tmp, arg2, lbl_8046E6DD + 0x13);
        f30 = tmp.b - lbl_8055B25C * f28;
        f31 = tmp.a - lbl_8055B25C * f29;
    }
    if (f30 < lbl_8055B250) {
        f28 += f30;
        GXSetScissor(__cvt_fp2unsigned(f28), __cvt_fp2unsigned(f29),
                     __cvt_fp2unsigned(f30), __cvt_fp2unsigned(f31));
    }
    {
        char c;
        fn_8019F194(&c, 1, 0xff);
        fn_80069040(arg1, &c);
        __dt__Q34nw4r2ut5ColorFv(&c, -1);
    }
    {
        char c;
        fn_8019F194(&c, 2, 0xff);
        fn_80068FB0(arg1, &c);
        __dt__Q34nw4r2ut5ColorFv(&c, -1);
    }
    f31 = lbl_8055B260;
    for (i = 0; i < n; i++) {
        (*(void (**)(char *, float, float))(*(char **)arg1 + 0xc))(arg1, pos.x, pos.y);
        fn_80068E30(arg1, *(void **)(self + 0x12c4 + i * 16));
        (*(void (**)(char *))(*(char **)arg1 + 0x14))(arg1);
        pos.y += f31;
    }
    GXSetScissor(saved[0], saved[1], saved[2], saved[3]);
    fn_8005FE94(0);
    fn_80191278();
    i = fn_8016D324() & 0xffff;
    if (n < i) i = n;
    {
        char c;
        fn_8019F194(&c, 0, 0xff);
        fn_80069040(arg1, &c);
        __dt__Q34nw4r2ut5ColorFv(&c, -1);
    }
    {
        char c;
        fn_80062088(&c, 0xff, 0xaa, 0x64, 0xff);
        fn_80068FB0(arg1, &c);
        __dt__Q34nw4r2ut5ColorFv(&c, -1);
    }
    fn_80165C98(&pos, arg2, lbl_8046E6DD + 0x1f);
    fn_80191240(&pos, &x);
    (*(void (**)(char *, float, float))(*(char **)arg1 + 0xc))(arg1, pos.x, pos.y);
    fn_8019BAA0();
    name = fn_8019B69C(name, 0x22d);
    sprintf((char *)&x, lbl_8046E6DD + 0x28, n, name, i);
    fn_80068E30(arg1, (char *)&x);
    (*(void (**)(char *))(*(char **)arg1 + 0x14))(arg1);
    {
        float a = (float)fn_80191284(self + 0x18);
        float b = (float)(n - 1);
        f28 = a / b;
    }
    name = fn_80165BB0(arg2);
    fn_80191240(&pos, name);
    pos.y -= lbl_8055B264 * f28;
    fn_80164F58(arg2, &pos, lbl_8046E6DD + 0x40);
}

