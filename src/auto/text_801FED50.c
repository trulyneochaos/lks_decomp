// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char *p[4];
} Tbl801FED50;
extern Tbl801FED50 lbl_80473A48;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern int sprintf(char *str, const char *format, ...);
extern void OSReport(const char *format, ...);
extern unsigned long fn_800AEE70(void);
extern int fn_800B8A44(char *self, unsigned int id);
extern unsigned long fn_800ED600(void);
extern char *fn_800EDCF0(char *self, unsigned short id);
#pragma use_lmw_stmw on

int fn_801FED50(unsigned int *p, int n)
{
    unsigned int id;
    char *obj;
    char buf1[0x40];
    char buf2[0x40];
    int a, b, c, d;

    if (p[0] == 0) {
        id = p[1];
    } else {
        Tbl801FED50 t = lbl_80473A48;
        sprintf(buf1, lbl_8049D6D8, t.p[p[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        id = 0;
    }
    if (n > 2) {
        if (p[4] == 0) {
            obj = (char *)p[5];
        } else {
            Tbl801FED50 t2 = lbl_80473A48;
            sprintf(buf2, lbl_8049D6D8, t2.p[p[4]]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf2);
            }
            OSReport(lbl_8049D6C8, buf2);
            OSReport(lbl_80555040);
            obj = 0;
        }
    } else {
        obj = 0;
    }
    b = 0;
    c = 0;
    d = 0;
    if (fn_800B8A44((char *)fn_800AEE70(), id) != 0) {
        c = 1;
    }
    if (fn_800EDCF0((char *)fn_800ED600(), id) != 0) {
        d = 1;
    }
    if ((int)id == 1) {
        if (c != 0) {
            b = 1;
        }
    } else if ((int)id >= 1) {
        if (d != 0) {
            b = 1;
        }
    }
    a = 0;
    if (p[2] == 3 && p[3] != 0) {
        a = 1;
    }
    if (a != 0) {
        void *q = (void *)p[3];
        if (*(int *)q == 0) {
            *(int *)((char *)q + 4) = b;
        }
    }
    return 1;
}
