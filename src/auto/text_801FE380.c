// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473AA8[];
extern char *lbl_80473A48[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern unsigned int fn_800AEE70(void);
extern void *fn_800B3CE4(unsigned int mgr, int id);
extern void *fn_801135FC(void *obj);

static void fe380_log(int id, char *buf)
{
    T4 names;

    names = *(T4 *)lbl_80473A48;
    sprintf(buf, lbl_8049D6D8, names.p[id], names.p[1]);
    if (lbl_805575D8 != 0)
        lbl_805575D8(lbl_805575DC, buf);
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

int fn_801FE380(int *self)
{
    int a;
    void *o;
    int b;
    void *m;
    int c;
    void *r;
    char buf[64];
    char buf2[64];
    char buf3[64];
    T4 names;

    a = self[0];
    if (a == 0) {
        o = (void *)self[1];
    } else {
        names = *(T4 *)lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, names.p[a], names.p[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        o = 0;
    }
    m = fn_800B3CE4(fn_800AEE70(), (int)o);
    if (m == 0)
        OSReport(lbl_80473AA8, o);
    if (m == 0)
        return 0;
    b = self[2];
    if (b == 0) {
        r = (void *)self[3];
    } else {
        names = *(T4 *)lbl_80473A48;
        sprintf(buf2, lbl_8049D6D8, names.p[b], names.p[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        r = 0;
    }
    m = fn_800B3CE4(fn_800AEE70(), (int)r);
    if (m == 0) {
        OSReport(lbl_80473AA8, r, o);
        return 1;
    }
    c = (int)fn_801135FC(m);
    if (c == 0)
        goto err;
    if (b == 0)
        goto err;
    r = (void *)((int (*)(void *, void *))(*(void ***)c)[0x70 / 4])((void *)c, fn_801135FC(m));
    if (r == 0)
        goto err;
    return 1;
err:
    OSReport(lbl_80473AA8 + 0x73);
    c = self[4];
    if (c == 0) {
        c = self[5];
    } else {
        names = *(T4 *)lbl_80473A48;
        sprintf(buf3, lbl_8049D6D8, names.p[c], names.p[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf3);
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        c = 0;
    }
    OSReport(lbl_80473AA8 + 0x7d, o, b, (int)r);
    if (self[4] == 2) {
        int e = self[5];
        if (e == 0) {
            e = self[3];
        } else {
            names = *(T4 *)lbl_80473A48;
            sprintf(buf3, lbl_8049D6D8, names.p[e], names.p[1]);
            if (lbl_805575D8 != 0)
                lbl_805575D8(lbl_805575DC, buf3);
            OSReport(lbl_8049D6C8, buf3);
            OSReport(lbl_80555040);
            e = 0;
        }
        {
            void *q = fn_801135FC(m);
            if (q != 0 && e != 0) {
                if (((int (*)(void *, int))(*(void ***)q)[0x6c / 4])(q, e) != 0)
                    return 1;
            }
        }
        OSReport(lbl_80473AA8 + 0x73);
    }
    OSReport(lbl_80473AA8 + 0xb2, o, r);
    return 1;
}
