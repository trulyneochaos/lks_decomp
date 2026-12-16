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
extern int lbl_8055C6B4;
extern const char *lbl_80555040;
extern int lbl_80475E00[4];
extern float lbl_8055C6B8;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void fn_803919C8(void *p, float, float, float);

int fn_8022128C(Arg *p, int sel)
{
    float v0, v1, v2;
    char buf0[64], buf1[64], buf2[64], buf3[64];
    void *names0[4], *names1[4], *names2[4], *names3[4];
    void *node;
    if (sel != 4)
        return 0;
    if (p->type == 0) {
        node = *(void **)&p->value;
    } else {
        names0[0] = *(void **)&lbl_80475E00[0];
        names0[1] = *(void **)&lbl_80475E00[1];
        names0[2] = *(void **)&lbl_80475E00[2];
        names0[3] = *(void **)&lbl_80475E00[3];
        sprintf(buf0, lbl_8049D6D8, names0[p->type], names0[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf0);
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        node = 0;
    }
    if (((Arg *)node)[1].type == 1) {
        v0 = ((Arg *)node)[1].value;
    } else {
        names1[0] = *(void **)&lbl_80475E00[0];
        names1[1] = *(void **)&lbl_80475E00[1];
        names1[2] = *(void **)&lbl_80475E00[2];
        names1[3] = *(void **)&lbl_80475E00[3];
        sprintf(buf1, lbl_8049D6D8, names1[((Arg *)node)[1].type], names1[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf1);
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        v0 = lbl_8055C6B8;
    }
    if (((Arg *)node)[2].type == 1) {
        v1 = ((Arg *)node)[2].value;
    } else {
        names2[0] = *(void **)&lbl_80475E00[0];
        names2[1] = *(void **)&lbl_80475E00[1];
        names2[2] = *(void **)&lbl_80475E00[2];
        names2[3] = *(void **)&lbl_80475E00[3];
        sprintf(buf2, lbl_8049D6D8, names2[((Arg *)node)[2].type], names2[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        v1 = lbl_8055C6B8;
    }
    if (((Arg *)node)[3].type == 1) {
        v2 = ((Arg *)node)[3].value;
    } else {
        names3[0] = *(void **)&lbl_80475E00[0];
        names3[1] = *(void **)&lbl_80475E00[1];
        names3[2] = *(void **)&lbl_80475E00[2];
        names3[3] = *(void **)&lbl_80475E00[3];
        sprintf(buf3, lbl_8049D6D8, names3[((Arg *)node)[3].type], names3[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf3);
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        v2 = lbl_8055C6B8;
    }
    fn_803919C8(node, v0, v1, v2);
    return 1;
}
