// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef int s32;
#pragma use_lmw_stmw on
void fn_80064BC0();
void* fn_80095E60();
void fn_80058F20();
void fn_80058ECC();
void fn_800596B4();
void fn_800651A8();
void* fn_800AEE70();
void fn_80053368();
s32 fn_8004DB88();
void fn_800536E8();
void* fn_8017FA20();
void fn_801803D0();
void fn_800B2768();
void* fn_8016D730();
void fn_8016D9EC();
void fn_80059234();
void fn_80059244();
void* fn_80242FC4();
void fn_802437BC();
void fn_802439C4();
void CalcWorld__Q34nw4r3g3d7ScnRootFv();
extern u8 lbl_80557568[];

void fn_8005C6C8(char* ctx)
{
    char* p31 = ctx + 0x1fbc;
    void* r30;
    void* r27;
    void* r28;
    char buf14[0xc];
    char buf8[0x18];
    char buf20[0x14];

    fn_80064BC0(p31);
    r30 = *(void**)(ctx + 0x1fbc);
    r28 = fn_80095E60(ctx);
    if (r28 != 0) {
        fn_80058F20(r28, buf14);
        fn_80058ECC(r28, buf8);
        fn_800596B4(r28, buf20);
        fn_800651A8();
        r27 = fn_800AEE70();
        fn_80053368(lbl_80557568, buf8);
        if (fn_8004DB88(ctx + 0x80, 0x4000) != 0) {
            goto end;
        }
        fn_800536E8(lbl_80557568, r30);
        fn_801803D0(fn_8017FA20(), r30);
        fn_800B2768(r27, r30, 2);
        fn_8016D9EC(fn_8016D730(), r30);
        fn_80059234(r28);
        fn_80059244(r28);
        fn_80242FC4();
        fn_802437BC();
        fn_802439C4(fn_80242FC4(), r30, 0);
        fn_802439C4(fn_80242FC4(), r30, 1);
        CalcWorld__Q34nw4r3g3d7ScnRootFv(r30);
    }
end:
    fn_80064BC0(p31);
}
