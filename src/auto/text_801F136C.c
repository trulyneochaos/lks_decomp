// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049D6D8[];
extern char lbl_80473558[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { int n[4]; } NameTbl;
extern NameTbl lbl_80473548;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80557568;
extern void *fn_8005631C(void *, int);
extern void sprintf(char *buf, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);

static void getname(char *out, int i)
{
    NameTbl t = lbl_80473548;
    sprintf(out, lbl_8049D6D8, t.n[0], t.n[i]);
}

int fn_801F136C(char *self, int a)
{
    char out0[0x40];
    char out1[0x40];
    NameTbl t;
    int r0;
    int id1;
    void *obj;

    if (a != 2) {
        return 0;
    }
    r0 = *(int *)(self + 0);
    if (r0 == 0) {
        id1 = *(int *)(self + 4);
    } else {
        t = lbl_80473548;
        sprintf(out0, lbl_8049D6D8, t.n[0], t.n[r0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, out0);
        }
        OSReport(lbl_8049D6C8, out0);
        OSReport(lbl_80555040);
        id1 = 0;
    }
    r0 = *(int *)(self + 8);
    if (r0 == 2) {
        self = *(char **)(self + 0xc);
    } else {
        t = lbl_80473548;
        sprintf(out1, lbl_8049D6D8, t.n[0], t.n[r0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, out1);
        }
        OSReport(lbl_8049D6C8, out1);
        OSReport(lbl_80555040);
        self = 0;
    }
    obj = fn_8005631C(lbl_80557568, id1);
    if (obj != 0) {
        (*(void (**)(void *, int, char *))(*(char **)obj + 0x68))(obj, 0, self);
    } else {
        OSReport(lbl_80473558 + 0x308);
    }
    return 1;
}
