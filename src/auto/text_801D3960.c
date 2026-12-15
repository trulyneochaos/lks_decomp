// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;

extern void *fn_800651A8(void);
extern void *fn_800FFBE0(char *, int);
extern int fn_80100B68(char *);
extern int fn_80100974(void *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char *lbl_80473058[];
int fn_801D3960(char *self, int arg)
{
    char *tbl[4];
    char buf[0x40];
    char *s;
    void *p;
    int len;
    int flag;

    if (arg != 2 && arg != 3) return 0;
    if (*(int *)self == 0) {
        s = *(char **)(self + 4);
    } else {
        tbl[0] = lbl_80473058[0];
        tbl[1] = lbl_80473058[1];
        tbl[2] = lbl_80473058[2];
        tbl[3] = lbl_80473058[3];
        sprintf(buf, lbl_8049D6D8, tbl[*(int *)self]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        s = 0;
    }
    p = fn_800FFBE0((char *)fn_800651A8() + 4, (int)s);
    len = fn_80100974(p);
    if (arg >= 3) {
        if (*(int *)(self + 0x10) != 0) {
            tbl[0] = lbl_80473058[0];
            tbl[1] = lbl_80473058[1];
            tbl[2] = lbl_80473058[2];
            tbl[3] = lbl_80473058[3];
            sprintf(buf, lbl_8049D6D8, tbl[*(int *)(self + 0x10)]);
            if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            flag = 0;
        } else {
            flag = *(int *)(self + 0x14);
        }
        if (p != 0 && !fn_80100B68(p)) len = 0;
    }
    if (*(int *)(self + 8) == 3 && *(int *)(self + 0xc) != 0) {
        if (*(int *)*(int **)(self + 0xc) == 0) {
            *(int *)(*(int *)(self + 0xc) + 4) = len;
        }
    }
    return 1;
}
