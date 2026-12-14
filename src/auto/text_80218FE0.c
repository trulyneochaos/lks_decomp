// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8029EF80(int);
int fn_80166CB8(int, int);
void fn_802D109C(int, int);
void fn_802D139C(int);
void fn_80166BFC(int, int, int);
int fn_8029EF90(int);
int fn_8019BAA0(void);
int fn_8019B69C(int, int);
void fn_802D0D64(int, int, int);
int lbl_8055DB18;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80218FE0(int param_1)
{
    int iVar1;
    int iVar2;
    int iVar3;
    int auStack[4];

    if (fn_8029EF80(param_1) != 0) {
        return;
    }
    if (*(int *)(param_1 + 0x78) == 0) {
        return;
    }
    iVar3 = lbl_8055DB18;
    iVar2 = fn_80166CB8(*(int *)(param_1 + 0x78), iVar3);
    if (iVar2 == 0) {
        return;
    }
    fn_802D109C(param_1, iVar2);
    fn_802D139C(param_1);
    fn_80166BFC(*(int *)(param_1 + 0x78), iVar3, 5);
    if (fn_8029EF90(param_1) == 0) {
        return;
    }
    auStack[0] = fn_8019B69C(fn_8019BAA0(), 0x79);
    auStack[1] = fn_8019B69C(fn_8019BAA0(), 0x75);
    auStack[2] = fn_8019B69C(fn_8019BAA0(), 0x7c);
    auStack[3] = fn_8019B69C(fn_8019BAA0(), 0x7b);
    for (iVar1 = 0; iVar1 < 4; iVar1++) {
        *(int *)(param_1 + 0x180 + iVar1 * 4) = auStack[iVar1];
    }
    fn_802D0D64(param_1, iVar2, 0);
}
