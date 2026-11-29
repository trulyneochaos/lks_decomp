// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801722A4(void);
int fn_803D08C0(int);
int fn_80158654(void);
void fn_8015BC94(int, int);
int fn_801B12B0(int param_1, int param_2)
{
    int iVar1;
    int uVar2;
    int uVar3;

    if (param_2 != 1)
        return 0;

    iVar1 = fn_801722A4();
    uVar2 = fn_803D08C0(iVar1 + 6);
    uVar3 = fn_80158654();
    fn_8015BC94(uVar3, uVar2);
    return 1;
}
