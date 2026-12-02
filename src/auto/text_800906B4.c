// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8008FB58(void *);
void fn_800906B4(int **param_1)
{
    int *iVar1;
    int *iVar4;
    int *iVar2;
    int *iVar3;

    iVar1 = *param_1;
    if (iVar1 != 0) {
        iVar4 = (int *)fn_8008FB58(param_1);
        if (iVar1 != iVar4) {
            iVar2 = (int *)iVar4[2];
            iVar3 = (int *)iVar4[1];
            if (iVar2 != 0) {
                iVar2[1] = (int)iVar3;
            }
            if (iVar3 != 0) {
                iVar3[2] = (int)iVar2;
            }
            iVar4[2] = (int)iVar1;
            if (iVar1 != 0) {
                iVar1[1] = (int)iVar4;
            }
            iVar4[1] = 0;
            *param_1 = iVar4;
        }
    }
}
