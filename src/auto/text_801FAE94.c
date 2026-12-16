// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *s[4];
} NameTbl_801FAE94;

extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *mgr, int id);
extern void (*lbl_805575D8)(int ctx, char *buf);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const NameTbl_801FAE94 lbl_80473900;
extern const char lbl_80473910[];
extern const float lbl_8055BFC8;

static void fmt801FAE94(char *buf, int idx)
{
    NameTbl_801FAE94 tbl = lbl_80473900;

    sprintf(buf, lbl_8049D6D8, tbl.s[idx]);
    if (lbl_805575D8 != 0)
        lbl_805575D8(lbl_805575DC, buf);
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

static void fmt801FAE94b(char *buf, int idx)
{
    NameTbl_801FAE94 tbl = *(const NameTbl_801FAE94 *)&lbl_80473900;

    sprintf(buf, lbl_8049D6D8, tbl.s[idx]);
    if (lbl_805575D8 != 0)
        lbl_805575D8(lbl_805575DC, buf);
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

int fn_801FAE94(int *self)
{
    char buf1[0x40];
    char buf2[0x40];
    char buf3[0x40];
    int v;
    void *obj;
    float a;
    float b;

    if (self[0] == 0) {
        v = self[1];
    } else {
        NameTbl_801FAE94 tbl = lbl_80473900;
        int idx = self[0];

        sprintf(buf1, lbl_8049D6D8, tbl.s[idx]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf1);
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        v = 0;
    }
    obj = fn_800B3CE4(fn_800AEE70(), v);
    if (obj == 0) {
        OSReport(lbl_80473910 + 0xc0, v);
    } else {
        if (self[2] == 1) {
            a = *(float *)((char *)self + 0xc);
        } else {
            fmt801FAE94b(buf2, self[2]);
            a = 0.0f;
        }
        if (self[4] == 1) {
            b = *(float *)((char *)self + 0x14);
        } else {
            fmt801FAE94b(buf3, self[4]);
            b = lbl_8055BFC8;
        }
        *(float *)((char *)obj + 0x65c) = a;
        *(float *)((char *)obj + 0x660) = b;
    }
    return 1;
}
