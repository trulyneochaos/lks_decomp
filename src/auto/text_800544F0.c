// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma global_optimizer off
extern int fn_8012EDDC(void);
extern void fn_80057890(void *p);
extern void *fn_80054590(void *a, void *b, void *c);
extern void *fn_8005631C(void *a, void *b);
extern void fn_800547C0(void *a, void *b);
extern short fn_8004B504(void *p);
extern void *fn_8014A978(void);
extern void fn_8014B2D4(void *a, short b, int c);
void *fn_800544F0(void *a, void *b, void *c, int d)
{
    unsigned short v;
    void *r;
    void *q;
    short s;
    void *g;
    v = (unsigned short)(fn_8012EDDC() & 1);
    *(unsigned short *)((char *)b + 4) = v;
    fn_80057890(b);
    r = fn_80054590(a, b, c);
    q = fn_8005631C(a, r);
    if (d != 0)
        fn_800547C0(a, q);
    s = fn_8004B504(q);
    g = fn_8014A978();
    fn_8014B2D4(g, s, 0);
    return r;
}
