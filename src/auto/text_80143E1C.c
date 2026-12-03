// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801336B4(void *, void *);
int fn_80133804(void *, void *);
void fn_8014F078(int, int, int, void *, int);
int fn_80059AB4(void);
short fn_802C9464(void *);
void OSReport(const char *, ...);
extern int lbl_80557800;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80143E1C(int param_1, int param_2)
{
    int local2;
    int local;
    short sVar3;
    int iVar1;
    int iVar2;
    int *puVar5;

    local = param_2;
    sVar3 = fn_801336B4((void *)param_1, &local);
    iVar1 = fn_80133804((void *)param_1, &local);
    fn_8014F078(lbl_80557800, 0x8d, -1, &local2, 1);
    iVar2 = fn_80059AB4();
    {
        short sVar4 = fn_802C9464((void *)(iVar2 + 0x28f8));
        int eq;
        if (sVar3 == sVar4) {
            OSReport("lbl_80467335" + 0x1bd);
            eq = 1;
        } else {
            eq = 0;
        }
        puVar5 = (int *)(*(int *)(param_1 + 8) + iVar1 * 8);
        puVar5[1] = eq;
    }
    puVar5[0] = 2;
    return 0;
}
