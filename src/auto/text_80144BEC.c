// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S80144BEC { int pad[4]; void *f10; int pad2[2]; char f1c[1]; } S80144BEC;
void *fn_8015371C(void);
void *fn_80153EB4(void *, int);
void fn_80150FE4(void *, void *);
void fn_80144BEC(char *p, int a)
{
    void *r = fn_80153EB4(fn_8015371C(), a);
    *(void **)(p + 0x10) = r;
    fn_80150FE4(p + 0x1c, r);
}
