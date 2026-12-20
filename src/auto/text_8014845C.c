// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifndef __MWERKS__
int fn_802BE320(...);
int fn_80150628(...);
int fn_80152B98(...);
int memset(...);
#endif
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
struct VObj8014845C;
extern struct VObj8014845C lbl_8049F968;
extern struct VObj8014845C lbl_804A1138;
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
void fn_8014845C(char *self, char *vobj, char *arg, void *heap)
{
    void *o;
    short *p;
    short *q;
    void *mgr;

    *(void **)self = &lbl_8049F968;
    p = (short *)(self + 4);
    q = (short *)(self + 0x14);
    do {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p += 8;
    } while (p < q);
    *(short *)(self + 0x18) = 0;
    *(short *)(self + 0x1a) = 0;
    *(void **)self = &lbl_804A1138;
    fn_80150544(self + 0x5c);
    fn_802CCAB8(self + 0x2e4);
    fn_802CC978(self + 0x308);
    fn_8007288C(self + 0x33c);
    *(char **)(self + 0x28) = vobj;
    mgr = lbl_80557800;
    *(int *)(self + 0x2c) = fn_8014E8E0(mgr, ((short (*)(char *))(*(void ***)vobj)[0x28 / 4])(vobj));
    *(int *)(self + 0x30) = fn_80056614(lbl_80557568,
        ((short (*)(char *))(*(void ***)*(char **)(self + 0x28))[0x10 / 4])(*(char **)(self + 0x28)));
    o = (void *)fn_800733DC(0x12c, heap);
    if (o != 0) {
        fn_8013227C(o, vobj, ((short (*)(char *))(*(void ***)vobj)[0x10 / 4])(vobj), heap);
    } else {
        fn_8007347C(o, heap);
        fn_803C7660(0, 0, 0);
    }
    *(void **)(self + 0x34) = o;
    fn_800728C0(self + 0x33c);
    fn_800728E4(self + 0x33c,
        ((void *(*)(char *, int))(*(void ***)arg)[0xc / 4])(arg, 0x700), 0x700, 2);
    fn_80073114(self + 0x33c, (signed char)0x10);
    fn_802CCA40(self + 0x308);
    fn_802CCCB8(self + 0x308, self + 0x33c);
    fn_802BE320(self + 0x364, self + 0x33c);
    *(int *)(self + 0x384) = -1;
    *(float *)(self + 0x388) = lbl_8055A928;
    self[0x38c] = 0;
    *(int *)(self + 0x20) |= -1;
    fn_801486DC(self);
    fn_80149A88(self);
    fn_80150628(self + 0x5c, ((short (*)(char *))(*(void ***)*(char **)(self + 0x28))[0x10 / 4])(*(char **)(self + 0x28)));
    fn_80152B98(self + 0x2dc, ((short (*)(char *))(*(void ***)*(char **)(self + 0x28))[0x10 / 4])(*(char **)(self + 0x28)));
    *(float *)(self + 0x3a0) = lbl_8055A92C;
    memset(self + 0x3a4, 0, 4);
    memset(self + 0x3a8, 0, 4);
}
