// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *p;
    void *q;
} Unk;

extern int sprintf(char *, const char *, ...);
extern int OSReport(const char *, ...);
extern void *lbl_80473548;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473558[];
extern char lbl_80555040[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern void *fn_800AEE70();
extern int fn_800B4654();
extern int fn_800EC4AC();
extern int fn_80051510();
extern int fn_8011FB3C();
extern void fn_800B8370();
int fn_801EE438(char *self, int a2)
{
    int i;
    int x;
    int flag;
    int *p;
    struct {
        char buf[0x10];
        int tbl[4];
    } s;
    char *b = &s.buf[8];

    if (((int *)self)[0] == 0) {
        i = ((int *)self)[1];
    } else {
        ((int *)b)[0] = ((int *)&lbl_80473548)[0];
        ((int *)b)[1] = ((int *)&lbl_80473548)[1];
        ((int *)b)[2] = ((int *)&lbl_80473548)[2];
        ((int *)b)[3] = ((int *)&lbl_80473548)[3];
        sprintf(s.buf, lbl_8049D6D8, ((int *)b)[((int *)self)[0]]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, s.buf);
        }
        OSReport(lbl_8049D6C8, s.buf);
        OSReport(lbl_80555040);
        i = 0;
    }
    fn_800B4654(fn_800AEE70(), i);
    if (fn_800B4654(fn_800AEE70(), i) == 0) {
        OSReport(lbl_80473558 + 0x65);
        return 0;
    }
    if (a2 >= 3) {
        x = (short)fn_80051510(fn_800EC4AC());
    } else {
        x = fn_8011FB3C();
    }
    fn_800B8370(fn_800AEE70(), x & 0xff);
    flag = 0;
    if (((int *)self)[2] == 3) {
        p = ((int **)self)[3];
        if (p != 0) {
            flag = 1;
        }
    }
    if (flag != 0 && p[0] == 0) {
        p[1] = x;
        return 1;
    }
    return 0;
}
