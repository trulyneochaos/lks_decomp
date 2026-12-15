// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *p[4]; } NameTbl4;
typedef struct { int w0, w1, w2, w3; } W4;

extern const NameTbl4 lbl_80473A48;
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int fn_80122A28(char *, int, int);
extern int fn_801164E0();
extern float lbl_8055C00C;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);

static void report(int idx, char *buf)
{
    W4 names;
    names = *(const W4 *)&lbl_80473A48;
    sprintf(buf, lbl_8049D6D8, ((char **)&names)[idx]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

int fn_802056C0(int *self)
{
    int res;
    char buf[64];
    W4 names;
    int *p;
    int v;

    p = (int *)fn_80122A28((char *)self, 2, 2);
    if (p == 0) {
        return 0;
    }
    p = (int *)((char *)p - 0xc);
    if (p == 0) {
        return 0;
    }
    if (self[0] == 0) {
        res = self[1];
    } else {
        names = *(const W4 *)&lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, ((char **)&names)[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        res = 0;
    }
    fn_801164E0(p, res);
    if (self[0] == 1) {
        v = (int)*(float *)((char *)self + 4);
    } else {
        names = *(const W4 *)&lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, ((char **)&names)[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = (int)lbl_8055C00C;
    }
    fn_801164E0(p, v);
    return 1;
}
