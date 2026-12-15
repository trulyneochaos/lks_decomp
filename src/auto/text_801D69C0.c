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
int fn_801D69C0(int *self)
{
    void *names[4];
    char buf[0x40];
    int a;
    int b;
    int h;
    int i;

    if (self[0] == 0) {
        a = self[1];
    } else {
        for (i = 0; i < 4; i++) {
            names[i] = lbl_80473058[i];
        }
        sprintf(buf, lbl_8049D6D8, names[self[0]]);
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
        for (i = 0; i < 4; i++) {
            names[i] = lbl_80473058[i];
        }
        sprintf(buf, lbl_8049D6D8, names[self[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        b = 0;
    }
    h = fn_800FFBE0(fn_800651A8() + 4, a);
    if (h != 0) {
        fn_80126864(h + 0xa8, 2, b);
    }
    return 1;
}
