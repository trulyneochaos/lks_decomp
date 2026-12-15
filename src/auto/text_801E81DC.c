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

static inline int getArgB(int *q, int ok)
{
    char buf[0x40];
    void *t[4];

    if (q[0] == ok)
        return q[1];
    t[0] = lbl_804734A0[0];
    t[1] = lbl_804734A0[1];
    t[2] = lbl_804734A0[2];
    t[3] = lbl_804734A0[3];
    sprintf(buf, lbl_8049D6D8, t[q[0]]);
    if (lbl_805575D8 != 0)
        ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    return 0;
}

int fn_801E81DC(int *self)
{
    char buf[0x40];
    char pad1[0x20];
    void *t1[4];
    void *t2[4];
    void *t3[4];
    int s0;
    int s1;
    int s2;
    void *obj;

    if (self[0] == 0) {
        s0 = self[1];
    } else {
        t1[0] = lbl_804734A0[0];
        t1[1] = lbl_804734A0[1];
        t1[2] = lbl_804734A0[2];
        t1[3] = lbl_804734A0[3];
        sprintf(buf, lbl_8049D6D8, t1[self[0]]);
        if (lbl_805575D8 != 0)
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        s0 = 0;
    }
    if (self[2] == 0) {
        s1 = self[3];
    } else {
        t2[0] = lbl_804734A0[0];
        t2[1] = lbl_804734A0[1];
        t2[2] = lbl_804734A0[2];
        t2[3] = lbl_804734A0[3];
        sprintf(buf, lbl_8049D6D8, t2[self[2]]);
        if (lbl_805575D8 != 0)
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        s1 = 0;
    }
    if (self[4] == 0) {
        s2 = self[5];
    } else {
        t3[0] = lbl_804734A0[0];
        t3[1] = lbl_804734A0[1];
        t3[2] = lbl_804734A0[2];
        t3[3] = lbl_804734A0[3];
        sprintf(buf, lbl_8049D6D8, t3[self[4]]);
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
