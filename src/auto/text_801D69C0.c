// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
typedef struct { void *p[4]; } Arr4;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80473058[4];
extern int sprintf(char *buf, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_800651A8(void);
extern int fn_800FFBE0(int a, int b);
extern void fn_80126864(void *p, int a, int b);
char *lbl_80555040;
int sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
int fn_800651A8(void);
int fn_800FFBE0(int a, int b);
void fn_80126864(void *p, int a, int b);
static void report(char *buf, void *name)
{
    sprintf(buf, lbl_8049D6D8, name);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}
typedef struct { char *name[4]; } Names;
static inline Names getNames(void)
{
    return *(Names *)lbl_80473058;
}
int fn_801D69C0(int *self)
{
    char buf[0x40];
    char buf1[0x40];
    Arr4 names;
    int a;
    int b;
    int h;

    if (self[0] == 0) {
        a = self[1];
    } else {
        names = *(Arr4 *)lbl_80473058;
        sprintf(buf, lbl_8049D6D8, names.p[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (self[2] == 2) {
        b = self[3];
    } else {
        names = *(Arr4 *)lbl_80473058;
        sprintf(buf1, lbl_8049D6D8, names.p[self[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        b = 0;
    }
    h = fn_800FFBE0(fn_800651A8() + 4, a);
    if (h != 0) {
        fn_80126864((char *)h + 0xa8, 2, b);
    }
    return 1;
}
