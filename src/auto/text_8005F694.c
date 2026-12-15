// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802D89BC(void);
extern int fn_802D8BDC(void);
extern void fn_801B4544(void);
extern void fn_801B6270(void);
extern void fn_802A3C98(void);
extern void fn_80158654(void);
extern void fn_8015896C(int, int);
extern void fn_802BC3A8(void);
extern void fn_802BC624(int, int);
extern void fn_80158A14(int, int);
extern void fn_802BC6C0(int, int);
extern void fn_8023976C(void);
extern void fn_802399D4(void);
extern void fn_80239A34(void);
extern void *fn_8018FCD0(void);
extern void fn_8018FB9C(void);
extern int fn_80190480(void*);
extern int fn_80190444(void*);
extern void fn_8018FBA8(void);
extern int fn_801904BC(void*);
extern int fn_801903BC(void*);

int fn_8005F694(int a, int b)
{
    unsigned int m = 0;
    switch (b) {
    case 0: m |= 0x47; break;
    case 1: m |= 0x88; break;
    case 2: m |= 0x3; break;
    case 3: m |= 0x3; break;
    case 4: m |= 0x1; break;
    case 5: m |= 0x14; break;
    case 6: m |= 0x28; break;
    }
    if (m & 1) {
        if (fn_802D89BC() != 0) fn_802D8BDC();
        fn_801B4544();
        fn_801B6270();
    }
    if (m & 2) {
        fn_802A3C98();
    }
    if (m & 4) {
        fn_80158654();
        fn_8015896C(0, 1);
        fn_802BC3A8();
        fn_802BC624(0, 1);
    } else if (m & 8) {
        fn_80158654();
        fn_80158A14(0, 1);
        fn_802BC3A8();
        fn_802BC6C0(0, 1);
    }
    if (m & 0x40) {
        fn_8023976C();
        fn_802399D4();
    } else if (m & 0x80) {
        fn_8023976C();
        fn_80239A34();
    }
    if (m & 0x10) {
        void *p = fn_8018FCD0();
        if (p != 0) {
            fn_8018FB9C();
            if (fn_80190480(p) != 0) fn_80190444(p);
        }
        if (p != 0 && fn_80190480(p) != 0) fn_80190444(p);
    } else if (m & 0x20) {
        void *p = fn_8018FCD0();
        if (p != 0) {
            fn_8018FBA8();
            if (fn_801904BC(p) != 0) fn_801903BC(p);
        }
    }
    return 1;
}
