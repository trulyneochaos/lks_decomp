// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8029EF80();
extern int fn_80166CB8(int, int);
extern void fn_802D160C(int);
extern void fn_802D139C(int);
extern void fn_80166BFC(int, int, int);
extern int fn_8029EF90(int);
extern void fn_802D0D64(int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802D155C(int param_1)
{
    int iVar1;
    int iVar2;

    iVar1 = fn_8029EF80();
    if (((iVar1 == 0) && (*(int *)(param_1 + 0x78) != 0)) &&
       (iVar1 = fn_80166CB8(*(int *)(param_1 + 0x78), 10), iVar1 != 0)) {
        fn_802D160C(param_1);
        iVar2 = *(int *)(param_1 + 0x10);
        if (((iVar2 != 4) && (iVar2 != 0)) && (iVar2 != 5)) {
            fn_802D139C(param_1);
            fn_80166BFC(*(int *)(param_1 + 0x78), 10, 5);
            iVar2 = fn_8029EF90(param_1);
            if (iVar2 != 0) {
                fn_802D0D64(param_1, iVar1, 1);
            }
        }
    }
}
