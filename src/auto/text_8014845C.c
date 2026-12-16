// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern short lbl_8055AA38;
extern float lbl_8055A928;
extern float lbl_8055A92C;
extern unsigned char lbl_8055A808;
extern void *lbl_8049F968;
extern void *lbl_804A1138;
extern void *lbl_80557800;
extern void *lbl_80557568;
extern char *fn_80150544(char *);
extern void fn_802CCAB8(void *);
extern void fn_802CC978(void *);
extern void fn_802CCA40(void *);
extern void fn_8007288C(void *);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, void *, int, int);
extern void fn_80073114(void *, signed char);
extern void fn_802CCCB8(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_801486DC(char *);
extern void fn_80149A88(char *);
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_8013227C(void *, void *, short, void *);
extern int fn_8014E8E0(void *, short);
extern int fn_80056614(void *, short);
void fn_8014845C(char *self, void *obj, void *arg, void *heap)
{
    int i;
    void *o;
    void *mo;

    *(void **)self = &lbl_8049F968;
    *(short *)(self + 0x4) = 0;
    *(short *)(self + 0x6) = 0;
    *(short *)(self + 0x8) = 0;
    *(short *)(self + 0xa) = 0;
    *(short *)(self + 0xc) = 0;
    *(short *)(self + 0xe) = 0;
    *(short *)(self + 0x10) = 0;
    *(short *)(self + 0x12) = 0;
    *(short *)(self + 0x14) = 0;
    *(short *)(self + 0x16) = 0;
    *(short *)(self + 0x18) = 0;
    *(short *)(self + 0x1a) = 0;
    *(void **)self = &lbl_804A1138;
    fn_80150544(self + 0x5c);
    fn_802CCAB8(self + 0x2e4);
    fn_802CC978(self + 0x308);
    fn_8007288C(self + 0x33c);
    *(void **)(self + 0x28) = obj;
    *(int *)(self + 0x2c) = fn_8014E8E0(lbl_80557800,
        ((short (*)(void *))(*(void ***)obj)[0x28 / 4])(obj));
    *(int *)(self + 0x30) = fn_80056614(lbl_80557568,
        ((short (*)(void *))(*(void ***)obj)[0x10 / 4])(obj));
    o = (void *)fn_800733DC(0x12c, heap);
    if (o != 0) {
        fn_8013227C(o, obj, ((short (*)(void *))(*(void ***)obj)[0x10 / 4])(obj), heap);
    } else {
        fn_8007347C(o, heap);
        fn_803C7660(0, 0, 0);
    }
    *(void **)(self + 0x34) = o;
    fn_800728C0(self + 0x33c);
    fn_800728E4(self + 0x33c,
        ((void *(*)(void *, int))(*(void ***)arg)[0xc / 4])(arg, 0x700), 0x700, 2);
    fn_80073114(self + 0x33c, 0x10);
    fn_802CCA40(self + 0x308);
    fn_802CCCB8(self + 0x308, self + 0x33c);
    fn_802BE320(self + 0x364, self + 0x33c);
    *(int *)(self + 0x20) = *(int *)(self + 0x20) | -1;
    *(int *)(self + 0x384) = -1;
    *(float *)(self + 0x388) = lbl_8055A928;
    self[0x38c] = 0;
    fn_801486DC(self);
    fn_80149A88(self);
    mo = *(void **)(self + 0x28);
    i = ((short (*)(void *))(*(void ***)mo)[0x10 / 4])(mo);
    fn_80150628(self + 0x5c, i);
    fn_80152B98(self + 0x2dc, (short)i);
    for (i = 0; i < (int)lbl_8055A808; i++) {
        *(int *)(self + 0x3a4 + i * 8) = 0;
    }
    *(float *)(self + 0x3a0) = lbl_8055A92C;
    memset(self + 0x3a4, 0, 4);
    memset(self + 0x3a8, 0, 4);
}
