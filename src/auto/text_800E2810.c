// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007A584(int);
extern char lbl_80555B18[4];
extern char lbl_805556B0[4];
extern void *__dynamic_cast(void *, int, const char *, const char *, int);
extern char lbl_80555078[4];
int fn_800E2810(int param_1, int param_2)
{
    int iVar1;
    int iVar4;

    if (*(int *)(param_1 + 0x17c) == 0)
        return 0;
    {
        unsigned int uVar3 = 0;
        iVar4 = 0;
        while (uVar3 < (unsigned int)fn_8007A584(param_1)) {
            iVar1 = (int)__dynamic_cast(*(void **)(*(int *)(param_1 + 0x17c) + iVar4), 0, lbl_805556B0, lbl_80555078, 0);
            if ((iVar1 != 0) && (param_2 == *(short *)(iVar1 + 0x1a0))) {
                return iVar1;
            }
            iVar4 = iVar4 + 0x14;
            uVar3 = uVar3 + 1;
        }
    }
    return 0;
}
