// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern long long OSCheckStopwatch(void *p);
extern unsigned long long __div2i(unsigned long long, unsigned int, unsigned int, unsigned int);
extern long long fn_802322A0(void);
extern long long fn_802322A0(void);
extern unsigned char *fn_80059AB4(void);
typedef struct CPUTime { unsigned int a, b; float c, d; unsigned char e; char pad[3]; float f; unsigned int g; } CPUTime;
extern CPUTime *fn_8005E180(void);
extern void fn_80079DF0(void *self, int index, void *state);
extern int fn_80079CF8(void *self, unsigned int index, int button);
extern void fn_80099774(void *self, unsigned char *out1, unsigned char *out2);
extern void fn_802345F8(void *self, int a, int b);
extern void fn_802C1A2C(char *self);
extern int fn_802C26A4(char *self, int a);
extern void fn_80232BEC(void *self, int id, int arg);
extern int fn_800AEE70(void);
extern void *fn_800B3CE4(int a, int id);
extern int fn_802250C0(void *p);
extern void fn_80225044(void *p);
extern void fn_8009FE20(void *p, int a);
extern void OSReport(const char *fmt, ...);
extern char lbl_804D8578[];
extern char lbl_80483E60[];
extern short lbl_80557A38;

void fn_802C1BF4(char *self)
{
    long long t1, t2;
    unsigned char a, b;
    unsigned char idx;
    int obj;
    char st[0x48];
    long long per;

    fn_802322A0();
    per = 1000;
    t1 = OSCheckStopwatch(self + 0x10) / (*(volatile unsigned int *)0x800000F8 >> 2) / per;
    fn_80059AB4();
    fn_8005E180();
    a = 0;
    b = 0;
    fn_80099774((void *)0, &a, &b);
    fn_802322A0();
    fn_802345F8((void *)0, 0, a);
    fn_802322A0();
    fn_802345F8((void *)0, 1, b);
    idx = *(unsigned char *)(self + 0x47);
    fn_80079DF0(lbl_804D8578, idx, st);
    fn_802C1A2C(self);
    if (*(unsigned char *)(self + 0x44) != 0) {
        *(unsigned char *)(self + 0x44) -= 1;
        if (fn_80079CF8(lbl_804D8578, idx, 5) != 0 && *(unsigned char *)(self + 0x44) == 0) {
            if (fn_802C26A4(self, *(unsigned char *)(self + 0x43)) != 0) {
                *(unsigned char *)(self + 0x49) = 1;
                *(unsigned char *)(self + 0x44) = 0x28;
            }
        }
    } else {
        fn_80232BEC((void *)0, 0x145c, -1);
    }
    t2 = 0;
    if (t2 - t1 >= 0x1388 && *(unsigned char *)(self + 0x42) == 0 && *(unsigned char *)(self + 0x48) == 0) {
        *(unsigned char *)(self + 0x48) = 1;
        fn_80232BEC((void *)0, 0x145f, -1);
    }
    t2 = (long long)*(unsigned char *)(self + 0x43) * 0x1388 - 0x1388;
    if (t1 == t2) {
        OSReport(lbl_80483E60 + 0x105);
        if (*(unsigned char *)(self + 0x42) == 0) {
            fn_80232BEC((void *)0, 0x1460, -1);
        } else {
            fn_80232BEC((void *)0, 0x1464, -1);
        }
    }
    fn_802C18AC(self);
    *(int *)(self + 0xcc) += 1;
    if (*(int *)(self + 0xcc) == 0x78) {
        *(int *)(self + 0xcc) += 1;
        if (fn_802250C0(fn_80059AB4() + 0x2524) != 0) {
            fn_8009FE20((void *)0, 0);
            fn_80225044(fn_80059AB4() + 0x2524);
        }
        obj = (int)fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x4c));
        if (obj != 0) {
            *(unsigned int *)(obj + 0x220) |= 6;
        }
    }
}
