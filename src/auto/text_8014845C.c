// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma cplusplus on
#pragma cplusplus off
#pragma cplusplus on
struct VObj8014845C {
    virtual void v0();
    virtual void v4();
};
#pragma cplusplus reset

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
    void *mt;
    char *p;
    char *q;
    char *s;

    *(void **)self = &lbl_8049F968;
    p = self + 4;
    q = self + 0x14;
    do {
        *(short *)p = 0;
        *(short *)(p + 2) = 0;
        *(short *)(p + 4) = 0;
        *(short *)(p + 6) = 0;
        p += 0x10;
    } while (p < q);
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
        fn_8007347C(0, heap);
        fn_803C7660(0, 0, 0);
    }
    *(void **)(self + 0x34) = o;
    fn_800728C0(self + 0x33c);
    fn_800728E4(self + 0x33c,
        ((void *(*)(void *, int))(*(void ***)arg)[0xc / 4])(arg, 0x700), 0x700, 2);
    fn_80073114(self + 0x33c, (signed char)0x10);
    fn_802CCA40(self + 0x308);
    fn_802CCCB8(self + 0x308, self + 0x33c);
    fn_802BE320(self + 0x364, self + 0x33c);
    *(int *)(self + 0x20) |= -1;
    *(int *)(self + 0x384) = -1;
    *(float *)(self + 0x388) = lbl_8055A928;
    s = self;
    s[0x38c] = 0;
    fn_801486DC(s);
    fn_80149A88(s);
    mo = *(void **)(s + 0x28);
    fn_80150628(s + 0x5c, ((short (*)(void *))(*(void ***)mo)[0x10 / 4])(mo));
    mt = *(void **)(s + 0x28);
    fn_80152B98(s + 0x2dc, ((short (*)(void *))(*(void ***)mt)[0x10 / 4])(mt));
    p = s + 0x3a4;
    q = p + (int)lbl_8055A808 * 8;
    if (p < q) {
        do {
            *(void **)p = 0;
            p += 8;
        } while (p < q);
    }
    *(float *)(s + 0x3a0) = lbl_8055A92C;
    memset(s + 0x3a4, 0, 4);
    memset(s + 0x3a8, 0, 4);
}
