// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80473A48[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern void (*lbl_805575D8)(void *, const char *);
extern char lbl_805575DC[];
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern int fn_800EBD64(void);
extern void fn_8011C880(void *);
extern void *fn_800AEE70(void);
extern void *fn_800B4634(void *, int);
extern void fn_8011FFBC(void *, int, int);
int fn_80201FCC(int *param_1, int param_2)
{
    int *val;
    char buf[0x40];
    void *base;
    int i;
    void *obj;

    if (*param_1 == 0) {
        val = (int *)param_1[1];
    } else {
        char *names[4];
        names[0] = lbl_80473A48[0];
        names[1] = lbl_80473A48[1];
        names[2] = lbl_80473A48[2];
        names[3] = lbl_80473A48[3];
        sprintf(buf, lbl_8049D6D8, names[*param_1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        val = 0;
    }
    if (param_1[2] == 3 && param_1[3] != 0) {
        int *q = (int *)param_1[3];
        if (q[0] == 0)
            q[1] = 0;
    }
    base = fn_800AEE70();
    for (i = 0; i < 0x1e; i++) {
        obj = fn_800B4634(base, i);
        if (obj == 0)
            continue;
        if (*(int *)((char *)obj + 0x288) == 0)
            continue;
        if (fn_800EBD64() == 0x3f7)
            continue;
        if ((*(unsigned int (**)(void *))(*(char **)obj + 0x44))(obj) == 1)
            goto ok;
        if ((*(unsigned int (**)(void *))(*(char **)obj + 0x44))(obj) == 0x3ec)
            goto ok;
        if ((*(unsigned int (**)(void *))(*(char **)obj + 0x44))(obj) != 2)
            continue;
ok:
        fn_8011C880(obj);
        if (0 == val)
            continue;
        if (param_2 == 3) {
            fn_8011FFBC(obj, 0x3f7, 0);
        } else {
            if (param_1[2] == 3 && param_1[3] != 0) {
                int *q = (int *)param_1[3];
                if (q[0] == 0)
                    q[1] = 1;
            }
        }
    }
    return 1;
}
#pragma use_lmw_stmw on
