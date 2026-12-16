// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    float value;
} Arg;
typedef struct {
    int type;
    int pad;
    int pad2;
    int pad3;
} Arg4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int lbl_80475E00[4];
extern float lbl_8055C6B8;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void fn_803919C8(void *p, float, float, float);
static void show(int type, char *buf)
{
    void *names[4];
    *(void **)names = *(void **)(lbl_80475E00);
    sprintf(buf, lbl_8049D6D8, names[type], names[1]);
    if (lbl_805575D8 != 0)
        lbl_805575D8(lbl_805575DC, buf);
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}
int fn_8022128C(Arg *p, int sel)
{
    float v0, v1, v2;
    char buf[64];
    void *names[4];
    int *tbl = lbl_80475E00;
    float f1;
    if (sel != 4)
        return 0;
    if (p->type == 0) {
        p = *(Arg **)&p->value;
    } else {
        *(void **)names = *(void **)tbl;
        sprintf(buf, lbl_8049D6D8, names[p->type], names[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        p = 0;
    }
    if (p[2].type == 1) {
        v0 = p[2].value;
    } else {
        *(void **)names = *(void **)tbl;
        sprintf(buf, lbl_8049D6D8, names[p[2].type], names[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v0 = lbl_8055C6B8;
    }
    if (p[3].type == 1) {
        v1 = p[3].value;
    } else {
        *(void **)names = *(void **)tbl;
        sprintf(buf, lbl_8049D6D8, names[p[3].type], names[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v1 = lbl_8055C6B8;
    }
    if (p[4].type == 1) {
        v2 = p[4].value;
    } else {
        *(void **)names = *(void **)tbl;
        sprintf(buf, lbl_8049D6D8, names[p[4].type], names[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v2 = lbl_8055C6B8;
    }
    fn_803919C8(p, v0, v1, v2);
    return 1;
}
