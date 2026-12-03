// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0xc];
    char pad8[0x10];
    int f18;
    int f1c;
    int f20;
    char pad24[0x4];
    unsigned char f28;
    char pad29[0xf];
    int f38;
    unsigned char f3c;
} Work;

extern void fn_8007A01C(Work *w);
extern void fn_8007BBF0(Work *w, void *a, int b);
extern void fn_8007D9F4(void *p, Work *w, int n);
extern void fn_8007B840(void *p, int a, int b);
extern void dtor_8004CC60(Work *w, int n);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80182FF0(void *a, void *b, int c, int d, void *e, int f, int g)
{
    Work w;

    if (c == 0 || d < 1) {
        return 0;
    }
    if (e == 0 || f < 1) {
        return 0;
    }
    fn_8007A01C(&w);
    fn_8007BBF0(&w, e, f);
    w.f3c = 4;
    w.f38 = 2;
    w.f28 = 1;
    w.f18 = c;
    w.f1c = d;
    w.f20 = (int)b;
    fn_8007D9F4(a, &w, 0);
    fn_8007B840(a, (int)b, w.f38);
    dtor_8004CC60(&w, -1);
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
