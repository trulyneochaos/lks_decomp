// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char *n[4]; } NameTbl;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern char *lbl_80555040;
extern float lbl_8055BF70;
extern float lbl_8055BF74;
extern float lbl_8055BF78;
extern char *lbl_80473544[];
int fn_801EA8E4(int *self, int n, int a3)
{
    int m;
    int i;
    char buf[64];
    char buf2[64];
    char buf3[64];
    void *names[4];
    float v0, v1;
    int r;
    int valid;
    int *o;
    if (n == 0) {
        m = *(int *)((char *)self + 4);
    } else {
        *(void **)names = lbl_80473544;
        sprintf(buf, lbl_8049D6D8, names[n]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        m = 0;
    }
    i = m + 1;
    if (i == 0) {
        i = *(int *)((char *)self + 0xc);
    } else {
        *(void **)names = lbl_80473544;
        sprintf(buf2, lbl_8049D6D8, names[self[4]], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        n = 0;
    }
    if (n > 3) {
        if (self[6] == 1) {
            v0 = *(float *)((char *)self + 0x1c);
        } else {
            *(void **)names = lbl_80473544;
            sprintf(buf3, lbl_8049D6D8, names[self[6]], names[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf3);
            }
            OSReport(lbl_8049D6C8, buf3);
            OSReport(lbl_80555040);
            n = 0;
            v0 = lbl_8055BF74;
        }
    } else {
        v0 = lbl_8055BF70;
    }
    if (n > 4) {
        if (self[8] == 1) {
            v1 = *(float *)((char *)self + 0x24);
        } else {
            *(void **)names = lbl_80473544;
            sprintf(buf3, lbl_8049D6D8, names[self[8]], names[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf3);
            }
            OSReport(lbl_8049D6C8, buf3);
            OSReport(lbl_80555040);
            v1 = lbl_8055BF74;
        }
    } else {
        v1 = lbl_8055BF74;
    }
    if (n > 5) {
        if (self[10] == 0) {
            r = self[11];
        } else {
            *(void **)names = lbl_80473544;
            sprintf(buf3, lbl_8049D6D8, names[self[10]], names[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf3);
            }
            OSReport(lbl_8049D6C8, buf3);
            OSReport(lbl_80555040);
            r = 0;
        }
    } else {
        r = 0;
    }
    r = fn_8011D564(r, i, v0, v1);
    valid = self[4] == 3 && self[5];
    if (valid) {
        o = (int *)self[5];
        if (o[0] == 0) {
            o[1] = r;
        }
    }
    return 1;
}
