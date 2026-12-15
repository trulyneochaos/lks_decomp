// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *n[4]; } NameTbl;
extern const NameTbl lbl_80472DE8;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void OSReport1(const char *);
extern char *fn_80059AB4(void);
extern void fn_800E4010(char *, int, int);

int fn_801CD640(int *q, int n)
{
    char *o, *o2;
    char buf[0x40];
    char buf2[0x40];
    NameTbl t, t2;
    char *vm;

    if (n != 2) {
        return 0;
    }
    vm = fn_80059AB4();
    if (q[0] != 0) {
        t = lbl_80472DE8;
        sprintf(buf, lbl_8049D6D8, t.n[q[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        o = 0;
    } else {
        o = (char *)q[1];
    }
    if (q[2] != 0) {
        t2 = lbl_80472DE8;
        sprintf(buf2, lbl_8049D6D8, t2.n[q[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        o2 = 0;
    } else {
        o2 = (char *)q[3];
    }
    fn_800E4010(vm, 0, 0);
    return 1;
}
