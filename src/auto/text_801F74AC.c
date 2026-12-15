// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
typedef struct { char *s[4]; } NameTbl;
extern NameTbl lbl_80473900;

extern int sprintf(char *buf, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void fn_800AEE70(void);
extern void *fn_800B3E98(void *, int);
extern int fn_800EC650(void *, int);
int fn_801F74AC(int *self)
{
    char buf1[0x40];
    char buf2[0x40];
    int id;
    void *obj;
    int started;
    NameTbl t;

    if (self[0] == 0) {
        id = self[1];
    } else {
        t = lbl_80473900;
        sprintf(buf1, lbl_8049D6D8, t.s[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        id = 0;
    }
    fn_800AEE70();
    obj = fn_800B3E98((void *)id, 0);
    if (obj == 0) {
        return 0;
    }
    if (self[2] == 0) {
        started = self[3];
    } else {
        t = lbl_80473900;
        sprintf(buf2, lbl_8049D6D8, t.s[self[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        started = 0;
    }
    fn_800EC650(obj, 0);
    if (self[4] == 3 && self[5] != 0) {
        if (*(int *)self[5] == 0) {
            *(int *)(self[5] + 4) = 0;
        }
    }
    return 1;
}
