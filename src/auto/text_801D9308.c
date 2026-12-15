// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8047329C[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern char lbl_80473058[];
extern char *fn_80059AB4(void);
extern char *fn_80224698(char *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);

static char *showNames(int idx, int *v, int out)
{
    char buf[64];
    const char *names[4];
    const char *const *src = (const char *const *)lbl_80473058;
    names[0] = src[0];
    names[1] = src[1];
    names[2] = src[2];
    names[3] = src[3];
    sprintf(buf, lbl_8049D6D8, names[idx], names[0], names[0]);
    if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    *v = out;
    return v ? (char *)0 : (char *)0;
}

extern char lbl_8047329C[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern char lbl_80473058[];
extern char *fn_80059AB4(void);
extern char *fn_80224698(char *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
int fn_801D9308(int *args, int count)
{
    char *ctx;
    int v1, v2;
    if (count != 2) {
        OSReport(lbl_8047329C + 0xd);
        return 0;
    }
    ctx = fn_80224698(fn_80059AB4() + 0x2524);
    if (args[0] == 0) {
        v1 = args[1];
    } else {
        char buf1[80];
        const char *names[4];
        const char *const *src = (const char *const *)&lbl_80473058;
        names[0] = src[0];
        names[1] = src[1];
        names[2] = src[2];
        names[3] = src[3];
        sprintf(buf1, lbl_8049D6D8, names[args[0]], names[0], names[0]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf1);
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        v1 = 0;
    }
    if (args[2] == 0) {
        v2 = args[3];
    } else {
        char buf2[64];
        const char *names2[4];
        const char *const *src2 = (const char *const *)&lbl_80473058;
        names2[0] = src2[0];
        names2[1] = src2[1];
        names2[2] = src2[2];
        names2[3] = src2[3];
        sprintf(buf2, lbl_8049D6D8, names2[args[2]], names2[0], names2[0]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        v2 = 0;
    }
    if (v1 == 0) {
        ctx[0xe8] = 0;
    } else {
        ctx[0xe8] = 1;
    }
    *(int *)(ctx + 0xec) = v2;
    return 1;
}
