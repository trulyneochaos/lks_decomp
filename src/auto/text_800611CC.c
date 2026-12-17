// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *DVDGetCurrentDiskID(void);
extern void *memcpy(void *dst, const void *src, unsigned long n);
extern void *OSGetStackPointer(void);
extern void OSReport(const char *fmt, ...);
extern void fn_801C419C(void);
extern void fn_802D7684(void);
extern int fn_802D7718(void);
extern void fn_802D7720(int);
extern int fn_802D7728(void);
extern void fn_8006FCF8(void *p);
extern void fn_8006FD38(void *p);
extern int VIGetScanMode(void);
extern void fn_8006FDE4(void *p0, void *p1);
extern void LytInit(void);
extern void fn_803A397C(void *p);
extern void OSSetPowerCallback(void *p);
extern unsigned int fn_80072160(const char *self, float value);
extern void fn_800720A4(void *p, int x);
extern float fn_80072130(const char *self);
extern void fn_80084C98(float f);
extern void fn_80071850(void *p, void *q);
extern void fn_800718E8(void *p, void *q);
extern void fn_80072F54(void *p, int a, int b);
extern void fn_803270EC(void);
extern void VIEnableDimming(int);
extern void fn_8006E120(void *p, int a, void *q);
extern void fn_8006E198(void *p, void *q);
extern void fn_8006E390(void *p, int a);
extern void fn_801BD00C(void *p);
extern void fn_801BD27C(void);
extern void fn_801BD284(void);
extern void *fn_802EF168(void);
extern void fn_802EF174(int a);
extern void fn_802F06C0(void *p, int a);
extern void *fn_800733DC(int a, void *p);
extern void fn_8005F18C(void);
extern void fn_8007347C(void *p, void *q);
extern void fn_803C7660(int a, int b, int c);
extern void fn_801C09EC(void);
extern void fn_801C0814(void *p);
extern void fn_80090F34(void *p);
extern void fn_80242F30(void *p);
extern void fn_80242FC4(void);
extern void fn_8024302C(void *p, void *q, int a, int b);
extern void fn_80156FC8(void *p);
extern void fn_801BB484(void *p);
extern void fn_801BC358(void *p);
extern void fn_801C7B28(void *p);
extern void fn_80079EB0(void *p);
extern void fn_80079CA8(void *p, int a);
extern void fn_80079C94(void *p, int a);
extern void fn_8006333C(void *p, int a);
extern void fn_8006319C(void *p);
extern int fn_80072CAC(void *p);
extern void fn_8021E808(void);
extern int fn_8021EB20(int x);
extern void OSSetIdleFunction(void *p, void *q, int a);
extern void fn_802EE2D8(void);
extern void fn_802EE2E4(void);
extern float lbl_8055880C;
extern float lbl_80558808;
extern float lbl_805575A8;
extern int lbl_805575B0;
extern int lbl_805575B4[2];
extern int lbl_805575BC;
extern int lbl_805575C0;
extern int lbl_805575C4;
extern unsigned char lbl_805575AC;
extern unsigned char lbl_805575AD;
extern char lbl_804D6F38[];
void fn_800611CC(unsigned char *self)
{
    unsigned char *s = self;
    char *d = lbl_804D6F38;

    s[0x1a4] = 0xff;
    s[0x1a0] = 0;
    s[0x1a8] = lbl_8055880C;
    *(int *)(s + 0x6c) = 8;
    *(int *)(s + 0x70) = -1;
    *(int *)(s + 0x74) = 0;
    *(int *)(s + 0x8c) = 0;
    *(int *)(s + 0x90) = 0x3b6;
    *(int *)(s + 0x94) = 0x11;
    s[0x9a] = 1;
    *(int *)(s + 0xa0) = 0;
    *(int *)(s + 0x19c) = 0;
    *(int *)d = 0;
    d[9] = 0;
    d[8] = 0;
    memcpy(d + 0x24, DVDGetCurrentDiskID(), 0x20);
    lbl_805575AC = 0;
    lbl_805575AD = 0;
    lbl_805575BC = (int)OSGetStackPointer();
    lbl_805575C0 = (int)(s + 0x1ac);
    fn_801C419C();
    fn_802D7684();
    {
        int x = fn_802D7718();
        fn_802D7720(x & 0xff);
        fn_802D7728();
        {
            int v = fn_802D7728();
            v = v & 0xff;
        }
    }
}
