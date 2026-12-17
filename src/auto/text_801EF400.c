// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char *s[4]; } NameTbl;

extern NameTbl lbl_80473548;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473558[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern float lbl_8055BF74;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern int fn_800B4654(void *, int);
extern void *fn_800EC4AC();
extern void fn_8005148C(void *, const unsigned char *);
extern void fn_800514D4(void *, float);

static inline int getArg(int *q, int ok, int *out, int fallback, int two)
{
    int type = q[0];
    if (type == ok) {
        *out = q[1];
        return 1;
    } else {
        NameTbl t = lbl_80473548;
        char buf[0x40];
        if (two) {
            const NameTbl *tp = &lbl_80473548;
            NameTbl t2 = *tp;
            sprintf(buf, lbl_8049D6D8, t2.s[type], t2.s[ok]);
        }
        else
            sprintf(buf, lbl_8049D6D8, t.s[type]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return fallback;
    }
}

static inline int getArgV(int *q, int ok, int fallback)
{
    int type = q[0];
    if (type == ok)
        return q[1];
    {
        NameTbl t = *(NameTbl *)lbl_80473548.s;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.s[type], t.s[ok]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return fallback;
    }
}

int fn_801EF400(int *self)
{
    int a, b;
    unsigned char ba, bb, bd, bc;
    union {
        unsigned char b[4];
        int i;
    } bytes;
    void *obj;

    getArg(self, 0, &a, 0, 1);
    if (fn_800B4654(fn_800AEE70(), a) == 0) {
        OSReport(lbl_80473558 + 0x65);
        return 0;
    }
    if (fn_800EC4AC() == 0)
        return 0;
    obj = fn_800EC4AC();
    if (obj == 0)
        return 0;
    getArg(self + 2, 0, &b, 0, 1);
    ba = getArgV(self + 4, 0, 0);
    bb = getArgV(self + 6, 0, 0);
    bd = getArgV(self + 8, 0, 0);
    bc = getArgV(self + 0xa, 0, 0);
    bytes.b[0] = ba;
    bytes.b[1] = bb;
    bytes.b[2] = bd;
    bytes.b[3] = bc;
    fn_8005148C(obj, bytes.b);
    if (self[4] == 1) {
        fn_800514D4(obj, *(float *)&self[5]);
    } else {
        if (self[4] == 1)
            a = self[5];
        else {
            NameTbl t = *(NameTbl *)lbl_80473548.s;
            char buf[0x40];
            sprintf(buf, lbl_8049D6D8, t.s[self[4]]);
            if (lbl_805575D8 != 0)
                lbl_805575D8(lbl_805575DC, buf);
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            a = 0;
        }
        fn_800514D4(obj, lbl_8055BF74);
    }
    return 1;
}
