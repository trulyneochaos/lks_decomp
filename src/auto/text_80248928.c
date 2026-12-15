// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
extern char lbl_80478398[];
extern const char *lbl_80478388[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern float lbl_8055CAEC;
extern void OSReport(const char *fmt, ...);
extern void sprintf(char *buf, const char *fmt, ...);
extern char *strcpy(char *dst, const char *src);
extern unsigned long strlen(const char *s);
extern void *memcpy(void *dst, const void *src, unsigned long n);
extern char *fn_80059AB4(void);
extern void fn_802C7C88(char *self);

static void print_name(char *fmt, char *buf, int idx)
{
    const char *tbl[4];
    int k;

    for (k = 0; k < 4; k++) {
        tbl[k] = lbl_80478388[k];
    }
    sprintf(buf, fmt, tbl[idx]);
    if (lbl_805575D8 != 0) {
        ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

int fn_80248928(void *p, int mode)
{
    char buf1[0x50];
    char buf2[0x40];
    char *s;
    unsigned short id;
    char *ctx;
    int idx;

    if (mode != 2) {
        OSReport(lbl_80478398);
        return 0;
    }
    idx = *(int *)p;
    if (idx == 0) {
        idx = *(int *)((char *)p + 4);
    } else {
        sprintf(buf1, lbl_8049D6D8, lbl_80478388[idx]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
    }
    idx = *(int *)((char *)p + 8);
    id = 0;
    if (idx == 2) {
        s = *(char **)((char *)p + 0xc);
    } else {
        sprintf(buf2, lbl_8049D6D8, lbl_80478388[idx]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        s = 0;
    }
    if (strlen(s) >= 0x10) {
        OSReport(lbl_80478398 + 0xc);
    }
    ctx = fn_80059AB4();
    fn_802C7C88(ctx + 0x28f8);
    *(unsigned short *)(ctx + 0x2960) = id;
    strcpy(ctx + 0x2962, s);
    *(float *)(ctx + 0x2974) = lbl_8055CAEC;
    return 1;
}
#pragma global_optimizer reset
