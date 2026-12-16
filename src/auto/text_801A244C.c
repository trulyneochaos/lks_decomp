// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8005FE94(int);
extern int fn_801917E0(void *, int);
extern void *fn_80198F30(void);
extern int fn_8005733C(void *, int);
extern int lbl_80557568[];

static unsigned int check(int i)
{
    if ((unsigned int)i == 0xffffffffu)
        return 1;
    return fn_801917E0((void *)fn_8005FE94(0), i) != 0;
}

extern int fn_8005FE94(int);
extern int fn_801917E0(void *, int);
extern void *fn_80198F30(void);
extern int fn_8005733C(void *, int);
extern int lbl_80557568[];
int fn_801A244C(int *self, int *e)
{
    unsigned int a = 1, b = 1, c = 1, d = 1;

    if ((unsigned int)e[9] == 0xffffffffu)
        ;
    else if (fn_801917E0((void *)fn_8005FE94(0), e[9]) == 0)
        a = 0;
    if ((unsigned int)e[2] != 0xffffffffu ||
        (unsigned int)e[3] != 0xffffffffu ||
        (unsigned int)e[4] != 0xffffffffu ||
        (unsigned int)e[5] != 0xffffffffu)
        b = 0;
    if ((unsigned int)e[2] != 0xffffffffu &&
        fn_801917E0((void *)fn_8005FE94(0), e[2]) != 0)
        b = 1;
    if ((unsigned int)e[3] != 0xffffffffu &&
        fn_801917E0((void *)fn_8005FE94(0), e[3]) != 0)
        b = 1;
    if ((unsigned int)e[4] != 0xffffffffu &&
        fn_801917E0((void *)fn_8005FE94(0), e[4]) != 0)
        b = 1;
    if ((unsigned int)e[5] != 0xffffffffu &&
        fn_801917E0((void *)fn_8005FE94(0), e[5]) != 0)
        b = 1;
    if ((unsigned int)e[6] != 0xffffffffu)
        c = fn_801917E0((void *)fn_8005FE94(0), e[6]) != 0;
    if ((unsigned int)e[7] != 0xffffffffu)
        d = fn_801917E0((void *)fn_8005FE94(0), e[7]) != 0;
    if ((unsigned int)e[8] == 0xffffffffu)
        c = 1;
    else if (fn_801917E0((void *)fn_8005FE94(0), e[8]) != 0)
        c = 1;
    else
        c = 0;
    if ((unsigned int)e[8] == 0xffffffffu)
        c = 1;
    else if (fn_801917E0((void *)fn_8005FE94(0), e[8]) != 0)
        c = 1;
    else
        c = 0;
    if ((unsigned int)e[8] != 0xffffffffu &&
        (unsigned int)fn_8005733C(fn_80198F30(), 0) < (unsigned int)e[8])
        d = 0;
    if (!a)
        goto out;
    if (!b)
        goto out;
    if (!c)
        goto out;
    if (!d)
        goto out;
    return 1;
out:
    return 0;
}
