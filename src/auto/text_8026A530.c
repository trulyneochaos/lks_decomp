// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { const char *n[4]; } NameTbl;
extern const NameTbl lbl_804786E8;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055CC20;
extern int fn_80122A28(char *self, int a, int type);
extern void fn_80265244(void *self, float a, float b, float c);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);

static inline float getArgF(int type, int ok, float val)
{
    if (type == ok) {
        return val;
    } else {
        NameTbl t;
        const char *s[4];
        char buf[0x40];
        s[0] = lbl_804786E8.n[0];
        s[1] = lbl_804786E8.n[1];
        s[2] = lbl_804786E8.n[2];
        s[3] = lbl_804786E8.n[3];
        t.n[0] = s[0];
        t.n[1] = s[1];
        t.n[2] = s[2];
        t.n[3] = s[3];
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return lbl_8055CC20;
    }
}

int fn_8026A530(char *self)
{
    char buf[0x40];
    char buf2[0x40];
    char buf3[0x40];
    NameTbl t;
    void *obj;
    float f1, f2, f3;

    obj = (void *)fn_80122A28(self, 0, 4);
    if (obj != 0) {
        obj = (void *)((char *)obj - 0xc);
    }
    if (obj == 0) {
        return 0;
    }
    if (*(int *)(self + 0x0) == 1) {
        f1 = *(float *)(self + 4);
    } else {
        t = lbl_804786E8;
        sprintf(buf, lbl_8049D6D8, t.n[*(int *)(self + 0x0)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        f1 = lbl_8055CC20;
    }
    if (*(int *)(self + 0x8) == 1) {
        f2 = *(float *)(self + 0xc);
    } else {
        t = lbl_804786E8;
        sprintf(buf2, lbl_8049D6D8, t.n[*(int *)(self + 0x8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        f2 = lbl_8055CC20;
    }
    if (*(int *)(self + 0x10) == 1) {
        f3 = *(float *)(self + 0x14);
    } else {
        t = lbl_804786E8;
        sprintf(buf3, lbl_8049D6D8, t.n[*(int *)(self + 0x10)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf3);
        }
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        f3 = lbl_8055CC20;
    }
    fn_80265244(obj, f1, f2, f3);
    return 1;
}
