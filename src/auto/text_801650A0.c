// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int OSReport(const char *, ...);
extern char *fn_80163E9C(int);
extern void fn_8009EF80(char *, float, float);
extern int fn_80165168(char *, char *);
extern char lbl_80468528[];
extern char lbl_804A2574[];
#pragma use_lmw_stmw on
int fn_801650A0(char *self, char *arg1, float f1, float f2)
{
    char buf[0x20];
    char *p;
    int r;
    int (*fn)(char *, char *, int);

    p = fn_80163E9C(*(int *)(self + 0x10));
    fn = *(int (**)(char *, char *, int))(*(char **)p + 0x3c);
    r = fn(p, arg1, 1);
    if (r == 0) {
        OSReport(lbl_80468528 + 0x227, lbl_80468528 + 0x2d, 0x228, arg1, 0, lbl_804A2574,
                 *(int *)(self + 0x14), *(char **)(self + 0xa8));
        return 0;
    }
    fn_8009EF80(buf, f1, f2);
    fn_80165168((char *)r, buf);
    return 1;
}
#pragma use_lmw_stmw reset
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int OSReport(const char *, ...);
extern char *fn_80163E9C(int);
extern void fn_8009EF80(char *, float, float);
extern int fn_80165168(char *, char *);
extern char lbl_80468528[];
extern char lbl_804A2574[];

int fn_801650A0(char *self, char *arg1, float f1, float f2);
