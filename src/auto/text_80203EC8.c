// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473AA8_fmt[];
extern char lbl_80473AA8[];
extern const char *lbl_80555040;
typedef struct { int n[4]; } NameTbl4;
extern NameTbl4 lbl_80473A48;
#define PTR_473A48 ((NameTbl4 *)0x80473A48)
#define label_tbl47(x) ((x) = lbl_80473A48)
extern NameTbl4 lbl_80473AA8_;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern int fn_800AEE70(void);
extern void *fn_800B3CE4(int);
extern void fn_80115AD0(void *, float);
extern float lbl_8055C00C;
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

int fn_80203EC8(char *self)
{
    char out[0x40];
    char out2[0x40];
    NameTbl4 t, t2;
    int *q;
    int i;
    int n;
    void *obj;
    float val;

    i = *(int *)self;
    if (i == 0) {
        n = *(int *)(self + 4);
    } else {
        t = lbl_80473A48;
        sprintf(out, lbl_8049D6D8, t.n[i]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        n = 0;
    }
    q = (int *)0;
    (void)q;
    fn_800AEE70();
    obj = fn_800B3CE4(n);
    if (obj == 0) {
        OSReport(lbl_80473AA8, n);
    }
    if (*(int *)(self + 8) == 1) {
        val = *(float *)(self + 0xc);
    } else {
        i = *(int *)(self + 8);
        t2 = lbl_80473A48;
        sprintf(out2, lbl_8049D6D8, t2.n[i]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out2);
        }
        OSReport(lbl_8049D6C8, out2);
        OSReport(lbl_80555040);
        val = lbl_8055C00C;
    }
    fn_80115AD0(obj, val);
    return 1;
}
