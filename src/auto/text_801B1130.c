// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801B1130(int param_1, int param_2)
{
    int iVar1;
    int uVar2;

    if (param_2 != 3) {
        return 0;
    }
    iVar1 = fn_8016FEB0(param_1 + 8);
    uVar2 = fn_8016FEB0(param_1 + 0x10);
    if (iVar1 == 0) {
        if (fn_8015BB34(fn_80158654(), uVar2) != 0) {
            fn_801703C8(param_1, 1);
        } else {
            fn_801703C8(param_1, 0);
        }
    } else if (iVar1 == 1) {
        if (fn_8015B618(fn_80158654(), uVar2, 0) != 0) {
            if (fn_8015B618(fn_80158654(), uVar2, 1) != 0) {
                fn_801703C8(param_1, 1);
                goto done;
            }
        }
        fn_801703C8(param_1, 0);
    }
done:
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
