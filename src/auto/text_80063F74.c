// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80063444(char *);
extern void fn_80063008(char *);
extern void fn_800638E4(char *);
extern void fn_8008B3C0(void);
extern int fn_8008B3F0(int, int);
extern void fn_8008B458(void);
extern void OSSleepTicks(long long);
extern unsigned long long OSGetTick(void);
extern unsigned char fn_802D7718(void);
extern unsigned char fn_802D7728(void);
extern void fn_800A62C4(char *, unsigned char);
extern void *fn_801C087C(void);
extern unsigned int fn_801C0884(unsigned int, unsigned int);
extern int fn_8015787C(char *, int);
extern char *fn_80341168(void);
extern char lbl_804D6D8C[];
extern char lbl_8045E9A7[];
extern unsigned char lbl_805575AD;
extern int lbl_805575B0;
void fn_80063F74(void)
{
    char buf[0x40];
    char buf2[0x40];
    int r;
    long long x;

    *(unsigned int *)0xCC006010 = 0x00040004;
    *(unsigned int *)0xCC006014 = 0x00050005;
    *(unsigned int *)0xCC006018 = 0x00060006;
    *(unsigned int *)0xCC00601C = 0x00070007;
    fn_80063444(lbl_804D6D8C);
    while (lbl_805575AD > 1) {
        OSSleepTicks((*(unsigned int *)0x800000F8 >> 2) / 0x0001E848 >> 3);
    }
    fn_80063008(lbl_804D6D8C);
    fn_800638E4(lbl_804D6D8C);
    r = lbl_805575B0;
    fn_8008B3C0();
    fn_800A62C4(buf, fn_802D7718());
    r = fn_8008B3F0((int)buf, r);
    fn_801C0884((unsigned int)fn_801C087C(), 0);
    r = fn_8008B3F0((int)buf, r);
    fn_8015787C(buf2, fn_802D7728());
    r = fn_8008B3F0((int)buf2, r);
    r = fn_8008B3F0((int)(lbl_8045E9A7 + 0x88), r);
    r = fn_8008B3F0((int)(lbl_8045E9A7 + 0xa9), r);
    r = fn_8008B3F0((int)fn_80341168(), r);
    fn_8008B458();
    while (lbl_805575AD >= 3) {
        x = (long long)((*(unsigned int *)0x800000F8 >> 2) / 0x0001E848) * 10 / 8;
        OSSleepTicks(x);
    }
    OSGetTick();
}
extern void __mtspr(int, unsigned int);
#pragma intrinsic __mtspr
