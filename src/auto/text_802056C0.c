// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *p[4]; } NameTbl4;
typedef struct { int w0, w1, w2, w3; } W4;

extern NameTbl4 lbl_80473A48;
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern char *lbl_80555040;
extern int fn_80122A28(char *, int, int);
extern int fn_801164E0();
extern float lbl_8055C00C;
extern int sprintf(char *, const char *, ...);
extern void OSReport(char *, ...);

static int report(int idx, char *buf)
{
    W4 names;
    names = *(const W4 *)&lbl_80473A48;
    sprintf(buf, lbl_8049D6D8, ((char **)&names)[idx]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    return 0;
}

/* (int) conversion via the float->int truncation path, kept as a byte. */
static int to_byte(int v)
{
    char c[8];
    *(float *)c = (float)v;
    return (unsigned char)c[4];
}

int fn_802056C0(int *self)
{
    int res;
    char buf[64];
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
        res = *(int *)((char *)self + 4);
    } else {
        res = report(self[0], buf);
    }
    fn_801164E0(p, res);
    if (self[0] == 1) {
        v = to_byte((int)*(float *)((char *)self + 4));
    } else {
        report(self[0], buf);
        v = to_byte((int)lbl_8055C00C);
    }
    fn_801164E0(p, v);
    return 1;
}
