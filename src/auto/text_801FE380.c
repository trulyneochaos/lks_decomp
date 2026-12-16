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
    char *names[4];

    a = self[0];
    if (a == 0) {
        o = (void *)self[1];
    } else {
        names[0] = lbl_80473A48[0];
        names[1] = lbl_80473A48[1];
        names[2] = lbl_80473A48[2];
        names[3] = lbl_80473A48[3];
        sprintf(buf, lbl_8049D6D8, names[a], names[1]);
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
        names[0] = lbl_80473A48[0];
        names[1] = lbl_80473A48[1];
        names[2] = lbl_80473A48[2];
        names[3] = lbl_80473A48[3];
        sprintf(buf2, lbl_8049D6D8, names[b], names[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        r = 0;
    }
    m = fn_800B3CE4(fn_800AEE70(), (int)r);
    if (m == 0) {
        OSReport(lbl_80473AA8, r, (int)o);
        goto out;
    }
    c = (int)fn_801135FC(m);
    if (c != 0) {
        if (c != 0 && b != 0 && m != 0) {
            void *x = fn_801135FC(m);
            r = (void *)((int (*)(void *, void *))(*(void ***)c)[0x70 / 4])((void *)c, x);
            if (r != 0)
                return 1;
        }
        goto bad;
    }
    OSReport(lbl_80473AA8 + 0x73);
    {
        int d = self[4];
        if (d == 0) {
            c = self[5];
        } else {
            names[0] = lbl_80473A48[0];
            names[1] = lbl_80473A48[1];
            names[2] = lbl_80473A48[2];
            names[3] = lbl_80473A48[3];
            sprintf(buf3, lbl_8049D6D8, names[d], names[1]);
            if (lbl_805575D8 != 0)
                lbl_805575D8(lbl_805575DC, buf3);
            OSReport(lbl_8049D6C8, buf3);
            OSReport(lbl_80555040);
            c = 0;
        }
    }
    OSReport(lbl_80473AA8 + 0x7d, o, b, c);
    if (self[4] == 2) {
        int e;
        int f = self[5];
        if (f == 0) {
            e = 0;
        } else {
            char buf4[64];
            names[0] = lbl_80473A48[0];
            names[1] = lbl_80473A48[1];
            names[2] = lbl_80473A48[2];
            names[3] = lbl_80473A48[3];
            sprintf(buf4, lbl_8049D6D8, names[f], names[1]);
            if (lbl_805575D8 != 0)
                lbl_805575D8(lbl_805575DC, buf4);
            OSReport(lbl_8049D6C8, buf4);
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
    }
    OSReport(lbl_80473AA8 + 0x73);
    goto out2;
bad:
    OSReport(lbl_80473AA8 + 0x73);
out:
    OSReport(lbl_80473AA8 + 0xb2, o, r);
out2:
    return 1;
}
