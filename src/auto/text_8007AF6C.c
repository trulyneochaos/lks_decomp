// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void **vtbl; } Obj;
typedef struct { int pad; void *p; } List;
typedef struct { void *p; } Res;
extern void *fn_8007E62C(void *);
extern unsigned int fn_80337CD8(void *);
extern void *fn_80337C4C(void *, int);
extern void fn_80317F38(void *, void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char TYPE_NAME__Q34nw4r3g3d6ScnMdl[];
extern char lbl_80497F78[], lbl_80497F58[], lbl_80497FE8[], lbl_80497FC0[];
extern char lbl_80497FB0[], lbl_80497F88[];
extern char lbl_80554F0C, lbl_80555070;
static inline void *AssertObj(void *p)
{
    if (!p)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80555070);
    return p;
}
#define VIRT2(o, n, ...) ((void (*)(Obj *, ...))((o)->vtbl[(n)]))((Obj *)(o), __VA_ARGS__)
#define VIRT(o, off, ...) ((void (*)(Obj *, ...))(*(void **)(*(char **)(o) + (off))))((Obj *)(o), __VA_ARGS__)
#define PTR(p, off) (*(void **)((char *)(p) + (off)))

#pragma use_lmw_stmw on
void fn_8007AF6C(Obj *self, int mode, int recurse)
{
    Obj *env;
    List list;
    unsigned int i, n;
    int ok;
    Res r;
    char *node;
    unsigned int q;
    void *x;
    Obj *c;

    env = fn_8007E62C(self);
    if (env == 0)
        return;
    list.p = *(void **)((char *)env + 0xec);
    ok = 0;
    if (list.p) {
        void *key = TYPE_NAME__Q34nw4r3g3d6ScnMdl;
        if (((int (*)(Obj *, void *))env->vtbl[2])(env, &key) != 0)
            ok = 1;
    }
    env = ok ? env : 0;
    n = fn_80337CD8(&list);
    if (env != 0) {
        for (i = 0; i < n; i++) {
            fn_80317F38(&r, env, i);
            if (r.p != 0) {
                switch (mode) {
                case 0:
                    ((void (*)(Obj *, Res *))self->vtbl[0x80 / 4])(self, &r);
                    break;
                case 1:
                    ((void (*)(Obj *, Res *))self->vtbl[0x84 / 4])(self, &r);
                    break;
                case 2:
                    ((void (*)(Obj *, Res *))self->vtbl[0x88 / 4])(self, &r);
                    break;
                }
            }
        }
    } else {
        for (i = 0; i < n; i++) {
            node = fn_80337C4C(&list, i);
            if (node != 0) {
                AssertObj(node);
                q = (unsigned int)(node + 0x1c);
                if (q & 3)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80497FE8, 0xf3, lbl_80497FC0);
                AssertObj(node);
                if (*(int *)(node + 0x3c) != 0)
                    x = node + *(int *)(node + 0x3c);
                else
                    x = 0;
                if ((unsigned int)x & 0x1f)
                    Panic__Q24nw4r2dbFPCciPCce(lbl_80497FB0, 0x154, lbl_80497F88);
                switch (mode) {
                case 0:
                    ((void (*)(Obj *, unsigned int *, void **))self->vtbl[0x8c / 4])(self, &q, &x);
                    break;
                case 1:
                    ((void (*)(Obj *, unsigned int *, void **))self->vtbl[0x90 / 4])(self, &q, &x);
                    break;
                case 2:
                    ((void (*)(Obj *, unsigned int *, void **))self->vtbl[0x94 / 4])(self, &q, &x);
                    break;
                }
            }
        }
    }
    if (recurse != 0) {
        if (*(void **)((char *)self + 0x17c) != 0) {
            for (i = 0; i < *(unsigned int *)(*(char **)((char *)self + 0x178) + 0xe4); i++) {
                c = *(Obj **)(*(char **)((char *)self + 0x17c) + i * 0x14);
                if (c != 0)
                    ((void (*)(Obj *, int, int))c->vtbl[0x7c / 4])(c, mode, recurse);
            }
        }
    }
}
