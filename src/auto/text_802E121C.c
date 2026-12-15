// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int n[4]; } NameTbl;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern NameTbl lbl_80486740;
extern int lbl_805575D8;
extern int lbl_805575DC;
int fn_800AEE70(void);
int fn_800B4634(void *, int);
int fn_801217E8(void);
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);

#pragma cplusplus on
struct ObjE121C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual int v9(char *);
    int unk4;
    int unk8;
    int unkc;
    int unk10;
};
#pragma cplusplus reset

#pragma use_lmw_stmw on
int fn_802E121C(int *self, int a)
{
    char buf[0x40];
    int w;
    int found;
    unsigned int i;
    void *mgr;
    int *obj;
    int v;
    int r;

    if (a == 2) {
        return 0;
    }
    w = *self;
    if (w == 0) {
        v = self[1];
    } else {
        NameTbl t = lbl_80486740;
        sprintf(buf, lbl_8049D6D8, t.n[w]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    found = -1;
    mgr = (void *)fn_800AEE70();
    for (i = 0; i < 0x1e; i++) {
        obj = (int *)fn_800B4634(mgr, i);
        if (obj != 0 && *(int *)((char *)obj + 0x288) != 0 && fn_801217E8() == v) {
            found = ((int (*)(int *, char *))(*(void **)(*obj + 0x24)))(obj, buf);
            break;
        }
    }
    if ((short)found == -1) {
        return 0;
    }
    r = 0;
    if (self[2] == 3) {
        if (self[3] != 0) {
            r = 1;
        }
    }
    if (r != 0) {
        if (*(int *)self[3] == 0) {
            *(int *)((char *)self[3] + 4) = (short)found;
            return 1;
        }
    }
    return 0;
}
