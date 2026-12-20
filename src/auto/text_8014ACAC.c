// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80467796[];
extern int lbl_805577E4;
extern short lbl_8055AA38;
extern const float lbl_8055A93C;
extern const float lbl_8055A940;
extern void fn_80148A90(void *);
extern int fn_80148CE4(void *);
extern int fn_80148B60(void *, int);
extern void *fn_8014B214(void *, int);
extern void *fn_80158654(void);
extern int fn_8015B6B4(void *);
extern int fn_8015B7C4(void *);
extern void fn_8015B5E4(void *, int, int, int);
extern void fn_8020EFF4(void *, int, int);
extern void fn_80059BA8(void *, void *, void *);
extern int fn_80090AD4(void *, void *);
extern void fn_802C61C4(void *);
extern void fn_802C639C(void *, int);
extern void fn_802C63DC(void *, void *);
extern void fn_802C63EC(void *);
extern void dtor_8014B01C(void *, int);
extern int fn_8014AC48(void *, void *);
extern void qsort(void *, int, int, int (*)(void *, void *));
int fn_8014ACAC(char *self)
{
    int n;
    int i;
    void *ctx;
    int flag;
    void *ent;
    char name[8];
    float d[3];
    float pos[3];
    unsigned char cmd[8];
    char buf[1024];
    char *p;
    int j;
    int lim;
    char *nm;
    float best;
    int id;
    char *o;

    n = *(int *)(self + 0xa48);
    for (i = 0; i < n; i++) {
        fn_80148A90(*(void **)(self + i * 4 + 0x534));
    }
    lbl_805577E4 = (lbl_805577E4 + 1) % 8;

    ctx = 0;
    if (lbl_805577E4 != 0)
#ifdef __MWERKS__
        return;
#else
        return 0;
#endif
    ctx = fn_80158654();
    if (ctx == 0)
#ifdef __MWERKS__
        return;
#else
        return 0;
#endif
    flag = 0;
    if (fn_8015B6B4(ctx) == 0)
        flag = 1;
    if (fn_8015B7C4(ctx) == 0)
        flag = 0;

    ent = fn_8014B214(self, 1);
    p = *(char **)((char *)ent + 0x28);
    (*(void (**)(char *, char *))(*(char **)p + 0x30))(p, name);

    best = lbl_8055A93C * lbl_8055A93C;
    nm = lbl_80467796 + 0x1b;
    p = buf + 4;
    for (j = 0; j < 0x80; j++) {
        p[-4] = 0;
        *(float *)p = lbl_8055A940;
        p += 8;
    }

    lim = lbl_8055AA38;
    for (j = 0; j < n; j++) {
        o = *(char **)(self + j * 4 + 0x534);
        if (o == 0)
            continue;
        if (fn_80148CE4(o) != 0)
            continue;
        if (fn_80148B60(o, 1) == 0)
            continue;
        p = *(char **)(*(char **)(self + j * 4 + 0x534) + 0x28);
        id = (*(short (**)(char *))(*(char **)p + 0x10))(p);
        if (id == lim)
            continue;
        o = *(char **)(*(char **)(self + j * 4 + 0x534) + 0x28);
        if ((*(int (**)(char *))(*(char **)o + 0x14))(o) == 0)
            continue;
        if ((*(int (**)(char *))(*(char **)o + 0x18))(o) == 0)
            continue;
        if ((*(int (**)(char *))(*(char **)o + 0x20))(o) == 0)
            continue;
        fn_8020EFF4(cmd, id, 0);
        if (cmd[0] == 0xff)
            continue;
        if (!(cmd[0] >= 1 && cmd[0] <= 0x22) && cmd[0] != 0x39)
            continue;
        (*(void (**)(char *, char *))(*(char **)o + 0x30))(o, (char *)pos);
        fn_80059BA8(d, d, (void *)pos);
        best = d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
        if (flag != 0) {
            if (best < *(float *)(buf + cmd[0] * 8 + 4)) {
                buf[cmd[0] * 8] = cmd[0];
                *(float *)(buf + cmd[0] * 8 + 4) = best;
            }
        }
        if (best >= *(float *)&lbl_8055A93C * *(float *)&lbl_8055A93C)
            continue;
        if (*(unsigned char *)(o + 0x89) == 0)
            continue;
        if ((*(int (**)(char *))(*(char **)o + 0x84))(o) == 0)
            continue;
        if (fn_80090AD4(o, nm) != 0)
            continue;
        fn_802C61C4(cmd);
        fn_802C639C(cmd, id);
        fn_802C63DC(cmd, nm);
        fn_802C63EC(cmd);
        dtor_8014B01C(cmd, -1);
    }
    if (flag == 0)
#ifdef __MWERKS__
        return;
#else
        return 0;
#endif
    qsort(buf, 0x80, 8, fn_8014AC48);
    for (j = 0; j < 3; j++) {
        if (buf[j * 8] != 0)
            fn_8015B5E4(ctx, buf[j * 8], 0, 0);
    }
}
