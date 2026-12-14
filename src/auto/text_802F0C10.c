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
extern void GXSetZMode();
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
typedef struct {
    float x;
    float y;
    float z;
} Vec2;
extern const float lbl_8055E2A8;
extern const float lbl_8055E2AC;
extern const double lbl_8055E2B0;
void fn_802F0C10(int param_1)
{
    int iVar1;
    int iVar2;
    int iVar3;
    Vec v;

    iVar1 = fn_80166CB8(*(int *)(param_1 + 0x78), 0x54);
    if (iVar1 != 0) {
        fn_8004CCE0(&v, lbl_8055E2A8, lbl_8055E2A8, lbl_8055E2AC * (float)(fn_80190C30(param_1 + 0x18) ^ 0x80000000));
        fn_80164FFC(iVar1, &v, lbl_80487B15);
        fn_80166BFC(*(int *)(param_1 + 0x78), 0x54, 5);
        iVar2 = fn_8019BAA0();
        fn_801917EC();
        fn_801917F4();
        fn_8006F764(lbl_804D6FC8, 0);
        fn_8019EC18(iVar2);
        GXSetZMode(0, 7, 0);
        iVar3 = fn_8019BAA0();
        iVar3 = fn_8019B69C(iVar3, 0x1fd);
        fn_8029F910(param_1, iVar3);
    }
}

