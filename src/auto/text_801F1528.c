// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
typedef struct { void *p[4]; } T4;
extern void *lbl_80473548[4];
#define lbl_80466690 lbl_80473548
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_800AEE70(void);
extern void *fn_800B4654(void *, int);
extern int fn_800EC4AC(void);
extern void *fn_80050D1C(void);
extern void fn_80228CFC(void *, int);

typedef struct {
    int type;
    int other;
} Arg2;

int fn_801F1528(Arg2 *args)
{
    int string;
    char buf[64];
    char buf2[64];
    char buf3[64];
    T4 names;
    void *r;
    unsigned char *out;

    if (args[0].type == 0) {
        r = (void *)args[0].other;
    } else {
        names = *(T4 *)lbl_80466690;
        sprintf(buf, lbl_8049D6D8, names.p[args[0].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    if (fn_800B4654((void *)fn_800AEE70(), (int)r) == 0) return 0;
    if (fn_800EC4AC() == 0) return 0;
    out = (unsigned char *)fn_80050D1C();
    if (out == 0) return 0;
    fn_80228CFC(out, 10);
    if (args[1].type == 0) {
        r = (void *)args[1].other;
    } else {
        names = *(T4 *)lbl_80466690;
        sprintf(buf2, lbl_8049D6D8, names.p[args[1].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        r = 0;
    }
    out[0] = (unsigned char)r;
    if (args[2].type == 0) {
        r = (void *)args[2].other;
    } else {
        names = *(T4 *)lbl_80466690;
        sprintf(buf3, lbl_8049D6D8, names.p[args[2].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf3);
        }
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        r = 0;
    }
    out[1] = (unsigned char)r;
    if (args[3].type == 0) {
        r = (void *)args[3].other;
    } else {
        names = *(T4 *)lbl_80466690;
        sprintf(buf, lbl_8049D6D8, names.p[args[3].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    out[2] = (unsigned char)r;
    out[3] = 0xff;
    return 1;
}
