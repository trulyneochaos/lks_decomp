// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#define EXTERN_ASM extern "C"
#pragma push
#pragma cplusplus on
extern "C" void fn_802345F8(void *self, int a, int b);
extern "C" int fn_80234458(void *, int, int);
extern "C" int fn_80234298(void *, int, int);
extern "C" int fn_80232BEC(void *, int, void *);
extern "C" int fn_80234B14(int, int);
extern "C" int fn_80234CC8(void *);
extern "C" int fn_80234DD4(void *);
extern "C" void fn_802322A0();
extern "C" int fn_8023A920();
extern "C" int fn_8023AD60();
extern "C" int fn_8023AD68(int, int);
extern "C" int fn_8023BEA8(int, void *);
extern "C" void fn_8023E494();
extern "C" int fn_80242A80();
extern "C" void fn_802231E8(void *, int);
extern "C" void fn_8009973C(void *, int *, int *);
extern "C" int fn_800543C4(int);
extern "C" int fn_8005FE94(int);
extern "C" void fn_80059AB4();
extern "C" int fn_8005E180();
extern "C" void fn_80198F30();
extern "C" int fn_801917E0(int, int);
extern "C" int fn_801A2268();
extern "C" void fn_802CC0A0();
extern "C" void OSReport(const char *, ...);
extern "C" int rand();
extern "C" void dtor_80099A6C(void *, int);
extern "C" int CDPMenuKingdomPlanDataBase_GetElemVal(int, int);
extern "C" char lbl_80476DBC[];
extern unsigned int lbl_8055B88C;
#pragma pop
#pragma use_lmw_stmw reset

int fn_80234630(char *arg0, char *arg1)
{
    volatile int v7c, v78, v74, v70, v6c, v68, v64, v60;
    int v84;
    volatile int v5c, v58, v54, v50, v4c, v48, v44, v40, v3c, v38, v34, v30, v2c, v28, v24, v20, v1c, v18, v14, v10, v80;
    volatile char v8;
    int r;

    v7c = fn_8005FE94(0);
    fn_80059AB4();
    fn_802231E8((void *)&v84, fn_8005E180());
    fn_8009973C((void *)&v84, (int *)&v78, (int *)&v74);
    fn_80198F30();
    v70 = fn_800543C4(0);
    v6c = 0;
    v68 = 0;
    v64 = fn_8023A920();
    v68 = fn_8023AD60();
    for (v60 = 0; v60 < (unsigned)v68; v60++) {
        v6c = fn_8023AD68(v64, v60);
        if (v6c == 0) {
            OSReport(lbl_80476DBC + 0x224);
        }
    }
    v5c = 0x1005;
    v58 = 0x1005;
    v54 = 0x1005 + 5;
    v50 = 0x1005 + 0x25;
    v4c = 0x1005 + 0x27;
    v48 = 0x1005 + 0x26;
    v44 = 0x1005 + rand() % 15 + 0x2d;
    r = rand();
    v40 = 0x1005 + r + 0x4b;
    v3c = 0x144a;
    v38 = 0x144b;
    v34 = 0;
    if (fn_801917E0(fn_8005FE94(0), 0xa0d) != 0) {
        v58 = v58 + 2;
        v50 = v50 + 5;
        v4c = v4c + 5;
        v48 = v48 + 5;
        v44 = v44 + 0xf;
        v40 = v40 + 2;
        v3c = v3c + 2;
        v38 = v38 + 2;
        v34 = 1;
        fn_80232BEC(arg0, v58 + rand(), arg1);
        r = fn_80234B14(v78, v74);
        fn_802345F8(arg0, 1, r + 1);
        fn_80232BEC(arg0, v54, arg1);
        v8 = fn_80234CC8(arg0);
        fn_8023A920();
        if (fn_8023BEA8(0, (void *)&v30) != 0) {
            v2c = v30 + 0x100f;
            fn_80232BEC(arg0, v2c, (void *)-1);
            goto done;
        }
    }
    if (fn_80234298(arg0, -1, 0) == 1) {
        fn_802CC0A0();
        v28 = fn_801A2268();
        v24 = v3c;
        v20 = 2;
        do {
            if (fn_80234298(arg0, v20, 1) == 1) {
                fn_80232BEC(arg0, v3c, (void *)v20);
            }
            v24 = v38;
            v20 = v20 + 1;
        } while (v20 < 0xc);
        for (v1c = 0; v1c < 2; v1c++) {
            v18 = CDPMenuKingdomPlanDataBase_GetElemVal(v28, v1c);
            for (v14 = 0; v14 < (unsigned)v18; v14++) {
                v24 = fn_80234458(arg0, v1c, v14);
                if (v24 != -1) {
                    fn_80232BEC(arg0, v24 + v34, arg1);
                }
            }
        }
        goto done;
    }
    if (v68 != 0 && v6c != 0) {
        if (v68 == 1) {
            fn_80232BEC(arg0, v50, (void *)v6c);
        } else {
            fn_802345F8(arg0, 2, v68);
            fn_80232BEC(arg0, v4c, (void *)v6c);
        }
        goto done;
    }
    fn_8023E494();
    if (fn_80242A80() != 0) {
        fn_80232BEC(arg0, v48, arg1);
        goto done;
    }
    if (v70 != 0) {
        v10 = 0x1446;
        if (fn_801917E0(v7c, 0x348) != 0) {
            v10 = 0x1447;
            fn_802345F8(arg0, 2, v70);
        }
        fn_802322A0();
        fn_80232BEC(arg0, v10, (void *)v70);
        goto done;
    }
    if (fn_80234DD4(arg0) == 0 && v8 == 0) {
        fn_80232BEC(arg0, v44, arg1);
    }
    fn_80234DD4(arg0);
    if (v68 == 0) {
        fn_80232BEC(arg0, v40, arg1);
    }
done:
    dtor_80099A6C((void *)&v84, -1);
    return v80;
}
