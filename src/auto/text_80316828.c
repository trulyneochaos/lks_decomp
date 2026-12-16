// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Obj { int *vtbl; } Obj;
extern char lbl_8048BD4C[];
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_80497270[];
extern char lbl_80497250[];
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24[];
extern char lbl_80556B88[];
extern char TYPE_NAME__Q34nw4r3g3d6ScnMdl[];
extern void Panic__Q24nw4r2dbFPCciPCce(int, const char *, int, const char *, ...);
extern u32 fn_8007C3FC(u32 *, int);
extern u32 fn_80337BC0(u32 *, int);
extern u32 fn_80337DA0(u32 *, int);
extern u32 fn_80336EEC(u32 *, int);
#define IDX(p, o) (((p)[o] << 8) | (p)[(o) + 1])
extern void fn_80318598(void *, void *, void *);
extern int fn_80318344(void);
extern void *fn_8031E678(void *);
extern void *fn_8031E644(void *);
extern void *fn_8031E620(void *);
extern void SetViewPosNrmMtxArray__Q34nw4r3g3d8G3DStateFPCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(void *, void *, void *);
extern u32 fn_80311B34(void *, void *, void *);
extern void fn_80314BE0(void *, void *, int, int, u32, int, u32);
extern void *fn_803167B4(void *);

void fn_80316828(Obj *self, u8 *p, u32 count, Obj **objs, u32 *flags, int mode)
{
    u32 cur, prev;
    u32 a, b, c;
    int first, noflag, i, ok;
    u32 fl;
    Obj *o;
    u32 tmp[8];
    u32 *t;
    int r;
    cur = fn_8007C3FC(&tmp[0], 0);
    prev = fn_8007C3FC(&tmp[1], 0);
    if (((int (*)(Obj *))self->vtbl[12])(self) == 0)
        Panic__Q24nw4r2dbFPCciPCce(0, lbl_8048BD4C, 0xe6, lbl_8048BD4C + 0xaa);
    noflag = 0;
    if (flags != 0 && (*flags & 4)) noflag = 1;
    while (*p != 1) {
        if (*p != 4)
            Panic__Q24nw4r2dbFPCciPCce(0, lbl_8048BD4C, 0xec, lbl_8048BD4C + 0xd6);
        tmp[0] = ((u32 (*)(Obj *))self->vtbl[12])(self);
        cur = fn_80337BC0(&tmp[0], 0);
        tmp[0] = ((u32 (*)(Obj *))self->vtbl[12])(self);
        a = fn_80337DA0(&tmp[0], 0);
        tmp[0] = ((u32 (*)(Obj *))self->vtbl[12])(self);
        b = fn_80336EEC(&tmp[0], 0);
        first = 1;
        for (i = 0; (u32)i < count; i++) {
            fl = 1;
            o = objs[i];
            fl |= 8;
            fn_80318598(&tmp[1], o, (void *)b);
            if (fn_80318344() != 0) {
                fn_8031E678(o);
                fn_8031E644(o);
                fn_8031E620(o);
                SetViewPosNrmMtxArray__Q34nw4r3g3d8G3DStateFPCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(o, o, o);
                r = fn_80311B34(&tmp[2], &tmp[3], &tmp[4]);
                fn_80314BE0(&tmp[5], &tmp[6], 0, 0, fl, 0, r);
            }
            first = 0;
        }
        prev = cur;
        p += 8;
    }
}
