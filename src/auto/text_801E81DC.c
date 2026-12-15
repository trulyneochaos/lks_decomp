// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *lbl_804734A0[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_805575D8;
extern int lbl_805575DC;
extern void *lbl_80555040;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800D725C(int);

int fn_801E81DC(int *self)
{
    char buf[0x40];
    void *t[4];
    int s0;
    int s1;
    int s2;
    void *obj;

    if (self[0] == 0) {
        s0 = self[1];
    } else {
        sprintf(buf, lbl_8049D6D8, ((void **)lbl_804734A0)[self[0]]);
        if (lbl_805575D8 != 0)
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        s0 = 0;
    }
    if (self[2] == 0) {
        s1 = self[3];
    } else {
        sprintf(buf, lbl_8049D6D8, ((void **)lbl_804734A0)[self[2]]);
        if (lbl_805575D8 != 0)
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        s1 = 0;
    }
    if (self[4] == 0) {
        s2 = self[5];
    } else {
        sprintf(buf, lbl_8049D6D8, ((void **)lbl_804734A0)[self[4]]);
        if (lbl_805575D8 != 0)
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        s2 = 0;
    }
    obj = fn_800D725C(s0);
    if (obj != 0) {
        ((int *)obj)[13] = s1;
        ((int *)obj)[14] = s2;
        return 1;
    }
    return 0;
}
