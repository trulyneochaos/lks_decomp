// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8015494C(void *, void *);
extern void *fn_8007C188(void *);
extern unsigned int fn_80337CD8(void *);
extern char *fn_80337C4C(void *, int);
extern int fn_80090AD4(void *, void *);
extern void *fn_80333878(void *, int);
extern void *fn_8007E62C(void *);
extern void fn_80317F38(void *, void *, int);
extern void *fn_80317AE4(void *);
extern void fn_803341C0(void *, int, void *);
extern unsigned short GXGetTexObjWidth(void *);
extern unsigned short GXGetTexObjHeight(void *);
extern void PSMTXIdentity(float *);
extern void PSMTXTransApply(float *, float *, float, float, float);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80497136[], lbl_8049711C[], lbl_80497F78[], lbl_80497F58[];
extern char lbl_8049832E[], lbl_80498308[], lbl_804982C2[], lbl_8049829C[];
extern char lbl_80554F0C[1], lbl_80555B28[1], lbl_80555B2C[1];

struct S154C {
    char pad[0x1c];
    int key;
    char pad2;
    unsigned char x, y;
    char pad3[1];
};
struct S154B {
    char pad[0x20];
    char name[0x10];
    int w30, w34;
    unsigned int cnt;
    struct S154C *tab;
};
static inline void *fn_tex(void *p)
{
    void *w;
    if (((unsigned int)p & 3) != 0) Panic__Q24nw4r2dbFPCciPCce(lbl_8049832E, 0x28, lbl_80498308);
    w = p;
    return fn_80333878(&w, 0);
}
static inline void fn_apply(void *p, void *mtx)
{
    void *w;
    if (((unsigned int)p & 3) != 0) Panic__Q24nw4r2dbFPCciPCce(lbl_804982C2, 0x6b, lbl_8049829C);
    w = p;
    fn_803341C0(&w, 0, mtx);
}
typedef struct S154 {
    int p0, p4;
    int a;
    int b;
    struct S154B *info;
    float pos[3];
} S154;

void fn_80154A48(S154 *self, int *obj, void *arg)
{
    float mtx[12];
    int tmp[13];
    float v[3];
    void *lp;
    void *w1;
    void *w2;
    void *r;
    unsigned int i, n, found;
    char *node;
    void *t;
    if (self->a == 0 || (int)self->info == 0) return;
    fn_8015494C(self, arg);
    if (obj == 0) return;
    if (self->b == 0) return;
    lp = fn_8007C188(obj);
    if (lp == 0) return;
    n = fn_80337CD8(&lp);
    found = 0xffff;
    for (i = 0; i < n; i++) {
        int off;
        node = fn_80337C4C(&lp, i);
        if (node == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, lbl_80554F0C, lbl_80555B28);
        off = *(int *)(node + 8);
        if (fn_80090AD4((char *)self->info + 0x20, off != 0 ? node + off : 0) == 0) { found = i; break; }
    }
    if (found == 0xffff) return;
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 0.0f;
    node = fn_80337C4C(&lp, found);
    if (node == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80555B2C);
    {
        float w, h;
        struct S154C *e;
        unsigned int j;
        n = (unsigned int)(node + 0x40);
        if ((n & 3) != 0) Panic__Q24nw4r2dbFPCciPCce(lbl_8049832E, 0x28, lbl_80498308);
        w1 = (void *)n;
        t = fn_80333878(&w1, 0);
        w = GXGetTexObjWidth(t);
        h = GXGetTexObjHeight(t);
        e = self->info->tab;
        for (j = 0; j < self->info->cnt; j++, e++) {
            if (fn_80090AD4(e, (void *)self->b) == 0) {
                v[0] = (e->x * self->info->w30) / w;
                v[1] = (e->y * self->info->w34) / h;
                break;
            }
        }
    }
    if (v[0] != self->pos[0] || v[1] != self->pos[1] || v[2] != self->pos[2]) {
        PSMTXIdentity(mtx);
        PSMTXTransApply(mtx, mtx, v[0], v[1], v[2]);
        if (obj[1] == 1) {
            node = fn_80337C4C(&lp, found);
            if (node == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80555B2C);
            n = (unsigned int)(node + 0x1a8);
            if ((n & 3) != 0) Panic__Q24nw4r2dbFPCciPCce(lbl_804982C2, 0x6b, lbl_8049829C);
            w2 = (void *)n;
            fn_803341C0(&w2, 0, mtx);
        } else {
            fn_80317F38(tmp, fn_8007E62C(obj), found);
            r = fn_80317AE4(tmp);
            if (r) fn_803341C0(&r, 0, mtx);
        }
    }
    self->pos[0] = v[0];
    self->pos[1] = v[1];
    self->pos[2] = v[2];
}
