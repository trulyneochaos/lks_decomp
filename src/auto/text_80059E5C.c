// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma optimize_for_size on
# pragma use_lmw_stmw on
extern "C" char lbl_80497110[];
extern "C" char lbl_80497300[];
extern "C" char lbl_80497241[];
extern "C" char lbl_804972DC[];
extern "C" void fn_8010F7B8(void *);
extern "C" void fn_8005A4FC(void *);
extern "C" void dtor_8005A0FC(void *);
#ifdef __MWERKS__
extern "C" void __construct_array(void *, void *, void *, unsigned, unsigned);
#else
extern "C" void __construct_array(void *, void (*)(void *), void (*)(void *), unsigned, unsigned);
#endif
extern "C" void fn_8008FCF0(void *);
extern "C" void dtor_8005A15C(void *);
extern "C" void fn_8009FE58(void *);
extern "C" void dtor_800566D4(void *);
extern "C" void fn_80073D6C(void *);
extern "C" void dtor_800740A0(void *);
extern "C" void fn_8018461C(void *);
extern "C" void fn_801848B0(void *);
extern "C" void fn_80184678(void *);
extern "C" void fn_800736CC(void *);
extern "C" void dtor_8005A348(void *);
extern "C" void fn_800648F8(void *);
extern "C" void fn_800A256C(void *);
extern "C" void fn_800E3480(void *);
extern "C" void fn_802D2DFC(void *);
extern "C" void fn_802ED490(void *);
extern "C" void fn_802243C4(void *);
extern "C" void fn_802C72AC(void *);
extern "C" void fn_800E34AC(void *);
extern "C" void fn_800E3B08(void *);
extern "C" void fn_80155680(void *);
extern "C" void fn_801556A4(void *);
extern "C" void fn_8009D3F0(void *);
extern "C" char *fn_80059E5C(char *self)
{
    int i;
    char *p;
    char *a;

    *(void **)(self + 0x18) = 0;
    *(void **)(self + 0x14) = a = lbl_80497110;
    fn_8010F7B8(self + 0x34);
    *(void **)(self + 0x80) = a;
    *(void **)(self + 0x84) = 0;
    *(void **)(self + 0x118) = lbl_80497300;
    *(short *)(self + 0x11c) = 0;
    __construct_array(self + 0x134, fn_8005A4FC, dtor_8005A0FC, 0x14c, 0x10);
    __construct_array(self + 0x1614, fn_8008FCF0, dtor_8005A15C, 0x38, 3);
    *(short *)(self + 0x16c0) = 0;
    __construct_array(self + 0x16c4, fn_8009FE58, dtor_800566D4, 8, 0xc4);
    p = self + 0x1ce4;
    __construct_array(p, fn_80073D6C, dtor_800740A0, 0x158, 1);
    fn_8018461C(p + 0x164);
    fn_801848B0(p + 0x1b0);
    fn_80184678(p);
    __construct_array(self + 0x1f14, fn_800736CC, dtor_8005A348, 0x54, 2);
    fn_800648F8(self + 0x1fbc);
    fn_800A256C(self + 0x2068);
    *(void **)(self + 0x2094) = 0;
    fn_800E3480(self + 0x24a4);
    fn_802D2DFC(self + 0x24bc);
    *(void **)(self + 0x24cc) = lbl_804972DC;
    fn_802ED490(self + 0x24cc);
    fn_802243C4(self + 0x2524);
    fn_802C72AC(self + 0x28f8);
    for (i = 0; i < 2; i++) {
        p = self + 0x15e8 + i * 0xc;
        p[0xc] = 0;
        p[0xd] = 0;
    }
    self[0x160c] = 0;
    *(void **)(self + 0x1610) = 0;
    fn_800E34AC(self + 0x24a4);
    *(void **)(self + 0x84) = 0;
    *(void **)(self + 0x24b8) = 0;
    fn_800E3B08(self + 0x1c);
    fn_80155680(self + 0x2094);
    fn_801556A4(self + 0x2094);
    *(short *)(self + 0x24e8) = 0;
    *(void **)(self + 0x24ec) = 0;
    fn_8009D3F0(self);
    return self;
}
