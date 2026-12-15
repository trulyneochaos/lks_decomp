// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80461434[];
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24[];
extern char lbl_80555298[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSReport(const char *, ...);
extern unsigned int strlen(const char *);
extern void *fn_80336F78(void *, int);
extern unsigned int fn_80337004(void *);
extern int fn_8007C188(void *);
extern int fn_8007E62C(void *);
extern int fn_80090B34(char *, char *, unsigned int);
extern void fn_800724AC(void *);
int fn_800968AC(void *self, void *a, char *name, int d)
{
    char *p = (char *)self + 0x1c;
    int n = fn_8007C188(a);
    int found = 0;
    char *hit = 0;
    unsigned int i;
    unsigned int len;

    if (a == 0 || name == 0)
        return 0;
    if (p == 0) {
        OSReport(lbl_80461434);
        return 0;
    }
    *(int *)p = 0;
    len = strlen(name);
    i = 0;
    while (i < fn_80337004(&n)) {
        hit = (char *)fn_80336F78(&n, i);
        if (hit == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_80555298);
        }
        if (fn_80090B34(name, *(int *)(hit + 8) ? hit + *(int *)(hit + 8) : 0, len) != 0) {
            found = 1;
            break;
        }
        i++;
    }
    if (!found) {
        OSReport(lbl_80461434 + 0x14, name);
        return 0;
    }
    if (hit == 0) {
        OSReport(lbl_80461434 + 0x14, name);
        return 0;
    }
    *(int *)((char *)self + 4) = 1;
    if (hit == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    *(int *)(p + 4) = hit != 0 ? *(int *)(hit + 0xc) : 0;
    *(char **)p = hit;
    fn_800724AC(p + 8);
    fn_800724AC(p + 0x14);
    if (d != 0)
        *(void **)((char *)self + 0x14) = (void *)d;
    else
        *(void **)((char *)self + 0x14) = a;
    *(void **)((char *)self + 0x18) = a;
    if (fn_8007E62C(a) == 0)
        return 0;
    return 1;
}
#pragma use_lmw_stmw on
#pragma optimize_for_size on
