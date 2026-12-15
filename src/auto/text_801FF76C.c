// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *s[4]; } NameTbl;
typedef struct { int a; int b; } Sub801FF76C;
typedef struct { int kind; Sub801FF76C *sub; } Obj801FF76C;

extern NameTbl lbl_80473A48;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80473AA8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern float lbl_8055C00C;
int sprintf(char *, const char *, ...);
int OSReport(const char *, ...);
void *fn_800AEE70(void);
void *fn_800B3CE4(void *, int);
int fn_801813B0(void *, float *);
int fn_80115200(void *, float *, float);
int fn_801FF76C(char *p, int param_2)
{
    int r;
    void *q;
    int v[3];
    float f;
    int ok;

    if (((int *)(p + 0x8))[0] == 0) {
        r = *(int *)(p + 0xc);
    } else {
        NameTbl names = lbl_80473A48;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.s[*(int *)(p + 8)], names.s[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    q = fn_800B3CE4(fn_800AEE70(), r);
    if (!q) {
        OSReport(lbl_80473AA8, r);
    }
    if (!q) {
        return 0;
    }
    fn_801813B0(p + 0x10, (float *)v);
    f = lbl_8055C00C;
    if (param_2 > 5) {
        if (*(int *)(p + 0x28) == 1) {
            f = *(float *)(p + 0x2c);
        } else {
            NameTbl names = lbl_80473A48;
            char buf[64];
            sprintf(buf, lbl_8049D6D8, names.s[*(int *)(p + 0x28)], names.s[0]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            f = lbl_8055C00C;
        }
    }
    ok = 0;
    if (fn_80115200(q, (float *)v, f) != 0) {
        ok = 1;
    }
    if (ok) {
        if (*(int *)p == 3 && *(int *)(p + 4) != 0) {
            if (**(int **)(p + 4) == 0) {
                *(int *)(*(int *)(p + 4) + 4) = ok;
            }
        }
    }
    return 1;
}
