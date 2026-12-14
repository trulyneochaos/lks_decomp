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
extern int fn_8007DE44(void *, int *, void *);
extern void fn_8007FC28(void *, void *);
extern void fn_8007FBD8(void *, void *);
extern void fn_8007D9F4(void *, void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8007DD20(char *self, char *entry)
{
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;
    int g;

    if (fn_8007BBAC(entry) == 0)
        return 0;
    fn_8007C9BC(&c, *(int *)(entry + 4));
    fn_80332888(&c);
    b = c;
    d = fn_803327B0(&b, &a);
    if (d == 0) {
        OSReport(lbl_8045FDD0 + 0xe5, lbl_80498108);
        return 0;
    }
    if (fn_8007C0BC(self) != 0) {
        f = fn_803307F8(&c, 0);
        g = fn_8007DE44(entry, &f, self);
        if (g == 0) {
            OSReport(lbl_8045FDD0 + 0x101, lbl_80498108);
            return 0;
        }
    }
    fn_8007FC28(*(void **)entry, entry + 4);
    fn_8007FBD8(*(void **)entry, entry + 4);
    fn_8007D9F4(self, entry, 0);
    return 1;
}
