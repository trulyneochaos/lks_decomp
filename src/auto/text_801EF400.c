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
extern void *fn_800EC4AC(void *);
extern void fn_8005148C(void *, const unsigned char *);
extern void fn_800514D4(void *, float);

static inline int getArg(int *q, int ok, int *out, int fallback, int two)
{
    int type = q[0];
    if (type == 0) {
        *out = q[1];
        return 1;
    } else {
        NameTbl t = lbl_80473548;
        char buf[0x40];
        if (two)
            sprintf(buf, lbl_8049D6D8, t.s[type], t.s[0]);
        else
            sprintf(buf, lbl_8049D6D8, t.s[type]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        *out = fallback;
        return 0;
    }
}
