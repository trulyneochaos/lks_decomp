// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;
typedef struct { const char* n[4]; } NameTbl;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473910[];
extern char lbl_804A67A8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80473900[4];
extern void **lbl_80557778;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_800AEE70(void);
extern int fn_800B3E98(int, int);
extern int fn_800EC728(int, int, int);
int fn_801F80E8(int *self, int flag)
{
    int a, b, c;
    char buf0[64], buf1[64], buf2[64], buf3[64], buf4[64];
    void *names0[4], *names1[4], *names2[4], *names3[4], *names4[4];
    switch (flag) {
    case 2:
        if (self[0] == 0) {
            a = self[1];
        } else {
            *(T4 *)names0 = *(T4 *)lbl_80473900;
            sprintf(buf0, lbl_8049D6D8, names0[self[0]]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf0);
            }
            OSReport(lbl_8049D6C8, buf0);
            OSReport(lbl_80555040);
            a = 0;
        }
        if (self[2] == 0) {
            b = self[3];
        } else {
            *(T4 *)names1 = *(T4 *)lbl_80473900;
            sprintf(buf1, lbl_8049D6D8, names1[self[2]]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf1);
            }
            OSReport(lbl_8049D6C8, buf1);
            OSReport(lbl_80555040);
            b = 0;
        }
        fn_800EC728(*(int *)lbl_80557778, a, b);
        return 1;
    case 3:
        if (self[0] == 0) {
            a = self[1];
        } else {
            *(T4 *)names2 = *(T4 *)lbl_80473900;
            sprintf(buf2, lbl_8049D6D8, names2[self[0]]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf2);
            }
            OSReport(lbl_8049D6C8, buf2);
            OSReport(lbl_80555040);
            a = 0;
        }
        if (self[2] == 0) {
            b = self[3];
        } else {
            *(T4 *)names3 = *(T4 *)lbl_80473900;
            sprintf(buf3, lbl_8049D6D8, names3[self[2]]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf3);
            }
            OSReport(lbl_8049D6C8, buf3);
            OSReport(lbl_80555040);
            b = 0;
        }
        if (self[4] == 0) {
            c = self[5];
        } else {
            *(T4 *)names4 = *(T4 *)lbl_80473900;
            sprintf(buf4, lbl_8049D6D8, names4[self[4]]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf4);
            }
            OSReport(lbl_8049D6C8, buf4);
            OSReport(lbl_80555040);
            c = 0;
        }
        {
            int r = fn_800B3E98(fn_800AEE70(), c);
            if (r == 0) {
                OSReport(lbl_80473910 + 0x6a, lbl_804A67A8, c);
                return 1;
            }
            fn_800EC728(r, a, b);
        }
        return 1;
    }
    OSReport(lbl_80473910 + 0x91);
    return 0;
}
