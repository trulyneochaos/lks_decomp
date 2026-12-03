// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802B7E28(int param_1)
{
    int iVar1;
    int uVar2;
    int uVar3;
    unsigned char auStack_18[8];

    if ((param_1 != 0) && (iVar1 = fn_802CC0A0(), iVar1 != 0)) {
        fn_802CC0A0();
        iVar1 = fn_8022E324();
        if (iVar1 != 0) {
            iVar1 = fn_802CA4F8(iVar1, param_1 - 1);
            fn_80230F20(auStack_18);
            fn_80230F38(auStack_18, iVar1 & 0xffff);
            uVar2 = 0;
            iVar1 = fn_8022E32C(auStack_18);
            if (iVar1 != 0) {
                uVar2 = fn_802310B8(auStack_18);
            }
            fn_8005FE94(0);
            uVar3 = fn_8022E33C();
            fn_801AD2F4(uVar3, uVar2);
            dtor_800B3B1C(auStack_18, 0xffffffff);
        }
    }
}
