// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class SelfObj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void *v4(int); virtual void *v5(int); virtual void *v6(void *);
};
#pragma cplusplus off
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void GXBegin(int, int, unsigned short);
extern const double lbl_8055EAF8;
extern const float lbl_8055EB00;
extern const float lbl_8055EAE4;
extern float fn_802F7C8C(float);
extern void *fn_80350E5C(void *);
extern int fn_80357848(void *, void *);
extern int fn_80357854(void *, void *);
extern int fn_8035785C(void *, void *);
extern void fn_80357868(float *);
extern void fn_803555DC(void *, float *, void *, int, void *, void *, float, float, int, int, int);
extern void fn_80356828(char *, int, void *, void *, void *, int);
extern void fn_80356B18(char *, void *, void *, void *, int);
extern void fn_803573BC(void);
extern char lbl_80490014[];
extern char *fn_80358320(void *);
extern void fn_8009897C(float *, void *, void *);
extern void fn_8004AF20(float *);
extern void fn_803583A0(float *, float *);
extern void fn_80192B14(float *, float *);
extern void fn_8007F50C(float *, float *, float *);
extern float *fn_80358368(float *, float *, float *, float);
void fn_80357D74(char *self, char *arg, int count, int flag, int a, int b)
{
    unsigned int p = (unsigned int)arg;
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int high = p & 0xff000000;
    char *node, *group;
    void *context;
    char *(*next)(char *, char *);
    int index, step;
    char *(*first)(char *);
    char *base, *obj;
    int reverse, n, old, prev, cur;
    float scale, rate;
    float buf[3][7], tmp[7], offset[3], left[3], right[3], x[3], y[3];

    if (high != 0x80000000 && (p & 0xff800000) != 0x81000000)
        ok1 = 0;
    if (!ok1 && (p & 0xf8000000) != 0x90000000)
        ok2 = 0;
    if (!ok2 && high != 0xc0000000)
        ok3 = 0;
    if (!ok3 && (p & 0xff800000) != 0xc1000000)
        ok4 = 0;
    if (!ok4 && (p & 0xf8000000) != 0xd0000000)
        ok5 = 0;
    if (!ok5 && (p & 0xffffc000) != 0xe0000000)
        ok6 = 0;
    if (!ok6)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, 0x236, lbl_80490014 + 0xf5, arg);
    group = *(char **)arg;
    obj = fn_80350E5C(*(void **)(group + 0x24));
    context = ((void *(*)(void *, void *))(*(void ** volatile *)self)[6])(self, group);
    reverse = fn_80357848(self, obj);
    first = ((void *(*)(void *, int))(*(void ** volatile *)self)[4])(self, reverse);
    next = ((void *(*)(void *, int))(*(void ** volatile *)self)[5])(self, reverse);
    scale = lbl_8055EB00 * *(signed char *)(obj + 0xa9);
    base = fn_80358320(*(char **)arg);
    if (!base)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80490014, 0x243, lbl_80490014 + 0x130);
    fn_8009897C(offset, arg + 0xa4, base + 0xac);
    n = fn_80357854(self, group);
    GXBegin(0x98, 0, ((n + 1) * count + 1) * 2);
    switch (fn_8035785C(self, obj)) {
    case 0:
    default: rate = fn_802F7C8C((float)n); break;
    case 0x40: rate = lbl_8055EAE4; break;
    }
    index = 0;
    step = 1;
    if (reverse) {
        index = n;
        step = -1;
    }
    fn_80357868(buf[0]);
    fn_80357868(buf[1]);
    fn_80357868(buf[2]);
    prev = 0;
    cur = 0;
    fn_8004AF20(left);
    fn_8004AF20(right);
    node = first(group);
    fn_803555DC(self, buf[0], arg, flag, node, context, scale, rate * index, (int)node + 0xac, a, b);
    index += step;
    if (!reverse) {
        cur = 1;
        fn_803583A0(buf[1], buf[0]);
        buf[1][6] = rate * index;
        fn_80192B14(buf[0], offset);
        fn_80192B14(buf[0] + 3, offset);
        index += step;
        fn_80356828(self, count, buf[0], buf[0], buf[1], flag);
    }
    node = next(group, node);
    while (node) {
        old = prev;
        prev = cur;
        cur = (cur + 1) % 3;
        fn_803555DC(self, buf[cur], arg, flag, node, context, scale, rate * index, (int)node + 0xac, a, b);
        fn_80356828(self, count, buf[old], buf[prev], buf[cur], flag);
        node = next(group, node);
        index += step;
    }
    if (reverse) {
        float *last, *out;
        int old;
        old = prev;
        prev = cur;
        cur = (cur + 1) % 3;
        last = buf[prev];
        out = buf[cur];
        fn_8007F50C(y, last + 3, offset);
        fn_8007F50C(x, last, offset);
        fn_803583A0(out, fn_80358368(tmp, x, y, rate * index));
        fn_80356828(self, count, buf[old], last, out, flag);
    }
    fn_80356828(self, count, buf[prev], buf[cur], buf[cur], flag);
    fn_80356B18(self, buf[prev], buf[cur], buf[cur], flag);
    fn_803573BC();
}
