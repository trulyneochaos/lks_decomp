// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Obj Obj;
typedef struct ObjVt {
    u8 pad0[0x3c]; f32 (*f3c)(Obj*);
    u8 pad40[0x23c - 0x40]; u32 (*f23c)(Obj*);
} ObjVt;
struct Obj { void** vt; u8 pad4[0x654]; u16 v658; };
typedef struct Act {
    void** vt; u8 pad4[0x20c]; u32 v210; u32 v214; u8 pad218[0x146]; u8 v35c[4];
    u8 v360[0x54]; u8 v3b4; u8 pad3b5[0xff]; u8 v4b4[0x13a]; u16 v5ee_unused;
} Act;
extern Obj* fn_800AEE70(void);
extern Obj* fn_800B3E98(void*, u32);
extern Obj* fn_800B3E78(void*, u32);
extern f32 fn_8023112C(void*);
extern void fn_80263D64(void*, void*, u16);
extern u32 fn_802315AC(void*);
extern f32 fn_80231528(void*);
extern u32 fn_800ED1DC(void*, void*, f32);
extern u32 fn_80231BAC(u16);
extern u32 fn_8023146C(void*);
extern f32 fn_80344044(void*);
extern void fn_80343FE4(void*, void*);
extern f32 lbl_8055CB14;
extern f32 lbl_8055CB54;

static inline u32 fn_80260AD8_hasTarget(u8* p) {
    Obj* found;
    u32 i;
    Obj* o;
    if (*(u32*)(p + 0x5ec) == 0) return 0;
    found = 0;
    for (i = 0; i < 0x40; i++) {
        o = fn_800B3E78(fn_800AEE70(), i);
        if (o != 0) {
            u16 a = ((u32(*)(void*))(*(void***)p)[0x23c / 4])(p);
            u16 b = ((u32(*)(Obj*))o->vt[0x23c / 4])(o);
            if (b == a && fn_80231BAC(o->v658) != 0) {
                found = o;
                break;
            }
        }
    }
    if (found != 0) return (u16)fn_8023146C(p + 0x5ec) != 0xFFFF;
    return 0;
}

u32 fn_80260AD8(Act* self) {
    u8* p = (u8*)self;
    f32 f31;
    f32 f30;
    Obj* o27 = fn_800B3E98(fn_800AEE70(), *(u32*)(p + 0x214));
    u8 t0[4], t1[4], t2[4], t3[4];
    Vec3 vec;
    f30 = *(f32*)(p + 0x6ac) * fn_8023112C(p + 0x360);
    fn_80263D64(t0, p, *(u16*)(p + 0x5de));
    switch ((u8)fn_802315AC(t0)) {
    case 0:
        if (o27 != 0) {
            f32 a;
            fn_80263D64(t1, p, *(u16*)(p + 0x5de));
            a = fn_80231528(t1);
            if (fn_800ED1DC(p + 0x4b4, p + 0x638, a + ((f32(*)(Obj*))o27->vt[0x3c / 4])(o27)))
                return 1;
            break;
        }
        fn_80263D64(t2, p, *(u16*)(p + 0x5de));
        if (fn_800ED1DC(p + 0x4b4, p + 0x638, fn_80231528(t2))) return 1;
        break;
    case 1:
        fn_80263D64(t3, p, *(u16*)(p + 0x5de));
        if (fn_800ED1DC(p + 0x638, p + 0x4b4, fn_80231528(t3)) != 0) {
            if (fn_80260AD8_hasTarget(p)) {
                f31 = fn_80344044(p);
            } else {
                f31 = *(f32*)(p + 0x650);
                if (lbl_8055CB14 == f31) f31 = lbl_8055CB54;
            }
            if (fn_80260AD8_hasTarget(p)) {
                fn_80343FE4(&vec, p);
            } else {
                vec = *(Vec3*)(p + 0x644);
            }
            if (fn_800ED1DC(p + 0x4b4, &vec, f31) != 0) {
                if (*(u8*)(p + 0x3b4) != 0) return 1;
            }
        }
    case 3:
        if (fn_800ED1DC(p + 0x4b4, p + 0x638, f30)) return 1;
        break;
    case 2:
        if (fn_800ED1DC(p + 0x4b4, p + 0x638, f30)) return 1;
        break;
    }
    return 0;
}
