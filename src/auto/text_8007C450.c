// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int pad; void *p; } List;
typedef struct { unsigned char mode; } Flag;
extern int fn_8007C0BC(void);
extern void *fn_8007C188(void *);
extern int fn_80337CD8(void *);
extern void *fn_80337C4C(void *, int);
extern void fn_80317F38(void *, void *, int);
extern int fn_80317904(void *, int);
extern void fn_803349F8(void *, int, int, int);
extern void fn_80333270(void *, int);
extern void *fn_8007E62C(void *);
extern void *fn_80337BC0(void *, int);
extern void *fn_8007C738(void *);

typedef struct {
    void *p;
    unsigned char ok;
} Holder8007C450;

static inline void *HolderGet8007C450(Holder8007C450 *h)
{
    return h->p;
}

static inline int HolderOk8007C450(Holder8007C450 *h)
{
    return h->p != 0;
}

static inline void HolderFree8007C450(Holder8007C450 *h)
{
    unsigned int *t = *(unsigned int **)((char *)h->p + 0x144);
    t[0] |= 0x40;
}

void fn_8007C450(char *self, int a, unsigned char b, int c, unsigned char d)
{
    List list;
    int n;
    int x;
    Holder8007C450 h;

    if (!fn_8007C0BC())
        return;
    h.p = fn_8007C188(self);
    if (!HolderOk8007C450(&h))
        return;
    list.p = h.p;
    n = fn_80337CD8(&list);
    switch (*(int *)(self + 4)) {
    case 0:
    case 1:
        fn_8007E62C(self);
        if (a < 0) {
            int i;
            for (i = 0; i < n; i++) {
                Holder8007C450 e;
                fn_80317F38(&e, h.p, i);
                if (HolderOk8007C450(&e)) {
                    x = fn_80317904(&e, 0);
                    if (x != 0) {
                        fn_803349F8(&x, b, c, d);
                        fn_80333270(&x, 0);
                    }
                }
            }
        } else {
            Holder8007C450 e;
            fn_80317F38(&e, h.p, a);
            if (HolderOk8007C450(&e)) {
                x = fn_80317904(&e, 0);
                if (x != 0) {
                    fn_803349F8(&x, b, c, d);
                    fn_80333270(&x, 0);
                }
            }
        }
        break;
    case 2:
        if (a < 0) {
            int i;
            for (i = 0; i < n; i++) {
                void *node = fn_80337C4C(&list, i);
                void *res;
                if (node != 0) {
                    res = fn_8007C738(node);
                    if (res != 0) {
                        List r;
                        r.p = res;
                        fn_803349F8(&r, b, c, d);
                        fn_80333270(&r, 0);
                    }
                }
            }
        } else {
            void *res = fn_80337BC0(&list, a);
            if (res != 0) {
                res = fn_8007C738(res);
                if (res != 0) {
                    List r;
                    r.p = res;
                    fn_803349F8(&r, b, c, d);
                    fn_80333270(&r, 0);
                }
            }
        }
        break;
    }
    HolderFree8007C450(&h);
}
#pragma cplusplus reset
