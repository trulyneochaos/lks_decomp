// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0x8];
    int f8;
    int fc;
    int f10;
    char pad14[0x10];
    unsigned char f24;
    char pad25[0xf];
    int f34;
    unsigned char f38;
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
    w.f38 = 4;
    w.f34 = 2;
    w.f24 = 1;
    w.f8 = c;
    w.fc = d;
    w.f10 = (int)b;
    fn_8007D9F4(a, &w, 0);
    fn_8007B840(a, (int)b, w.f34);
    dtor_8004CC60(&w, -1);
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
