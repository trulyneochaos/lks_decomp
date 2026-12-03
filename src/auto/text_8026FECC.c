// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void);
extern int fn_8005631C(int a, int b);
extern void fn_800E8FB0(void *p, int x, float f);
extern void fn_800E92FC(int a, void *b, int c);
extern int lbl_80557568;
extern float lbl_80554F98;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8026FECC(int param_1, int param_2)
{
    int *piVar2;
    int iVar3;
    int iVar4;
    float auStack_28[2];

    if (param_2 != 1) {
        return 0;
    }
    iVar3 = fn_8016FEB0();
    piVar2 = (int *)fn_8005631C(lbl_80557568, iVar3);
    if (piVar2 == 0) {
        return 0;
    }
    iVar3 = (*(int (**)(int *))(*(int *)piVar2 + 0x8c))(piVar2);
    iVar4 = (*(int (**)(int *))(*(int *)piVar2 + 0x94))(piVar2);
    (*(void (**)(int *, float *))(*(int *)piVar2 + 0x18))(piVar2, auStack_28);
    fn_800E8FB0(auStack_28, iVar3, lbl_80554F98);
    if (iVar3 != 0 && iVar4 != 0) {
        fn_800E92FC(iVar4, auStack_28, iVar3 + 0x84);
        (*(void (**)(int *, int, float))(*(int *)piVar2 + 0x90))(piVar2, iVar3 + 0xac, auStack_28[1]);
    }
    return 1;
}
