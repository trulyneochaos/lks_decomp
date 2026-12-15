// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj1CC450 {
    char pad0[0x4];
    char *_4; /* 0x4 */
    char pad8[0x170];
    unsigned char f178;
    unsigned char f179;
    unsigned char f17a;
    char pad17b[0x9];
    int f184;
    int f188;
    short f18c;
    short f18e;
    float f190, f194, f198;
    float f19c, f1a0, f1a4;
    float f1a8, f1ac, f1b0;
    char pad1b4[0x2c];
    unsigned short f1e0;
    char pad1e2[0x2e];
} Obj1CC450;

extern int lbl_8055797C;
extern void PSMTXIdentity(void *);
extern void PSMTXScaleApply(const void *, void *, float, float, float);
extern void PSMTXTransApply(const void *, void *, float, float, float);
extern void fn_800BEB24(void *, float, float, float);
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, int);
extern int fn_800742DC(void *);
extern int fn_80084044(void *);
extern void fn_800845A0(void *, void *);
extern int fn_80247AA0(void *);
extern void fn_80247B40(void *, void *);
extern void fn_80247BA8(void *, void *);
extern void fn_80247C10(void *, void *);
extern void fn_80247E48(void *, int);
extern void fn_800840C8(void *);
extern void fn_8008404C(void *);
extern void fn_80084128(void *);
extern void fn_80247AD8(void *);
extern void fn_801CBA98(void *);
void fn_801CC450(char *arg)
{
    Obj1CC450 *o;
    float mtx2[12];
    float mtx[12];
    int i;

    if ((int)*(unsigned char *)(arg + 0x195b1) == 0) {
        return;
    }
    o = (Obj1CC450 *)(arg + 0x10);
    for (i = 0; i < 0x48; i++, o++) {
        if (o->f179 == 0) {
            continue;
        }
        if (o->f178 != 0) {
            lbl_8055797C = (int)o;
            if (o->f18c >= 0) {
                void *p = fn_80153EB4(fn_8015371C(), o->f18c);
                lbl_8055797C = (int)p;
                if (p == 0) {
                    o->f1e0 |= 3;
                } else {
                    void *(*vf)(void *) = *(void *(**)(void *))((char *)(*(void **)p) + 0x18);
                    if (vf(p) == 0) {
                        o->f1e0 |= 2;
                    }
                }
            }
            if (fn_800742DC(o) == 0) {
                o->f178 = 0;
            } else {
                if (fn_80084044(&o->f18c - 0x40)) {
                    PSMTXIdentity(mtx);
                    fn_800BEB24(mtx, o->f19c, o->f1a0, o->f1a4);
                    PSMTXScaleApply(mtx, mtx, o->f1a8, o->f1ac, o->f1b0);
                    PSMTXTransApply(mtx, mtx2, o->f190, o->f194, o->f198);
                    fn_800845A0(&o->f18c - 0x40, mtx2);
                }
                if (fn_80247AA0(&o->f18c - 0x34) != 0) {
                    fn_80247B40(&o->f18c - 0x34, &o->f190);
                    fn_80247BA8(&o->f18c - 0x34, &o->f19c);
                    fn_80247C10(&o->f18c - 0x34, &o->f1a8);
                    fn_80247E48(&o->f18c - 0x34, o->f17a);
                }
                if (o->f184 > 0) {
                    if (--o->f184 == 0) {
                        o->f184 = -1;
                        if (fn_80084044(&o->f18c - 0x40)) {
                            fn_800840C8(&o->f18c - 0x40);
                        }
                    }
                }
            }
        } else {
            if (o->f188 > 0) {
                if (--o->f188 == 0) {
                    o->f188 = -1;
                    if (fn_80084044(&o->f18c - 0x40)) {
                        fn_8008404C(&o->f18c - 0x40);
                    }
                    fn_80084128(&o->f18c - 0x40);
                    if (fn_80247AA0(&o->f18c - 0x34) != 0) {
                        fn_80247AD8(&o->f18c - 0x34);
                    }
                    o->f179 = 0;
                }
            }
        }
        fn_801CBA98(o);
    }
}
