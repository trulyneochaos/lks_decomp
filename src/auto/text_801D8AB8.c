// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkc;
} Tbl;

extern int fn_8005FE94();
extern int fn_80181F60(void *, int);
extern void OSReport();
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern void *lbl_805575D8;
extern int lbl_805575DC;
extern char lbl_80555040[];
extern int sprintf(char *, const char *, ...);
extern char lbl_80473058[];
extern void *lbl_80472DE8[];
int fn_801D8AB8(Tbl *t, int n)
{
    char buf[0x60];
    int r0;
    int r4;
    int f;

    if (n != 2) {
        return 0;
    }
    r0 = t->unk8;
    if (r0 == 0) {
        *(int *)buf = t->unkc;
    } else {
        char *s = (char *)lbl_80472DE8 + r0 * 4;
        *(int *)buf = *(int *)s;
    }
    sprintf(buf + 0x10, lbl_8049D6C8, *(int *)buf, lbl_8049D6D8);
    if (lbl_805575D8 != 0) {
        ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf + 0x10);
    }
    OSReport(lbl_8049D6C8, buf + 0x10);
    OSReport(lbl_80555040);
    f = fn_80181F60((char *)fn_8005FE94() + 0x32030, 0);
    r4 = 0;
    if (t->unk0 == 3) {
        if (t->unk4 != 0) {
            r4 = 1;
        }
    }
    if (r4 != 0) {
        int *p = (int *)t->unk4;
        if (p[0] == 0) {
            p[1] = f;
            return 1;
        }
    }
    return 0;
}
