// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_802CC0A0(void);
extern void fn_800590E0(char *p, float *out);
extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern char *fn_801B4544(void);
extern int fn_801B6320(char *p);
extern void fn_802D4D88(void *out, char *p, int id);
extern void fn_80095CEC(void *dst, void *src);
extern void fn_80058B68(char *p, unsigned int i, float f);
extern void fn_80058B80(char *p);
extern void fn_800591F8(char *p, float value);
extern void fn_8005924C(char *p, float value);
extern void fn_80058FF4(char *self, float *src);
extern void fn_8005921C(char *p, float value);
extern void fn_80059268(char *p, float value);
extern void fn_80059070(char *self, float *src);
extern int fn_8029EFF0(int, void *, int);
extern void memset(void *p, int c, unsigned int n);
typedef struct { short a; short b; short c; short d; } Pack4;
void fn_80095B10(char *self, char *arg, int flag)
{
    char *p;
    char buf[0x90];
    char st[0x90];
    float *f = (float *)buf;
    float a, b, c;

    if (arg == 0) {
        return;
    }
    p = fn_802CC0A0() + 0x2b0;
    fn_800590E0(arg, (float *)0 + 5);
    fn_800651A8();
    if (fn_800683D8() == 0) {
        memset(buf, 0, 0x90);
        fn_801B4544();
        if (fn_8029EFF0(0, 0, 0) == 0) {
            fn_802D4D88(st, p, 0x2711);
        } else {
            fn_802D4D88(st, p, 0x2710);
        }
        fn_80095CEC(buf, st);
        a = f[0x5d];
        b = f[0x60];
        c = f[0x61];
        fn_80058B68(arg, 2, f[0x63]);
        fn_80058B68(arg, 0, f[0x65]);
        fn_80058B68(arg, 1, f[0x62]);
        fn_80058B68(arg, 3, f[0x64]);
    } else {
        char *ep;
        unsigned int j;
        char *tbl;
        float *pf;

        ep = self + *(unsigned char *)(self + 0x160c) * 0xc;
        j = *(unsigned char *)(ep + 0x15f5);
        tbl = *(char **)(ep + 0x15f8);
        pf = (float *)(tbl + j * 0xc);
        a = pf[0];
        b = pf[1];
        c = pf[2];
        fn_80058B80(arg);
        a = c;
    }
    if (flag == 0) {
        fn_800591F8(arg, a);
        fn_8005924C(arg, b);
        fn_80058FF4(arg, (float *)0 + 5);
    } else {
        fn_8005921C(arg, a);
        fn_80059268(arg, b);
        fn_80059070(arg, (float *)0 + 5);
    }
    (void)c;
}
