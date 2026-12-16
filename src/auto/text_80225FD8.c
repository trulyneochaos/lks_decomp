// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 r, g, b, a; } Col4;
typedef struct { f32 m[3][4]; } Mtx34;

extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, int);
extern void fn_80226CE0(void *, void *);
extern void fn_802269BC(void *, void *);
extern void fn_80226BC4(void *, void *);
extern void *fn_80056614(void *, int);
extern int fn_8014D0B8(void *);
extern void fn_802272FC(void *, int, void *, void *, void *, void *);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx34 *, f32, f32, f32);
extern void PSMTXMultVec(Mtx34 *, V3 *, V3 *);
extern void fn_80227BA4(void *, void *, void *);
extern char *fn_80059AB4(void);
extern char *fn_80095E38(char *, int);
extern void fn_80058ECC(void *, void *);
extern void fn_8022815C(void *);
extern void fn_80064BC0(void *);
extern void *fn_80064CF8(void *);
extern void fn_803208E4(void *, void *);
extern void Invalidate__Q34nw4r3g3d8G3DStateFUl(u32);
extern void CalcView__Q34nw4r3g3d7ScnRootFv(void *);
extern void fn_80321174(void *);
extern void ZSort__Q34nw4r3g3d7ScnRootFv(void *);
extern void fn_803215DC(void *);
extern void fn_803214E0(void *);
extern void fn_80321548(void *);
extern char *lbl_80557568;
extern const f32 lbl_8055C700, lbl_8055C70C, lbl_8055C710, lbl_8055C720;
extern const f32 lbl_8055C73C, lbl_8055C740, lbl_8055C744, lbl_8055C748, lbl_8055C74C;
void fn_80225FD8(char *self, char *arg)
{
    int id;
    char *obj;
    char *mgr;
    char *ctx;
    char *scn;
    char *root;
    V3 pos;
    V3 tmp;
    V4 rect;
    f32 *p2;
    Mtx34 mtx;
    f32 f;
    f32 h;
    u8 sp8[0x28];

    id = *(short *)(self + 0x10);
    obj = fn_80153EB4(fn_8015371C(), id);
    fn_80226CE0(self, arg);
    fn_802269BC(self, arg);
    fn_80226BC4(self, arg);
    if (obj != 0) {
        f = lbl_8055C73C;
        mgr = fn_80056614(lbl_80557568, id);
        if (mgr != 0 && *(void **)(mgr + 0x10) != 0) {
            fn_8014D0B8(*(void **)(mgr + 0x10));
            f = (*(f32 (**)(void *))(*(char **)mgr + 0x84))(mgr);
        }
        h = f;
        pos.x = lbl_8055C700;
        pos.y = lbl_8055C744 * h + lbl_8055C744;
        pos.z = lbl_8055C700;
        p2 = (f32 *)&rect;
        p2[0] = lbl_8055C700;
        p2[1] = lbl_8055C744 * h + lbl_8055C744;
        p2[2] = lbl_8055C700;
        p2[3] = lbl_8055C740;
        fn_802272FC(self, id, arg, &rect, &pos, 0);
        (*(void (**)(void *, void *))(*(char **)obj + 0x30))(obj, sp8);
        (*(void (**)(void *, void *))(*(char **)obj + 0x3c))(obj, sp8 + 0x18);
        MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&mtx,
            lbl_8055C710 * ((f32 *)sp8)[6],
            lbl_8055C710 * ((f32 *)sp8)[5],
            lbl_8055C710 * ((f32 *)sp8)[4]);
        pos.x = lbl_8055C700;
        pos.y = lbl_8055C740;
        pos.z = lbl_8055C720;
        PSMTXMultVec(&mtx, &pos, &tmp);
        fn_80227BA4(self, sp8, &tmp);
        ctx = fn_80059AB4();
        root = *(char **)(ctx + 0x1fbc);
        scn = ctx + 0x1fbc;
        fn_80095E38(fn_80059AB4(), 2);
        fn_80058ECC(sp8, *(void **)(arg + 0x10c));
        fn_8022815C(self);
        fn_80064BC0(scn);
        if (root != 0) {
            char *node = (char *)fn_80064CF8(fn_80059AB4() + 0x1fbc);
            fn_803208E4(node, root);
            fn_80227868(self, id, root);
            Invalidate__Q34nw4r3g3d8G3DStateFUl(0x7ff);
            CalcView__Q34nw4r3g3d7ScnRootFv(root);
            fn_80321174(scn);
            ZSort__Q34nw4r3g3d7ScnRootFv(root);
            fn_803215DC(root);
            fn_803214E0(root);
            fn_80321548(root);
        }
    }
}
