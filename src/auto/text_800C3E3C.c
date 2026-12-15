// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *lbl_80557568;
extern char lbl_8046361D[];
extern char lbl_804D8578[];
extern void *fn_801C7C0C(void);
extern void *fn_8005631C(void *a, int b);
extern int fn_800BA3B4(void);
extern char *fn_80169180(void);
extern int fn_80169B44(void);
extern void *fn_801C4070(void *a, int b);
extern void fn_80105194(void *a, int b, int c, int d);
extern void fn_80236590(char *p, int v);
extern char *fn_801011B8(void *a);
extern char *fn_801C8120(void *a, int b, int c);
extern void fn_801C2FC8(void *a, void *b);
extern int fn_80079CF8(char *a, int b, int c);
static int set13c(void)
{
    *(unsigned char *)(fn_80169180() + 0x13c) = 2;
    return 0;
}

int fn_800C3E3C(char *self)
{
    char *obj;
    char *v;
    int r;
    char *o;
    int t;

    if (*(int *)(self + 0x24) == 0) {
        return 1;
    }
    obj = (char *)fn_8005631C(lbl_80557568, 1);
    if (obj == 0) {
        return 1;
    }
    if (*(unsigned char *)(self + 0x18) != 4 && fn_800BA3B4() != 0) {
        *(unsigned char *)(self + 0x18) = 4;
    }
    fn_80169180();
    v = fn_801C4070(fn_801C7C0C(), 1);
    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        fn_80105194(*(void **)(self + 0x24), 0, 1, 1);
        ((void (**)(char *, char *, int))(*(char **)obj))[0x38 / 4](obj, lbl_8046361D + 0x158, 17);
        t = *(int *)(fn_80169180() + 0x814c);
        r = fn_80169B44();
        if ((t & 2) != 0 || (r & 2) != 0) {
            *(unsigned char *)(fn_80169180() + 0x13c) = 2;
        }
        fn_80236590(fn_80169180() + 0x38f0, 0);
        (*(unsigned char *)(self + 0x18)) = (*(unsigned char *)(self + 0x18)) + 1;
        break;
    case 1:
        *(int *)(self + 0x28) = *(int *)(self + 0x28) + 1;
        if (*(int *)(self + 0x28) > 10) {
            *(unsigned char *)(self + 0x18) = (*(unsigned char *)(self + 0x18)) + 1;
        }
        break;
    case 2:
        o = fn_801011B8(*(void **)(self + 0x24));
        r = (int)fn_801C7C0C();
        o = fn_801C8120((void *)r, 0, *(short *)(o + 0x10) * 3 + 0xc80);
        ((void (**)(char *, int))(*(char **)v))[0x10 / 4](v, 0);
        fn_801C2FC8(v, o);
        (*(unsigned char *)(self + 0x18)) = (*(unsigned char *)(self + 0x18)) + 1;
        break;
    case 3:
        if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
            r = ((int (**)(char *))(*(char **)v))[0x14 / 4](v);
            if (r == 1) {
                (*(unsigned char *)(self + 0x18)) = (*(unsigned char *)(self + 0x18)) + 1;
            }
        }
        break;
    case 4:
        (*(unsigned char *)(self + 0x18)) = (*(unsigned char *)(self + 0x18)) + 1;
        break;
    }
    return 0;
}
