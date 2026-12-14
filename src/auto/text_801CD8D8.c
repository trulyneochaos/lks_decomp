// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    char *unk4;
} Arg;

extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern void fn_801BB5A8();
extern void fn_801BBBC0();
extern const char lbl_80472DF8[];
extern int lbl_80472DE8[];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern char *lbl_80555040;
int fn_801CD8D8(Arg *arg, int i) {
    char buf[0x10];
    char out[0x48];
    int *p;
    int n;

    if (i == 1) {
        OSReport(lbl_80472DF8);
        return 0;
    }
    if (arg->unk0 == 0) {
        p = (int *)arg->unk4;
    } else {
        int v0 = lbl_80472DE8[0];
        int v1 = lbl_80472DE8[1];
        int v2 = lbl_80472DE8[2];
        int v3 = lbl_80472DE8[3];
        int j;

        ((int *)buf)[0] = v0;
        ((int *)buf)[1] = v1;
        ((int *)buf)[2] = v2;
        ((int *)buf)[3] = v3;
        j = ((int *)buf)[arg->unk0];
        sprintf(out, lbl_8049D6D8, j);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        p = 0;
    }
    n = p != 0;
    fn_801BB5A8();
    fn_801BBBC0(n);
    return 1;
}
