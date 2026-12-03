// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8014D0B8(int);
extern char fn_8011360C(int);
extern int fn_8020CF34(void);
extern void fn_80207C74(void);
extern int fn_8004F18C(int);
extern int fn_8020D1E4(int, int);
extern int fn_8020D9DC(int, int, int);
extern int lbl_8049D478[];
int fn_8011F328(int param_1, int param_2)
{
    int uVar5;
    int iVar4;
    char cVar6;
    int uVar3;
    int uVar1;
    int uVar2;

    uVar5 = 0;
    iVar4 = *(int *)(param_1 + 0x10);
    fn_8014D0B8(*(int *)(iVar4 + 0x10));
    fn_8011360C(param_2);
    uVar2 = fn_8020CF34();
    fn_80207C74();
    fn_8004F18C(iVar4);
    if (iVar4 != 0 && param_2 != 0) {
        cVar6 = fn_8011360C(param_2);
        uVar3 = fn_8004F18C(iVar4);
        uVar1 = lbl_8049D478[cVar6];
        iVar4 = fn_8020D1E4(uVar2, uVar3);
        if (iVar4 != 0) {
            uVar5 = fn_8020D9DC(uVar2, uVar3, uVar1);
        }
    }
    return uVar5;
}
