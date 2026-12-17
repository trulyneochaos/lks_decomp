// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3f;

extern void fn_802E3C4C(void);
extern void fn_80064BC0(void *);
extern void *fn_80095E60(void *);
extern void fn_80397DB4(void);
extern void *fn_8029FFC8(void);
extern void fn_802A03E0(void);
extern int fn_8004DB88(void *, unsigned int);
extern void fn_80059668(void *, float);
extern void fn_802A0440(void *, void *, int);
extern void fn_800596E4(void *);
extern void fn_8008B3B8(void);
extern void fn_8008AA80(void);
extern void fn_800596B4(void *, void *);
extern void fn_80058F20(void *, void *);
extern void fn_80058E8C(void *, void *);
extern void fn_80058ECC(void *, void *);
extern void fn_80059BA8(void *, void *, void *);
extern void PSVECNormalize(void *, void *);
extern void *fn_80097A64(void);
extern void fn_8004BDB4(void *, void *);
extern void *fn_80099334(void);
extern void fn_800999C8(void *, void *, void *);
extern void fn_80099774(void *, void *, void *);
extern void *fn_80056288(void *);
extern unsigned short fn_8014D6A0(void *);
extern void fn_803437C0(void);
extern void fn_802EF168(void);
extern void fn_802EF208(void);
extern void *fn_800651A8(void);
extern void fn_80108A54(void *);
extern void fn_800522D8(void *, void *);
extern void fn_800662A0(void *);
extern void fn_801CBBC4(void);
extern void fn_801CC450(void);
extern void *fn_800AEE70(void);
extern void fn_800B14D8(void *, void *);
extern void *fn_8016D730(void);
extern void fn_8016DA58(void *, void *);
extern void fn_801B4544(void);
extern void fn_801B590C(void);
extern int fn_800AE170(void);
extern void fn_800AE180(void *);
extern int fn_800683D8(void *);
extern void fn_800611C0(void);
extern float fn_80061B6C(void);
extern void fn_800984C4(void *, float);
extern void fn_80097A7C(void *, void *);
extern void fn_80072130(void *);
extern int fn_80097B04(void *);
extern float fn_8007231C(void);
extern void fn_80067420(void *, void *, void *);
extern void fn_800FE1F4(void *, void *);
extern void *fn_801BC458(void);
extern void fn_801BC8A4(void *, void *);
extern void fn_801BC8D4(void *, int);
extern int fn_80066BA8(void *, void *);
extern float fn_80065040(char *);
extern void fn_8005B5B4(void *, void *);
extern void *fn_801C7C0C(void);
extern int fn_8022BCB0(void);
extern void fn_8022BE34(void *);
extern void *fn_8022C9C0(void);
extern void fn_8022CB5C(void *);
extern void fn_801AF6A4(void);
extern void fn_802ED540(void *);
extern void fn_80157E4C(void);
extern void fn_8005C00C(void *);
extern int fn_8018FCD0(void);
extern void fn_8018FCE4(void *);
extern void fn_802D91AC(void);
extern void fn_802D9264(float);
extern void fn_802DA924(float);
extern void fn_802DA9F0(float);
extern void fn_802DC5D0(float);
extern void fn_802DC62C(float);
extern void fn_802246B0(void *);
extern void *fn_802D59C8(void);
extern void fn_802D5C7C(void *, void *);
extern void *fn_8015FEE0(void);
extern void fn_801620B4(char *, char *);
extern void fn_800E7248(void *);

extern void *lbl_80557568;
extern float lbl_80558784;
extern float lbl_80558780;
extern float lbl_80558774;
extern float lbl_805587A4;
extern float lbl_805587A0;
extern float lbl_805587A8;
extern char lbl_804D6C54[];
extern void *lbl_80557580;
extern char lbl_804D846C[];

#pragma push
#pragma pool_data off
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8005BB1C(char *self)
{
    char *cam;
    char *o;
    char *g;
    V3f v38;
    V3f v8;
    V3f v68;
    V3f v44;
    V3f v2c;
    V3f v20;
    V3f v14;
    V3f v50;

    fn_802E3C4C();
    fn_80064BC0(self + 0x1fbc);
    cam = (char *)fn_80095E60(self);
    fn_80397DB4();
    fn_8029FFC8();
    fn_802A03E0();
    if (fn_8004DB88(self + 0x80, 0x40000) == 0) {
        fn_80059668(cam, lbl_80558784);
        fn_802A0440(fn_8029FFC8(), cam, 0);
        fn_800596E4(cam);
        fn_8008B3B8();
        fn_8008AA80();
        fn_800596B4(cam, self + 0x1e9c);
        fn_80058F20(cam, self + 0x1ecc);
        fn_80058E8C(cam, self + 0x1ed8);
        fn_80058ECC(cam, self + 0x1ef0);
        fn_80059BA8(self + 0x1ee4, self + 0x1ed8, self + 0x1ecc);
        PSVECNormalize(self + 0x1ee4, self + 0x1ee4);
        fn_8004BDB4(lbl_804D6C54, (char *)fn_80097A64() + 0x154);
        o = (char *)fn_80099334();
        fn_800999C8(o, lbl_804D6C54 + 0x14, lbl_804D6C54 + 0x18);
        fn_80099774(o, lbl_804D6C54 + 0x1c, lbl_804D6C54 + 0x1d);
        *(float *)(lbl_804D6C54 + 0xc) = **(float **)((char *)o + 4);
        fn_8004BDB4(lbl_804D6C54 + 0x2c, self + 0x1ed8);
        fn_8004BDB4(lbl_804D6C54 + 0x20, self + 0x1ecc);
        fn_8004BDB4(lbl_804D6C54 + 0x38, self + 0x1ee4);
        *(void **)(lbl_804D6C54 + 0x64) = *(void **)((char *)lbl_80557580 + 0x904);
        *(char *)(lbl_804D6C54 + 0x68) = 0;
    }
    o = (char *)fn_80056288(lbl_80557568);
    if (o != 0) {
        (*(void (**)(void *, char *))(*(char **)o + 0x18))(o, lbl_804D6C54 + 0x44);
        *(short *)(lbl_804D6C54 + 0x10) = fn_8014D6A0(*(void **)((char *)o + 0x10));
        fn_803437C0();
        fn_802EF168();
        fn_802EF208();
        cam = (char *)fn_800651A8();
        fn_80108A54(cam + 0xc8);
        if (fn_8004DB88(self + 0x80, 0x10000) == 0)
            fn_800522D8(lbl_80557568, lbl_804D6C54);
        if (fn_8004DB88(self + 0x80, 8) == 0 && o != 0)
            fn_800662A0(cam);
        if (fn_8004DB88(self + 0x80, 0x200000) == 0) {
            fn_801CBBC4();
            fn_801CC450();
        }
        if (fn_8004DB88(self + 0x80, 0x10000) == 0)
            fn_800B14D8((char *)fn_800AEE70(), lbl_804D6C54);
        if (fn_8004DB88(self + 0x80, 8) == 0) {
            fn_8016D730();
            fn_8016DA58((char *)fn_8016D730(), lbl_804D6C54);
            fn_801B4544();
            fn_801B590C();
            if (fn_800AE170() != 0)
                fn_800AE180((char *)fn_800AE170());
            if (o != 0) {
                if (fn_800683D8(cam) == 0) {
                    cam = (char *)fn_80097A64();
                    fn_800611C0();
                    fn_800984C4(cam + 0x140, fn_80061B6C());
                    fn_80059BA8(&v68, self + 0x1ed8, self + 0x1ecc);
                    fn_80097A7C(cam, &v68);
                    fn_80072130(lbl_804D846C);
                    if (fn_80097B04(cam) == 4) {
                        v50.z = lbl_80558774;
                        v50.y = lbl_80558774;
                        v50.x = lbl_80558774;
                        v44.x = *(float *)(cam + 0x16c);
                        v44.y = lbl_80558780;
                        v44.z = *(float *)(cam + 0x174);
                        v14.y = lbl_805587A0 + lbl_805587A4 * (lbl_80558784 - fn_8007231C());
                        fn_8007235C(v14.y);
                        v14.x = lbl_805587A8 * (lbl_80558784 - fn_8007231C()) + lbl_80558784;
                        fn_80067420(o, lbl_804D6C54, (char *)&v44);
                    }
                    if (fn_8004DB88(self + 0x80, 0x1000000) == 0)
                        fn_800FE1F4(o + 4, lbl_804D6C54);
                    g = (char *)fn_801BC458();
                    if (g != 0) {
                        v38 = *(V3f *)(self + 0x1ed8);
                        v38.z = lbl_80558774;
                        fn_801BC8A4(g, &v2c);
                        fn_801BC8D4(g, 0);
                    }
                    fn_80066BA8(o, self + 0x1ed8);
                }
            }
            fn_80065040(self + 0x1fbc);
            if (fn_8004DB88(self + 0x80, 0x400) == 0)
                fn_8005B5B4(self, self + 0x1ef0);
        }
    }
    if (fn_8004DB88(self + 0x80, 0x10) == 0) {
        g = (char *)fn_801C7C0C();
        (*(void (**)(char *))(*(char **)g + 0xc))(g);
        if (fn_8022BCB0() != 0)
            fn_8022BE34((char *)fn_8022BCB0());
        if (fn_8022C9C0() != 0)
            fn_8022CB5C((char *)fn_8022C9C0());
    }
    fn_801AF6A4();
    fn_802ED540(self + 0x24cc);
    fn_80157E4C();
    fn_8005C00C(self);
    if (fn_8018FCD0() != 0)
        fn_8018FCE4((char *)fn_8018FCD0());
    fn_802D91AC();
    fn_802D9264(lbl_80558784);
    fn_802DA924(lbl_80558784);
    fn_802DA9F0(lbl_80558784);
    fn_802DC5D0(lbl_80558784);
    fn_802DC62C(lbl_80558784);
    fn_802246B0(self + 0x2524);
    fn_802D5C7C(fn_802D59C8(), lbl_804D6C54 + 0x38);
    fn_801620B4((char *)fn_8015FEE0(), cam);
    fn_800E7248(self);
}
#pragma pop
