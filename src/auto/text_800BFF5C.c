// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800BFE3C(void);
void fn_802C7C50(void *p, int v);
int fn_8019BAA0(void);
int fn_80059AB4(void);
int fn_8008FB58(int, int);
int fn_80090110(int, void (*)(void), void *);
void fn_800C0A1C(int);
void fn_80156FA4(int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800BFF5C(int param_1)
{
    int iVar2;
    int iVar3;
    int iVar4;
    void *auStack_18;

    iVar3 = 0;
    iVar2 = fn_8019BAA0();
    if (iVar2 != 0) {
        iVar4 = *(int *)(iVar2 + 0xbd8);
        iVar3 = fn_80059AB4();
        iVar3 = fn_8008FB58(iVar3 + 0x1614, iVar4);
    }
    if (iVar3 != 0) {
        *(unsigned int *)(iVar3 + 0x10) = *(unsigned int *)(iVar3 + 0x10) | 1;
    }
    iVar4 = fn_80059AB4();
    fn_80090110(iVar4 + 0x1614, fn_800BFE3C, &auStack_18);
    if (iVar2 != 0) {
        *(int *)(iVar2 + 0xbd8) = 0;
    }
    fn_800C0A1C(param_1);
    iVar4 = fn_80059AB4();
    if ((char *)iVar4 + 0x28f8 != 0) {
        iVar4 = fn_80059AB4();
        fn_802C7C50((void *)(iVar4 + 0x28f8), 0);
    }
    fn_80156FA4(param_1);
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
