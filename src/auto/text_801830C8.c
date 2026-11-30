// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
struct Rec { int a; int b; char buf[0x5000]; int c; };
extern void *fn_8018E808(void);
extern void *fn_8018EE98(void *, int);
extern void fn_8018E6E8(void *, struct Rec *);
extern int fn_80182FF0(int, int, int, int, int, char *, int);

int fn_801830C8(int a, int b, int c, int d)
{
    struct Rec r;
    void *p = fn_8018EE98(fn_8018E808(), d);
    if (p == 0) {
        return 0;
    }
    fn_8018E6E8(p, &r);
    return fn_80182FF0(a, b, c, r.a, r.b, r.buf, r.c);
}
