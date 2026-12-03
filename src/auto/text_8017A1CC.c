// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern int fn_80052DB4(int, char *, int);
extern char lbl_8045C666[];
extern void OSReport(const char *, ...);
extern void *fn_8008B3B8(void);
extern int fn_8008B0C0(void *, char *);
extern int fn_8008AC9C(void *, char *, int *, int *);
extern void *lbl_80557568;
extern void fn_800521D8(void *);
extern void fn_80052DEC(void *, int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017A1CC(char *self, int mode)
{
    char buf[0x108];
    int b, a;
    int name;
    void *mgr;
    int id;

    if (mode > 2)
        return 0;
    id = fn_8016FEB0(self);
    fn_80052DB4((int)lbl_80557568, buf, id);
    b = 0;
    a = 0;
    if (fn_8008B0C0(fn_8008B3B8(), buf) == 0) {
        OSReport(lbl_8045C666 + 0x1e, buf);
        return 0;
    }
    if (fn_8008AC9C(fn_8008B3B8(), buf, &b, &a) == 0)
        return 0;
    name = 1;
    if (mode >= 2)
        name = fn_8016FEB0(self + 8);
    mgr = lbl_80557568;
    fn_800521D8(mgr);
    fn_80052DEC(mgr, b, a, name);
    return 1;
}
