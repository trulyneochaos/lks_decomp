// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern int fn_8014D0B8(void *);
extern char *fn_8014CF58(void *);
extern int fn_8014D074(void *);
extern void *fn_80207C74(void);
extern int fn_80208CB4(void *, int, int, void *, int);
extern int fn_8012EDDC(void);
extern int fn_80208DFC(void *, void *);
extern void *fn_80208F20(void *, int);
extern void fn_8014D0AC(void *, int);
extern void fn_8014D114(void *, int, short);
extern int fn_80208FE0(void *, int);
extern short fn_8014D7F4(void *);
extern int fn_8004ECAC(void *, int);
extern void fn_8004ED0C(void *, int, int);
extern short fn_8014CF6C(void *);
extern void *fn_8014A978(void);
extern int fn_8014B214(void *, short);
extern void fn_80149070(void *, int);
extern int fn_802BFE28(void *);
int fn_80050D70(void *self, unsigned int a)
{
    void *obj = *(void **)((char *)self + 0x10);
    char *p;
    void *entry;
    int r;
    short v;
    int s;
    int buf[8];

    if (a == (unsigned char)fn_8014D0B8(obj)) {
        return 0;
    }
    p = fn_8014CF58(obj);
    if (a == 0x17) {
        int b = fn_8014D074(obj);
        int n = fn_80208CB4(fn_80207C74(), a, b, buf, 0x20);
        int bit = 0;
        if (n != 0) {
            bit = buf[fn_8012EDDC() % (unsigned)n];
        }
        r = fn_80208DFC(fn_80207C74(), (void *)bit);
        fn_8014CF58(obj)[0x2d] = r;
        ((void (*)(void *))(*(void ***)self)[0x118 / 4])(self);
        fn_8014CF58(obj)[0x2c] = 0;
    }
    entry = fn_80208F20(fn_80207C74(), a);
    fn_8014D0AC(obj, a);
    if (entry != 0) {
        fn_8014D114(obj, 0, *(short *)((char *)entry + 4));
        fn_8014D114(obj, 1, *(short *)((char *)entry + 6));
    }
    *(short *)(p + 0x12) = fn_80208FE0(fn_80207C74(), a);
    v = ((short (*)(void *))(*(void ***)self)[0xd8 / 4])(self);
    fn_8014D154(obj, v);
    if (fn_8004ECAC(self, fn_8014D7F4(obj)) == 0) {
        fn_8004ED0C(self, 0, 0);
    }
    s = fn_8014CF6C(*(void **)((char *)self + 0x10));
    r = fn_8014B214(fn_8014A978(), (short)s);
    if (r != 0) {
        fn_80149070((void *)r, 1);
    }
    {
        int *q = *(int **)((char *)self + 0x3bc);
        buf[0] = *q;
        fn_802BFE28(buf);
    }
    return 1;
}
