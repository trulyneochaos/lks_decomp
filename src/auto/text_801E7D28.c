// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_805575D8;
extern int lbl_805575DC;
typedef struct { void *p[4]; } NameTbl;
extern NameTbl lbl_804734A0;
extern NameTbl lbl_80466690;
extern char lbl_804734B0[];
extern char lbl_804A6590[];
extern int fn_801CBBC4(void);
extern char *fn_801CC67C(int, int);
extern int sprintf(char *buf, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);

int fn_801E7D28(int *self)
{
    char out0[0x50];
    char out1[0x40];
    NameTbl t;
    int res;
    void *obj;

    if (self[0] == 0) {
        res = self[1];
    } else {
        t = lbl_804734A0;
        sprintf(out0, lbl_8049D6D8, t.p[self[0]]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, out0);
        }
        OSReport(lbl_8049D6C8, out0);
        OSReport(lbl_80555040);
        res = 0;
    }
    obj = (void *)fn_801CC67C(fn_801CBBC4(), res);
    if (obj != 0) {
        if (self[2] == 0) {
            res = self[3];
        } else {
            t = lbl_804734A0;
            sprintf(out1, lbl_8049D6D8, t.p[self[2]]);
            if (lbl_805575D8 != 0) {
                ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, out1);
            }
            OSReport(lbl_8049D6C8, out1);
            OSReport(lbl_80555040);
            res = 0;
        }
        *(short *)((char *)obj + 0x1c0) = 0;
    } else {
        OSReport(lbl_804734B0 + 0x62, lbl_804A6590);
    }
    return 1;
}
