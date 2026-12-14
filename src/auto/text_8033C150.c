#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8005FE94(int);
extern int fn_801917E0(void *, void *);
#pragma use_lmw_stmw on
int fn_8033C150(void *a, unsigned int *b)
{
    int r29 = 1;
    int r30 = 1;
    int *p = (int *)b;

    if (p[0] == 0 && p[1] == 0)
        r30 = 0;
    if (p[2] == 0 && p[3] == 0)
        r29 = 0;

    if (p[0] != 0) {
        r30 = fn_801917E0(fn_8005FE94(0), (void *)p[0]);
        if (p[1] != 0 && fn_801917E0(fn_8005FE94(0), (void *)p[1]) == 0)
            r30 = 0;
    }
    if (p[1] != 0) {
        r30 = fn_801917E0(fn_8005FE94(0), (void *)p[1]);
        if (p[0] != 0 && fn_801917E0(fn_8005FE94(0), (void *)p[0]) == 0)
            r30 = 0;
    }
    if (p[2] != 0 && fn_801917E0(fn_8005FE94(0), (void *)p[2]) != 0)
        r29 = 1;
    if (p[3] != 0 && fn_801917E0(fn_8005FE94(0), (void *)p[3]) != 0)
        r29 = 1;

    if (r30 && r29)
        return 1;
    return 0;
}
