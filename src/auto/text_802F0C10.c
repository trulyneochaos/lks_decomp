// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8();
extern int fn_80190C30();
extern void fn_8004CCE0();
extern void fn_80164FFC();
extern void fn_80166BFC();
extern int fn_8019BAA0();
extern void fn_801917EC();
extern void fn_801917F4();
extern void fn_8006F764();
extern void fn_8019EC18();
extern void fn_803C3CBC();
extern int fn_8019B69C();
extern void fn_8029F910();
extern char lbl_80487B15[];
extern char lbl_804D6FC8[];
typedef struct {
    int a;
    int b;
    int c;
    int d;
} Vec;
void fn_802F0C10(int param_1)
{
    int iVar1;
    int iVar2;
    int iVar3;
    int uStack_28;
    unsigned int uStack_14;
    unsigned int local_18;
    unsigned int uStack_24;

    iVar1 = fn_80166CB8(*(int *)(param_1 + 0x78), 0x54);
    if (iVar1 != 0) {
        uStack_14 = fn_80190C30(param_1 + 0x18);
        uStack_14 ^= 0x80000000;
        local_18 = 0x43300000;
        fn_8004CCE0(&uStack_28);
        fn_80164FFC(iVar1, &uStack_28, lbl_80487B15);
        fn_80166BFC(*(int *)(param_1 + 0x78), 0x54, 5);
        iVar2 = fn_8019BAA0();
        fn_801917EC();
        fn_801917F4();
        fn_8006F764(lbl_804D6FC8, 0);
        fn_8019EC18(iVar2);
        fn_803C3CBC(0, 7, 0);
        iVar3 = fn_8019BAA0();
        iVar3 = fn_8019B69C(iVar3, 0x1fd);
        fn_8029F910(param_1, iVar3);
    }
}

