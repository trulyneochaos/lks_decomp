// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8005FE94(int);
extern int fn_801917E0(void *, int);
extern void *fn_80198F30(void);
extern int fn_8005733C(void *, int);
extern int lbl_80557568[];
int fn_801A244C(int *self, int *e)
{
    int a = 1, b = 1, c = 1, d = 1;

    if (e[9] == -1 || fn_801917E0((void *)fn_8005FE94(0), e[9]) != 0)
        a = 1;
    else
        a = 0;
    if (e[2] != -1 || e[3] != -1 || e[4] != -1 || e[5] != -1)
        b = 0;
    if (e[2] != -1 && fn_801917E0((void *)fn_8005FE94(0), e[2]) != 0)
        b = 1;
    if (e[3] != -1 && fn_801917E0((void *)fn_8005FE94(0), e[3]) != 0)
        b = 1;
    if (e[4] != -1 && fn_801917E0((void *)fn_8005FE94(0), e[4]) != 0)
        b = 1;
    if (e[5] != -1 && fn_801917E0((void *)fn_8005FE94(0), e[5]) != 0)
        b = 1;
    if (e[6] != -1)
        c = fn_801917E0((void *)fn_8005FE94(0), e[6]) != 0;
    if (e[7] != -1)
        d = fn_801917E0((void *)fn_8005FE94(0), e[7]) != 0;
    return a && b && c && d;
}
