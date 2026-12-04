// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern int fn_8005631C(int, short);
extern int fn_80090AD4(int, char *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800D5F04(char *self)
{
    int *obj;
    int res;
    int ret;

    obj = (int *)fn_8005631C(*(int *)lbl_80557568, *(short *)(self + 0x20));
    ret = 2;
    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        (*(void (**)(int *, char *, int))(*(int *)obj + 0x38))(obj, self + 0x22, 0x10);
        *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
        break;
    case 1:
        res = (*(int (**)(int *))(*(int *)obj + 0x50))(obj);
        if (fn_80090AD4(res, self + 0x22) != 0)
            ret = 1;
        if ((*(int (**)(int *, char *))(*(int *)obj + 0x40))(obj, self + 0x22) != 0)
            *(unsigned char *)(self + 0x18) = *(unsigned char *)(self + 0x18) + 1;
        break;
    case 2:
        (*(void (**)(int *, char *, int))(*(int *)obj + 0x38))(obj, self + 0x62, 0x11);
        ret = 1;
        break;
    }
    return ret;
}
