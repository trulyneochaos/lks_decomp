// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float f32;
typedef unsigned char u8;
extern u8 lbl_804D846C[];
extern const f32 lbl_8055C724;
extern const f32 lbl_8055C728;
extern const f32 lbl_8055C790;
extern const f32 lbl_8055C794;
extern const f32 lbl_8055C700;
void *fn_80059AB4();
void fn_80095E38();
void Invalidate__Q34nw4r3g3d8G3DStateFUl();
void fn_80071D3C();
void fn_802B9620();
void GXSetAlphaUpdate();
void GXSetColorUpdate();
void GXSetDstAlpha();
void GXSetZMode();
void fn_802B9B60();
void fn_802B9BFC();
void fn_802268C4(unsigned char *self)
{
    typedef float f32;
    f32 f0;
    f32 f1;
    f32 f2;
    f32 local_8;
    f32 local_c;
    f32 local_10;
    f32 local_14;

    fn_80095E38(fn_80059AB4(), 2);
    f1 = lbl_8055C724;
    f2 = lbl_8055C728;
    if (((unsigned char *)lbl_804D846C)[0x3c] != 0) {
        f1 = f2 / lbl_8055C794;
        f1 = lbl_8055C790 * f1;
        f0 = lbl_8055C700;
        local_10 = f1;
        local_8 = f0;
        local_c = f0;
        local_14 = f2;
        Invalidate__Q34nw4r3g3d8G3DStateFUl(1);
    }
    fn_80071D3C((void *)lbl_804D846C);
    fn_802B9620();
    GXSetAlphaUpdate(1);
    GXSetColorUpdate(1);
    GXSetDstAlpha(1, 0);
    GXSetZMode(0, 7, 0);
    if (self[0x3d0] != 0) {
        fn_802B9B60(self + 0x154);
    }
    fn_802B9BFC(self + 0x154, &local_8);
    if (self[0x3d0] != 0) {
        fn_802B9B60(self + 0x278);
    }
    fn_802B9BFC(self + 0x278, &local_8);
}
