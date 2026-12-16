// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *p[4]; } NameTbl;
extern NameTbl lbl_8046D360;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_8046D370[];
extern char lbl_8046D470[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80557568;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char *strcpy(char *, const char *);
extern int fn_801C7C0C(void);
extern void fn_801C61C8(int, char *, int);
extern void *fn_8005631C(void *, int);
extern char *fn_8014CFC0(void *);
extern char *fn_8014D014(void *);
extern void *fn_8020CF34(void);
extern char *fn_8020D368(void *, int);
extern char *fn_802CC0A0(void);
extern char *fn_802CBEF4(void *, int);

static inline int getArg(int *q, int ok, int *out)
{
    int type = q[0];
    if (type == ok) {
        *out = q[1];
        return 1;
    } else {
        NameTbl t = lbl_8046D360;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.p[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        *out = 0;
        return 0;
    }
}
