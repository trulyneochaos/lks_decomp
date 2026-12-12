// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8004F18C();
int fn_80207C74();
int fn_8020CF34();
int fn_8004EF2C();
int fn_8004EB50();
short fn_8004F060();
int fn_80208AAC();
int fn_80208C54();
int fn_8020D31C();
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8004E234(int param_1, int param_2)
{
    int iVar3 = 0;
    int uVar1 = fn_80207C74();
    int uVar2 = fn_8020CF34();

    switch (param_2) {
    case 0:
        iVar3 = fn_80208AAC(uVar1, fn_8004EF2C(param_1));
        break;
    case 1:
        iVar3 = fn_80208C54(uVar1, fn_8004EB50(param_1)) + 0x400;
        break;
    case 2:
        iVar3 = fn_8020D31C(uVar2, fn_8004F060(param_1));
        break;
    case 3:
        iVar3 = fn_8020D31C(uVar2, fn_8004F18C(param_1));
        break;
    }
    return iVar3;
}
