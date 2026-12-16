// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
typedef struct { int v[21]; } Tbl801D7D78;
extern Tbl801D7D78 lbl_80473248;
typedef struct { char *v[4]; } Names801D7D78;
extern char *lbl_80473058[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_8047329C[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char *lbl_80555040;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);
extern void *fn_801135FC(void *);
extern void *fn_8007A5D0(void *, int);
extern void *fn_8007E62C(void);
extern void fn_80318598(void *, void *, void *);
extern void fn_8031841C(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8049719D[];
extern char lbl_8049717D[];
int fn_801D7D78(int *self)
{
    Tbl801D7D78 tbl;
    char buf1[64];
    char buf2[64];
    int res[4];
    char *names1[4];
    char *names2[4];
    int a;
    unsigned int b;
    int i;
    void **obj;
    int *t;
    void *q;

    tbl = lbl_80473248;
    if (self[0] == 0) {
        a = self[1];
    } else {
        names1[0] = lbl_80473058[0]; names1[1] = lbl_80473058[1];
        names1[2] = lbl_80473058[2]; names1[3] = lbl_80473058[3];
        sprintf(buf1, lbl_8049D6D8, names1[self[0]]);
        if (lbl_805575D8 != 0) lbl_805575D8(lbl_805575DC, buf1);
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (self[2] == 0) {
        b = self[3];
    } else {
        names2[0] = lbl_80473058[0]; names2[1] = lbl_80473058[1];
        names2[2] = lbl_80473058[2]; names2[3] = lbl_80473058[3];
        sprintf(buf2, lbl_8049D6D8, names2[self[2]]);
        if (lbl_805575D8 != 0) lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = 0;
    }
    fn_800AEE70();
    obj = (void **)fn_800B3CE4(fn_800AEE70(), a);
    if (obj == 0 || (*(int (**)(void *))((char *)*obj + 0x34))(obj) == 0) {
        OSReport(lbl_8047329C + 0x61, a);
        return 1;
    }
    t = &tbl.v[1];
    for (i = 0; i < 21; i++) {
        void *r = fn_8007A5D0(fn_801135FC(obj), *t);
        if (r == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
        q = r ? *(void **)((char *)r + 0xc) : 0;
        fn_80318598(res, fn_8007E62C(), q);
        if (res[0] != 0) {
            if (b == i) fn_8031841C(res, 1);
            else fn_8031841C(res, 0);
        }
        t++;
    }
    return 1;
}
