// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_8008B3B8(void);
typedef char *(*FnQ)(char *, char *, int, int);
typedef FnQ *FnQPtr;
typedef char *(*FnR)(char *, char *);
typedef FnR *FnRPtr;
typedef void (*FnS)(char *, int);
typedef FnS *FnSPtr;
typedef void (*FnT)(char *);
typedef FnT *FnTPtr;
struct Vtbl {
    void *d0;
    void *d4;
    char *f08(char *, char *, int, int);
    char *f0c(char *, char *);
    void f10(void);
    void f14(char *);
    void f18(void);
    void *f1c(char *, char *, int, int);
    void f20(void);
    void f24(void);
    void f28(void);
    void f2c(void);
    void f30(void);
    void f34(void);
    void f38(void);
    void f3c(void);
    void f40(void);
    void f44(void);
    void f48(void);
    void f4c(char *, int);
    void f50(char *, int);
};

#pragma cplusplus on
extern "C" void fn_800A225C(void);
extern "C" void *fn_800651A8(void);
extern "C" char *fn_800A2254(void *);
extern "C" char *fn_800A224C(void *);
extern "C" void fn_800728E4(void *, void *, int, int);
extern "C" void fn_800721F4(void *, void *, void *);
extern "C" void CPackFile_1__9CPackFileFPc(void *, char *);
extern "C" void SetPackPadding__9CPackFileFv(void *);
extern "C" int GetPackageType__9CPackFileFPc(void *, char *);
extern "C" char *LoadPackage__9CPackFileFPcPvUi(void *, char *, void *, unsigned int);
extern "C" void *fn_8009ADA0(void *, void *);
extern "C" void *fn_8007A01C(void *);
extern "C" void fn_8009B084(void *, void *);
extern "C" void fn_8007C800(void *, void *);
extern "C" float fn_8007E7AC(void *, float, float, float);
extern "C" float fn_8007E8A8(void *, float, float, float);
extern "C" float fn_8007E994(void *, float, float, float);
extern "C" int *fn_8007C188(void *);
extern "C" void *dtor_8004CC60(void *, int);
extern "C" void dtor_8004CD58(void);
extern "C" void __destroy_arr(void *, void *, int, int);
extern "C" void __dt__9CPackFileFv(void *, int);
extern "C" char *fn_8007E62C(void *);
extern "C" void fn_80317F38(void *, void *, int);
extern "C" int fn_803178BC(void *, int);
extern "C" void fn_80334500(void *, int);
extern "C" int fn_80317904(void *, int);
extern "C" void fn_803349F8(void *, int, int, int);
extern "C" void fn_80334964(void *, int, int, int, int, int);
extern "C" void fn_80334A80(void *, int, int, int, int);
extern "C" void fn_80333270(void *, int);
extern "C" int fn_80337CD8(void *);
extern "C" void fn_8004BDB4(void *, void *);
extern "C" float fn_8007235C(float);
extern "C" void fn_8007E914(void *, void *);
extern "C" void fn_800DE494(void *);
extern "C" char lbl_80464944[];
extern "C" float lbl_80559D48;
extern "C" float lbl_80559BA8;
extern "C" float lbl_80559D40;
extern "C" float lbl_80559CB4;
extern "C" float lbl_80559D4C;
extern "C" int fn_800DE660(char *self)
{
    char pack[0x94];
    char buf[0x34];
    char pos[0xc];
    char tmp[0x34];
    void *info;
    int *res;
    char *st;
    int i;
    unsigned n;

    switch (*(unsigned char *)(self + 0x18)) {
    case 0: {
        char *o = (char *)fn_8008B3B8();
        o = (*(FnQPtr)(*(char **)o))(o, lbl_80464944 + 0x115, -1, 0x40);
        *(char **)(self + 0x24) = o;
        if (o != 0) {
            fn_800A225C();
            *(unsigned char *)(self + 0x18) = 1;
        }
        break;
    }
    case 3:
        if (*(int *)(*(char **)(self + 0x24) + 0x80) == 3) {
            char *g = (char *)fn_800651A8();
            char *base = fn_800A2254(*(void **)(self + 0x24));
            char *p = (*(FnRPtr)(*(char **)(g + 0xa4)))(g + 0xa4, base + 0x5000);
            fn_800728E4(self + 0x28, p, (int)(base + 0x5000), 1);
            base = fn_800A2254(*(void **)(self + 0x24));
            *(char **)(self + 0x20) = (*(FnRPtr)(*(char **)(self + 0x48)))(self + 0x48, base);
            fn_800721F4(*(void **)(self + 0x20), fn_800A224C(*(void **)(self + 0x24)), fn_800A2254(*(void **)(self + 0x24)));
            CPackFile_1__9CPackFileFPc(pack, 0);
            SetPackPadding__9CPackFileFv(pack);
            GetPackageType__9CPackFileFPc(pack, *(char **)(self + 0x20));
            LoadPackage__9CPackFileFPcPvUi(pack, lbl_80464944 + 0x12b, buf, 1);
            fn_8009ADA0(tmp, *(void **)buf);
            fn_8007A01C(pack + 0x8c);
            fn_8009B084(tmp, pack + 0x8c);
            *(int *)(pack + 0xa8) = 2;
            *(char **)(pack + 0x98) = self + 0x28;
            *(unsigned char *)(pack + 0xa4) = 0;
            *(int *)(pack + 0x9c) = 0xa8;
            *(int *)(pack + 0x90) = *(int *)buf;
            *(int *)(pack + 0x94) = *(int *)(buf + 4);
            (*(FnTPtr)(*(char **)(self + 0x4c)))(self + 0x4c);
            fn_8007C800(self + 0x4c, pack + 0x8c);
            (*(FnSPtr)(*(char **)(self + 0x4c)))(self + 0x4c, 0);
            (*(FnSPtr)(*(char **)(self + 0x4c)))(self + 0x4c, 0);
            fn_8007E7AC(self + 0x4c, lbl_80559D48, lbl_80559BA8, lbl_80559D40);
            fn_8007E8A8(self + 0x4c, lbl_80559BA8, lbl_80559BA8, lbl_80559BA8);
            fn_8007E994(self + 0x4c, lbl_80559CB4, lbl_80559CB4, lbl_80559CB4);
            res = fn_8007C188(self + 0x4c);
            if (res == 0) {
                dtor_8004CC60(pack + 0x8c, -1);
                __destroy_arr(pack + 0xc4, (void *)dtor_8004CD58, 8, 0xa);
                __dt__9CPackFileFv(pack, -1);
                return 1;
            }
            st = fn_8007E62C(self + 0x4c);
            n = fn_80337CD8(res);
            for (i = 0; (unsigned)i < n; i++) {
                fn_80317F38(tmp + 0x2c, st, i);
                if (fn_803178BC(tmp + 0x2c, 0) != 0) {
                    fn_80334500(&res, 1);
                    if (fn_80317904(tmp + 0x2c, 0) != 0) {
                        fn_803349F8(&res, 1, 3, 0);
                        fn_80334964(&res, 7, 0, 1, 7, 0);
                        fn_80334A80(&res, 1, 4, 1, 0);
                        fn_80333270(&res, 0);
                    }
                }
            }
            *(int *)(*(char **)(self + 0x24) + 0x80) = 4;
            (*(FnTPtr)(*(char **)(self + 0x4c)))(self + 0x4c);
            *(unsigned char *)(self + 0x18) = 2;
            dtor_8004CC60(pack + 0x8c, -1);
            __destroy_arr(pack + 0xc4, (void *)dtor_8004CD58, 8, 0xa);
            __dt__9CPackFileFv(pack, -1);
        }
        break;
    case 1:
        fn_8004BDB4(pos, self + 0x64);
        *(float *)(pos + 4) += lbl_80559D4C;
        *(float *)(pos + 4) = fn_8007235C(*(float *)(pos + 4));
        fn_8007E914(self + 0x4c, pos);
        (*(FnTPtr)(*(char **)(self + 0x4c)))(self + 0x4c);
        break;
    }
    fn_800DE494(self);
    return 1;
}
