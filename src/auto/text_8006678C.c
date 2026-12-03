// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

void fn_8006678C(int param_1)
{
    int iVar2;
    int iVar3;

    iVar2 = fn_80065054();
    if (iVar2 != 0) {
        iVar3 = *(short *)(iVar2 + 2);
        if (iVar3 > 0) {
            iVar2 = fn_8005FE94(0);
            iVar2 = fn_80181F60(iVar2 + 0x32030, iVar3);
            if (iVar2 == 1) {
                iVar2 = 0;
            }
        }
    }
    if (iVar2 != 0) {
        if (*(int *)(iVar2 + 4) != 0) {
            fn_800DD694(param_1);
            return;
        }
    }
    fn_800DD8C8(param_1, 0);
}
