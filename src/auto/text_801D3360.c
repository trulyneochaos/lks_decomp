// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

typedef struct { char *s[4]; } NameTbl;

extern NameTbl lbl_80473058;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800651A8(void);
extern int fn_80067554(void *, int, int);
extern void fn_800674C0(void *, int, int, int, int);

int fn_801D3360(int *self, int arg)
{
    int c, b, a;
    int r;
    int flag;
    char buf[64];

    if (arg < 3)
        return 0;

    if (self[0] == 0) {
        a = self[1];
    } else {
        NameTbl names = lbl_80473058;
        sprintf(buf, lbl_8049D6D8, names.s[self[0]], names.s[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }

    if (self[2] == 0) {
        b = self[3];
    } else {
        NameTbl names = lbl_80473058;
        char buf2[64];
        sprintf(buf2, lbl_8049D6D8, names.s[self[2]], names.s[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = 0;
    }

    if (self[4] == 0) {
        c = self[5];
    } else {
        NameTbl names = lbl_80473058;
        char buf3[64];
        sprintf(buf3, lbl_8049D6D8, names.s[self[4]], names.s[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf3);
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        c = 0;
    }

    if (arg == 4) {
        r = fn_80067554(fn_800651A8(), a, b);
        flag = 0;
        if (self[6] == 3 && self[7] != 0)
            flag = 1;
        if (flag != 0) {
            int *q = (int *)self[7];
            if (q[0] == 0)
                q[1] = r;
        }
    } else {
        fn_800674C0(fn_800651A8(), a, b, c, 1);
    }
    return 1;
}
