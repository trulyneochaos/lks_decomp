// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int n[4]; } NameTbl;

typedef struct {
    void *p0;
    char *p4;
    int n8;
    int *pc;
} StackRec;


extern void sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern int fn_800B3E98(int, int);
extern void fn_800AEE70(void);
extern char lbl_80473900[];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_80473910[];
extern const char lbl_80555040[];
extern int lbl_805575D8;
extern const char lbl_805575DC[];
int fn_801F5D18(unsigned char *p)
{
    char buf[16];
    const char *str;
    int a;
    int b;
    int r;
    char *q;
    char *files[4];

    str = 0;
    if (*(int *) p == 0) {
        files[0] = *(char **) (p + 4);
        str = files[0];
    } else {
        ((char **) files)[0] = *(char **) (lbl_80473900 + 0);
        ((char **) files)[1] = *(char **) (lbl_80473900 + 4);
        ((char **) files)[2] = *(char **) (lbl_80473900 + 8);
        ((char **) files)[3] = *(char **) (lbl_80473900 + 12);
        a = *(int *) p;
        str = files[a];
    }

    sprintf(buf, lbl_8049D6D8, lbl_80473900 + 0, str);
    if (lbl_805575D8 != 0) {
        ((void (*)(void *, char *)) lbl_805575D8)((void *) lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    r = 0;
    fn_800AEE70();
    if (fn_800B3E98(0, r) == 0) {
        OSReport(lbl_80473910 + 0x2b, r);
        return 0;
    }
    b = *(int *) (p + 8);
    a = 0;
    if (b == 3 && *(int *) (p + 0xc) != 0) {
        a = 1;
    }
    if (a == 0) {
        return 0;
    }
    q = *(char **) (p + 0xc);
    if (*(int *) q != 0) {
        return 0;
    }
    *(void **) (q + 4) = (void *) a;
    return 1;
}
