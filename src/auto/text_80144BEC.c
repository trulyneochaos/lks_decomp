// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
typedef struct S80144BEC { int pad[4]; void *f10; int pad2[2]; char f1c[1]; } S80144BEC;
void *fn_8015371C();
void *fn_80153EB4(void *, int);
void fn_80150FE4(void *, void *);
void fn_80144BEC(S80144BEC *p, int a)
{
    void *r = fn_8015371C(p);
    r = fn_80153EB4(r, a);
    p->f10 = r;
    fn_80150FE4(p->f1c, r);
}
