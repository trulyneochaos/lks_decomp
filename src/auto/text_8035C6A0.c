// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void fn_8034D580(void *);
extern "C" void fn_8035067C(void *);
extern "C" void fn_80353224(void *);
extern "C" void fn_803543AC(void *);
extern "C" void fn_80354DBC(void *);
extern "C" void fn_8035FCF8(void *);
extern "C" void fn_803555A0(void *);
extern "C" void __register_global_object(void *, void *, void *);
extern "C" void *fn_8035063C[];
extern "C" void *__dt__Q34nw4r2ef23DrawDirectionalStrategyFv[];
extern "C" void *fn_8035436C[];
extern "C" void *fn_80354D7C[];
extern "C" void *fn_80355560[];
extern "C" void *fn_8035C884[];
extern "C" void *fn_8035C660[];
extern "C" unsigned char lbl_804E73A0[];
#pragma cplusplus on
extern "C" signed char lbl_80557CA0;
#pragma cplusplus on
extern "C" signed char lbl_80557CA1;
extern "C" signed char lbl_80557CA2;
extern "C" signed char lbl_80557CA3;
extern "C" signed char lbl_80557CA4;
extern "C" signed char lbl_80557CA5;
extern "C" signed char lbl_80557CA6;
#pragma cplusplus on
#pragma cplusplus on
extern "C" void *fn_8035C6A0(void *unused, int idx)
{
    register unsigned char *base = lbl_804E73A0;
    unsigned char *r;
    if (lbl_80557CA0 == 0) {
        fn_8034D580(base + 0x10);
        __register_global_object(base + 0x10, fn_8035063C, base + 0);
        lbl_80557CA0 = 1;
    }
    if (lbl_80557CA1 == 0) {
        fn_8035067C(base + 0xf0);
        __register_global_object(base + 0xf0, __dt__Q34nw4r2ef23DrawDirectionalStrategyFv, base + 0xe0);
        lbl_80557CA1 = 1;
    }
    if (lbl_80557CA2 == 0) {
        fn_80353224(base + 0x1d0);
        __register_global_object(base + 0x1d0, fn_8035436C, base + 0x1c0);
        lbl_80557CA2 = 1;
    }
    if (lbl_80557CA3 == 0) {
        fn_803543AC(base + 0x2b0);
        __register_global_object(base + 0x2b0, fn_80354D7C, base + 0x2a0);
        lbl_80557CA3 = 1;
    }
    if (lbl_80557CA4 == 0) {
        fn_80354DBC(base + 0x390);
        __register_global_object(base + 0x390, fn_80355560, base + 0x380);
        lbl_80557CA4 = 1;
    }
    if (lbl_80557CA5 == 0) {
        fn_8035FCF8(base + 0x470);
        __register_global_object(base + 0x470, fn_8035C884, base + 0x460);
        lbl_80557CA5 = 1;
    }
    if (lbl_80557CA6 == 0) {
        fn_803555A0(base + 0x550);
        __register_global_object(base + 0x550, fn_8035C660, base + 0x540);
        lbl_80557CA6 = 1;
    }
    switch (idx) {
    case 0:
        r = base + 0x10;
        break;
    case 1:
        r = base + 0xf0;
        break;
    case 2:
        r = base + 0x1d0;
        break;
    case 3:
        r = base + 0x2b0;
        break;
    case 4:
        r = base + 0x390;
        break;
    case 5:
        r = base + 0x470;
        break;
    case 6:
        r = base + 0x550;
        break;
    default:
        r = base + 0x10;
        break;
    }
    return r;
}
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_8034D580(void *);
extern "C" void fn_8035067C(void *);
extern "C" void fn_80353224(void *);
extern "C" void fn_803543AC(void *);
extern "C" void fn_80354DBC(void *);
extern "C" void fn_8035FCF8(void *);
extern "C" void fn_803555A0(void *);
extern "C" void __register_global_object(void *, void *, void *);
extern "C" void *fn_8035063C[];
extern "C" void *__dt__Q34nw4r2ef23DrawDirectionalStrategyFv[];
extern "C" void *fn_8035436C[];
extern "C" void *fn_80354D7C[];
extern "C" void *fn_80355560[];
extern "C" void *fn_8035C884[];
extern "C" void *fn_8035C660[];
extern "C" unsigned char lbl_804E73A0[];
extern "C" signed char lbl_80557CA0;
extern "C" signed char lbl_80557CA1;
extern "C" signed char lbl_80557CA2;
extern "C" signed char lbl_80557CA3;
extern "C" signed char lbl_80557CA4;
extern "C" signed char lbl_80557CA5;
extern "C" signed char lbl_80557CA6;
static unsigned char *init(void)
{
    register unsigned char *base = lbl_804E73A0;
    if (lbl_80557CA0 == 0) {
        fn_8034D580(base + 0x10);
        __register_global_object(base + 0x10, fn_8035063C, base);
        lbl_80557CA0 = 1;
    }
    if (lbl_80557CA1 == 0) {
        fn_8035067C(base + 0xf0);
        __register_global_object(base + 0xf0, __dt__Q34nw4r2ef23DrawDirectionalStrategyFv, base + 0xe0);
        lbl_80557CA1 = 1;
    }
    if (lbl_80557CA2 == 0) {
        fn_80353224(base + 0x1d0);
        __register_global_object(base + 0x1d0, fn_8035436C, base + 0x1c0);
        lbl_80557CA2 = 1;
    }
    if (lbl_80557CA3 == 0) {
        fn_803543AC(base + 0x2b0);
        __register_global_object(base + 0x2b0, fn_80354D7C, base + 0x2a0);
        lbl_80557CA3 = 1;
    }
    if (lbl_80557CA4 == 0) {
        fn_80354DBC(base + 0x390);
        __register_global_object(base + 0x390, fn_80355560, base + 0x380);
        lbl_80557CA4 = 1;
    }
    if (lbl_80557CA5 == 0) {
        fn_8035FCF8(base + 0x470);
        __register_global_object(base + 0x470, fn_8035C884, base + 0x460);
        lbl_80557CA5 = 1;
    }
    if (lbl_80557CA6 == 0) {
        fn_803555A0(base + 0x550);
        __register_global_object(base + 0x550, fn_8035C660, base + 0x540);
        lbl_80557CA6 = 1;
    }
    return base;
}
#pragma cplusplus reset
