// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct Ctx {
    u8 pad[0x1fbc];
    void* scn;
} Ctx;

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
extern void* fn_80059AB4(void);
extern s32 fn_80095E38(void*, s32);
extern void fn_80058ECC(f32*, f32);
extern void fn_8022815C(void*);
extern void fn_80064BC0(void*);
extern void fn_80066644(void*, void*, void*, void*);
extern void* fn_80064CF8(void*);
extern void fn_803208E4(void*, void*);
extern void Invalidate__Q34nw4r3g3d8G3DStateFUl(u32);
extern void CalcView__Q34nw4r3g3d7ScnRootFv(void*);
extern void fn_80321174(void*);
extern void ZSort__Q34nw4r3g3d7ScnRootFv(void*);
extern void fn_803215DC(void*);
extern void fn_803214E0(void*);
extern void fn_80321548(void*);
extern void fn_8006658C(void*, void*, void*, s32);
extern void fn_80053770(void*, void*, void*, s32);
extern void fn_80090174(void*, s32, void*);
extern void* fn_800AEE70(void);
extern void fn_800B2768(void*, void*, s32);
extern char lbl_804D6C54[];
extern void* lbl_80557568;
void fn_80226744(void* self, void* r4)
{
    f32 sp8[2];
    void* scn;
    void* root;
    void* r31;

    fn_80095E38(fn_80059AB4(), 2);
    fn_80058ECC(sp8, *(f32*)((u8*)r4 + 0x10c));
    scn = (u8*)fn_80059AB4() + 0x1fbc;
    root = *(void**)scn;
    fn_8022815C(self);
    fn_80066644((u8*)fn_80059AB4() + 0x1fbc, *(void**)scn, sp8, lbl_804D6C54);

    r31 = fn_80064CF8((u8*)fn_80059AB4() + 0x1fbc);
    if (*(void**)((u8*)fn_80059AB4() + 0x1fbc) != 0) {
        fn_803208E4(r31, *(void**)scn);
        Invalidate__Q34nw4r3g3d8G3DStateFUl(0x7ff);
        CalcView__Q34nw4r3g3d7ScnRootFv(*(void**)scn);
        fn_80321174(*(void**)scn);
        ZSort__Q34nw4r3g3d7ScnRootFv(*(void**)scn);
        fn_803215DC(*(void**)scn);
        fn_803214E0(*(void**)scn);
        fn_80321548(*(void**)scn);
    }
    fn_8006658C((u8*)fn_80059AB4() + 0x1fbc, *(void**)scn, sp8, 3);
    fn_80053770(lbl_80557568, *(void**)scn, sp8, 1);
    fn_80090174((u8*)fn_80059AB4() + 0x1614, 4, *(void**)scn);
    fn_80090174((u8*)fn_80059AB4() + 0x164c, 4, *(void**)scn);
    fn_800B2768(fn_800AEE70(), *(void**)scn, 1);

    Invalidate__Q34nw4r3g3d8G3DStateFUl(0x7ff);
    CalcView__Q34nw4r3g3d7ScnRootFv(*(void**)scn);
    fn_80321174(*(void**)scn);
    ZSort__Q34nw4r3g3d7ScnRootFv(*(void**)scn);
    fn_803215DC(*(void**)scn);
    fn_803214E0(*(void**)scn);
}
