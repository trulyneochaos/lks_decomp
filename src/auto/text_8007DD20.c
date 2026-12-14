// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8007BBAC(void *);
extern void fn_8007C9BC(void *, int);
extern void fn_80332888(void *);
extern int fn_803327B0(void *, void *);
extern void OSReport(const char *, ...);
extern char lbl_8045FDD0[];
extern char lbl_80498108[];
extern int fn_8007C0BC(void *);
extern int fn_803307F8(void *, int);
extern void fn_8007DE44(void *, int, int *);
extern void fn_8007FC28(void *, void *);
extern void fn_8007FBD8(void *, void *);
extern void fn_8007D9F4(void *, void *, int);
int fn_8007DD20(void *self, void *entry)
{
    int a;
    int b;
    int c;
    int d;
    int e;

    fn_8007C9BC(&a, *(int *)((char *)entry + 4));
    fn_80332888(&a);
    c = a;
    d = fn_803327B0(&c, &b);
    if ((unsigned int)d == 0) {
        OSReport(lbl_8045FDD0 + 0xe5, lbl_80498108);
        return 0;
    }
    return 1;
}
