// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70();
extern void *fn_800B3E98();
extern void fn_801813B0();
extern void *fn_800EC4C8();
extern void *fn_801135FC();
extern void *fn_8007A5D0();
extern void fn_8033878C();
extern void *lbl_80473358[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
int fn_801E0160(char *self) {
    char buf[0x40];
    char buf2[0x40];
    void *names0[4];
    void *names1[4];
    int r30;
    char *r29;
    if (*(int *)self == 0) {
        r30 = *(int *)(self + 4);
    } else {
        *(T4 *)names0 = *(T4 *)lbl_80473358;
        fprintf(buf2, lbl_8049D6D8, names0[*(int *)self], names0[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        r30 = 0;
    }
    fn_800AEE70();
    r29 = fn_800B3E98(fn_800AEE70(), r30);
    if (*(int *)(self + 8) == 2) {
        r30 = *(int *)(self + 0xc);
    } else {
        *(T4 *)names1 = *(T4 *)lbl_80473358;
        fprintf(buf, lbl_8049D6D8, names1[*(int *)(self + 8)], names1[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r30 = 0;
    }
    fn_801813B0(self + 0x10, buf + 0x30);
    if (*(int *)(r29 + 0x10) != 0) {
        char *obj = fn_800EC4C8(r29);
        int (*fn)();
        r29 = obj;
        fn = *(int (**)())(*(int *)obj + 0x34);
        if (fn(obj) != 0) {
            void *x = fn_8007A5D0(r30, fn_801135FC(r29));
            if (x != 0) {
                fn_8033878C(&x, *(float *)(buf + 0x30), *(float *)(buf + 0x34), *(float *)(buf + 0x38));
            }
        }
    }
    return 1;
}
