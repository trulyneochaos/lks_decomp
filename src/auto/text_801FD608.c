// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *s[4]; } NameTbl;
extern NameTbl lbl_80473A48;
extern char lbl_8049D6D8[], lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
typedef struct Ptr801FD608 {
    int (*release)(void *);
    void *field4;
    int field8;
    int fieldc;
} Ptr801FD608;
int sprintf(char *, const char *, ...);
int OSReport(const char *, ...);
void *fn_800AEE70(void);
void *fn_800B3E98(void *, int);
void fn_80114504(Ptr801FD608 *);
void fn_80114510(Ptr801FD608 *);
unsigned long fn_8015FEE0(void);
int fn_80160948(unsigned char *);
unsigned int fn_8012EDDC(void);
void fn_80161BFC(void *, int);

int fn_801FD608(int *p)
{
    int r;
    void *obj;
    int x;
    if (p[0] == 0) {
        r = p[1];
    } else {
        NameTbl names = lbl_80473A48;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.s[p[0]], names.s[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    obj = fn_800B3E98(fn_800AEE70(), r);
    if (!obj) {
        return 0;
    }
    obj = (char *)obj - 0xc;
    if (!obj) {
        return 0;
    }
    if (p[2] == 0) {
        x = p[3];
    } else {
        NameTbl names = lbl_80473A48;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.s[p[2]], names.s[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        x = 0;
    }
    if (x) {
        fn_80114504(obj);
    } else {
        fn_80114510(obj);
    }
    fn_8015FEE0();
    if ((unsigned long)r == (unsigned long)fn_80160948((unsigned char *)fn_8015FEE0())) {
        x = fn_8012EDDC() & 1;
        fn_80161BFC((void *)fn_8015FEE0(), x);
    }
    return 1;
}
