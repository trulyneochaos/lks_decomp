// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { int n[4]; } NameTbl;
extern const NameTbl lbl_804786E8;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern float lbl_8055CC20;

int fn_80122A28(char *self, int a, int type);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

int fn_8026C654(char *self)
{
    char out[0x48];
    float f;
    int n;
    NameTbl t;

    n = fn_80122A28(self, 0, 2);
    if (n != 0) {
        n -= 0xc;
    }
    if (n == 0) {
        return 0;
    }
    if (*(int *)self == 1) {
        f = *(float *)(self + 4);
    } else {
        t = lbl_804786E8;
        sprintf(out, lbl_8049D6D8, t.n[*(int *)self]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        f = lbl_8055CC20;
    }
    *(float *)(n + 0x380) = f;
    return 1;
}
