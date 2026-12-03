// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk0;
    int unk4;
} Entry;

typedef struct {
    int unk0;
    int unk4;
    Entry *table;
} Unk801431D0;

extern int fn_80133804(int, int *);
extern void fn_8014A978(void);
extern int fn_8014B214(void *, short);
extern int fn_802BE78C(void);
extern int fn_8014A680(int);
extern int fn_802BF6F4(int, int);
extern int fn_802BEA54(void);
#pragma use_lmw_stmw on
int fn_801431D0(int param_1, int param_2)
{
    int local_8;
    int local_c;
    int local_10;
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    short sVar6;
    int iVar7;

    local_8 = param_2;
    iVar1 = fn_80133804(param_1, &local_8);
    iVar2 = fn_80133804(param_1, &local_8);
    iVar3 = (*(int (**)(void))(*(int *)(*(int *)(param_1 + 0x10)) + 0x10))();
    fn_8014A978();
    iVar4 = fn_8014B214(0, (short)iVar3);
    iVar5 = fn_802BE78C();
    iVar7 = fn_802BF6F4(iVar5, fn_8014A680(iVar4));
    local_10 = iVar4;
    sVar6 = -1;
    iVar3 = -1;
    if (iVar7 != 0) {
        local_c = iVar7;
        sVar6 = (short)fn_802BEA54();
        iVar3 = *(short *)(local_c + 0x3e);
    }
    *(int *)(*(int *)(param_1 + 8) + iVar1 * 8) = 2;
    *(int *)(*(int *)(param_1 + 8) + iVar1 * 8 + 4) = sVar6;
    *(int *)(*(int *)(param_1 + 8) + iVar2 * 8) = 2;
    *(int *)(*(int *)(param_1 + 8) + iVar2 * 8 + 4) = iVar3;
    return 0;
}
#pragma use_lmw_stmw reset
