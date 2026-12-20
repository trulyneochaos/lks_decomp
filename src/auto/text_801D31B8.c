// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int n[4]; } NameTbl;
typedef struct { int type; int value; } Arg90;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern NameTbl lbl_80473058;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800651A8(void);
extern void *fn_800FFBE0(void *self, int id);
#ifdef __MWERKS__
extern void *fn_801009C0(void *p);
#endif
extern int fn_8007F5C0(void *p, void *out, int arg);
extern int fn_80181410(void *p, float *v);
extern void *fn_801009C0();
int fn_801D31B8(char *self)
{
    NameTbl t;
    char buf[0x40];
    char buf2[0x40];
    int a;
    int b;
    float v[3];

    if (*(int *)(self + 0) == 0) {
        a = *(int *)(self + 4);
    } else {
        t = lbl_80473058;
        sprintf(buf, lbl_8049D6D8, t.n[*(int *)(self + 0)], t.n[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (*(int *)(self + 8) == 2) {
        b = *(int *)(self + 0xc);
    } else {
        t = lbl_80473058;
        sprintf(buf2, lbl_8049D6D8, t.n[*(int *)(self + 8)], t.n[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = 0;
    }
    if (fn_800FFBE0((char *)fn_800651A8() + 4, a) != 0) {
        fn_8007F5C0((char *)fn_801009C0() + 0x4, v, b);
        fn_80181410(self + 0x10, v);
    }
    return 1;
}
