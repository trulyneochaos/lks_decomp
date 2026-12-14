// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj Obj;
struct Obj {
    char pad[4];
    Obj *next;
};

extern void *fn_8014A978(void);
extern char *fn_8014B214(void *p, int i);
extern int fn_8014A6F0(void *p);
extern int fn_8014A728(void *p, int i);
extern int fn_80148B60(void *p, int i);
extern void fn_80150E74(void *p, int i);
extern void fn_80150384(void *p, int i);
extern void fn_8014F41C(void *p);
int fn_80150BDC(char *self, int arg, float f)
{
    char *p;
    char *q;
    void *o;
    int n;

    if (*(void **)(self + 4) == 0)
        return 0;
    p = (char *)fn_8014A978();
    o = *(void **)(self + 4);
    n = (short)(*(int (**)(void))(*(int *)o + 0x10))();
    q = (char *)fn_8014B214(p, n);
    q = (char *)fn_8014B214(p, arg);
    if (p == 0)
        return 0;
    fn_8014A6F0(p);
    if (q == 0)
        return 0;
    n = *(int *)(q + 0x28);
    *(int *)(self + 0x7c) = n;
    if (n == 0)
        return 0;
    *(float *)(self + 0x80) = f;
    fn_80150E74(self, 0);
    o = *(void **)(self + 4);
    fn_8014A728(q, (short)(*(int (**)(void))(*(int *)o + 0x10))());
    *(unsigned char *)(self + 0xf0) = fn_80148B60(p, 4);
    fn_80150384(self + 0xf4, *(int *)(self + 0x7c));
    *(unsigned char *)(self + 0x40) = 1;
    fn_8014F41C(self);
    return 1;
}
