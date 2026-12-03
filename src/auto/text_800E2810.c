// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007A584(int);
int fn_800E2810(int param_1, int param_2)
{
    int iVar1;
    unsigned int uVar3;
    int iVar4;

    if (*(int *)(param_1 + 0x17c) != 0) {
        iVar4 = 0;
        for (uVar3 = 0; uVar3 < (unsigned int)fn_8007A584(param_1); uVar3 = uVar3 + 1) {
            iVar1 = fn_803C5660(*(int *)(*(int *)(param_1 + 0x17c) + iVar4), 0, 0, 0, 0);
            if ((iVar1 != 0) && (param_2 == *(short *)(iVar1 + 0x1a0))) {
                return iVar1;
            }
            iVar4 = iVar4 + 0x14;
        }
    }
    return 0;
}
