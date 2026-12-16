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

#pragma cplusplus on
class Handle8007C450 {
public:
    int v;
    Handle8007C450() { v = 0; }
    ~Handle8007C450() { v = 0; }
    operator bool() const { return v != 0; }
};
#pragma cplusplus reset

#pragma cplusplus on
void fn_8007C450(char *self, int a, unsigned char b, int c, unsigned char d)
{
    List list;
    int n;
    int x;

    if (!fn_8007C0BC())
        return;
    list.p = fn_8007C188(self);
    if (list.p == 0)
        return;
    n = fn_80337CD8(&list);
    switch (*(int *)(self + 4)) {
    case 0:
    case 1:
        {
            Handle8007C450 h;
            h.v = (int)fn_8007E62C(self);
            if (h) {
                fn_803349F8(&h, b, c, d);
            }
        }
        if (a < 0) {
            int i;
            for (i = 0; i < n; i++) {
                List r;
                fn_80317F38(&r, list.p, i);
                if (r.p != 0) {
                    x = fn_80317904(&r, 0);
                    if (x != 0) {
                        fn_803349F8(&x, b, c, d);
                        fn_80333270(&x, 0);
                    }
                }
            }
        } else {
            List r;
            fn_80317F38(&r, list.p, a);
            if (r.p != 0) {
                x = fn_80317904(&r, 0);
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
}
#pragma cplusplus reset
