// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern float lbl_80558800[];
extern char lbl_80557568[];

extern void *fn_8020A620(void *);
extern void *fn_8005FE94(int);
extern char *fn_8020C26C(void *, int);
extern char *fn_8005EAB0(char *, unsigned int);
extern void fn_8005785C(short *);
extern void fn_80057890(void *);
extern void *fn_80054590(void *, void *, int);
extern char *fn_8005631C(void *, void *);
extern void fn_80056AF0(void *, void *, int);
extern void fn_80181F4C(char *, int, int);
extern void fn_80181F70(char *, int, char);
extern int fn_8017FA20(void);
extern void *fn_8018034C(void *, int);
void fn_80060A4C(char *self, int arg1)
{
    char *a;
    char *p;
    char *mgr;
    char *r;
    char *q;
    unsigned int i;
    unsigned short j;
    unsigned int k;
    short buf[8];
    float f;

    a = fn_8020A620(self);
    mgr = (char *)fn_8005FE94(0) + 0x32030;
    r = fn_8020C26C(a, arg1);
    if (r != 0) {
        for (i = 0; i < *(unsigned int *)(a + 0x1c); i++) {
            p = fn_8005EAB0(a, i);
            if (*(short *)(p + 0x1a) != *(short *)(r + 8))
                continue;
            if (*(short *)(p + 0x1e) < 0)
                continue;
            *(unsigned char *)(self + *(short *)(p + 0x1e) * 0x10c) = p[0x19];
            *(unsigned char *)(self + *(short *)(p + 0x1e) * 0x10c + 3) =
                (*(unsigned char *)(self + *(short *)(p + 0x1e) * 0x10c + 3) & 0x3f) | 2;
            for (j = 0; j < *(unsigned short *)(p + 0x24); j++) {
                for (k = 0; k < 2; k++) {
                    fn_8005785C(buf);
                    buf[1] = 0x18;
                    buf[2] = 0;
                    buf[4] = *(int *)(p + 4);
                    buf[5] = -1;
                    fn_80057890(buf);
                    q = fn_80054590(mgr, buf, 0);
                    if (q != 0 && fn_8005631C(mgr, q) != 0) {
                        *(int *)((char *)buf + 8) = *(int *)(p + 0xc);
                        *(int *)((char *)buf + 12) = *(int *)(p + 0x10);
                        *(int *)((char *)buf + 16) = *(int *)(p + 0x14);
                        f = 1.0f;
                        *(float *)((char *)buf + 12) = f;
                        (*(void (**)(char *))(*(int *)q + 0x14))(q);
                        fn_80056AF0(mgr, q, 1);
                    }
                    buf[2]++;
                }
            }
        }
    }
    if (*(short *)(r + 8) >= 0) {
        fn_80181F4C(mgr, *(short *)(r + 8), 1);
        if (fn_8017FA20() != 0) {
            fn_80181F70((char *)fn_8005FE94(0) + 0x32030, 5, arg1);
            fn_8018034C((void *)fn_8017FA20(), 5);
        }
    }
}
