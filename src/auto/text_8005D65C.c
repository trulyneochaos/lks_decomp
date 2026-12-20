// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern void OSCreateAlarm(void *);
extern void OSSetPeriodicAlarm(void *, void *, int, unsigned int, unsigned int);
extern void fn_80059ABC(void);
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern char lbl_8045CAD5[];
extern char lbl_8049730C[];
extern char lbl_80497333[];
extern float lbl_80558774;
extern float lbl_805587D0;
extern double lbl_805587D8;
extern void *fn_8005FE94(int);
extern void fn_80060154(void);
extern void fn_80397AFC(void);
extern void fn_801C419C(int);
extern void *fn_80073888(void *, char *);
extern void *fn_800651A8(void);
extern void fn_801074E4(void *, void *);
extern void *fn_801BB5A8(void);
extern void fn_801BBB08(void *, int);
extern void fn_801BBE5C(void *);
extern void *fn_801BB1A0(void);
extern void fn_80064F90(void *, void *);
extern void fn_801BC0C8(void *);
extern void fn_801BC290(void *, int);
extern void fn_8016D5B0(void);
extern void fn_801AD96C(void *);
extern void fn_802ED490(void *);
extern void fn_802D91B4(void);
extern void fn_802D90D8(void *);
extern void fn_802D91AC(void);
extern void fn_802D91C0(void);
extern void fn_802DA92C(void);
extern void fn_802DA81C(void *);
extern void fn_802DA924(void);
extern void fn_802DA938(void);
extern void fn_802DC5D8(void);
extern void fn_802DC540(void *);
extern void fn_802DC5D0(void);
extern void fn_802DC5E4(void);
extern void *fn_80166698(void);
extern void fn_80169180(void);
extern void fn_80169194(void *, void *);
extern unsigned int fn_80073194(void);
extern void *fn_80064C80(void *, int);
extern void fn_80064CAC(void *, int);
extern void *fn_80095E60(void *);
extern void fn_80095A38(void *, void *, int);
extern void *fn_80090FAC(void);
extern void fn_803106FC(void *, float, float, float, float);
extern void fn_80091108(void *, void *);
extern void *fn_8014C77C(void);
extern void fn_8014C8B8(void);
extern void fn_8014C988(void *);
extern void fn_80093ADC(void *, void *, int);
extern void fn_80099334(void);
extern void fn_8009945C(float);
extern void fn_802B6DD0(int);
extern char *fn_80158654(void);
extern char *fn_800611C0(void);
extern void fn_801AD9E0(int, int, int, int);
extern void fn_80181F4C(void *, int, int);
extern void *fn_802CC0A0(void);
extern void fn_802CB2CC(void *, int);
extern void fn_80060368(void *, void *);
extern void fn_8017FA20(void);
extern void fn_8017FE34(void *, int);
extern void fn_8014CB54(void *, int, int);
void fn_8005D65C(char *self)
{
    char *obj;
    char *mgr;
    void *info;
    char *w;
    char *g;
    char *p;
    void *q;
    int n;
    char *const alarm = self + 0x24f0;

    fn_8005FE94(0);
    fn_80060154();
    fn_80397AFC();
    fn_801C419C(1);
    obj = (char *)fn_80073888(self + 0x1f68, lbl_8045CAD5 + 0x163);
    fn_801074E4((char *)fn_800651A8() + 0xc8, obj);
    mgr = (char *)fn_801BB5A8();
    fn_801BBB08(mgr, 0);
    fn_801BBE5C(mgr);
    fn_80064F90(self + 0x1fbc, fn_801BB1A0());
    fn_801BC0C8(mgr);
    fn_801BC290(mgr, 2);
    fn_80073888(self + 0x1f14, lbl_8045CAD5 + 0x168);
    fn_8016D5B0();
    obj = (char *)fn_80073888(self + 0x1f14, lbl_8045CAD5 + 0x170);
#ifndef __MWERKS__
    extern int fn_8008A604(...);
#endif
    mgr = (char *)fn_8008A604();
    fn_801AD96C(obj);
    fn_802ED490(self + 0x24cc);
    fn_802D91B4();
    fn_802D90D8(mgr);
    fn_802D91AC();
    fn_802D91C0();
    fn_802DA92C();
    fn_802DA81C(mgr);
    fn_802DA924();
    fn_802DA938();
    fn_802DC5D8();
    fn_802DC540(mgr);
    fn_802DC5D0();
    fn_802DC5E4();
    obj = (char *)fn_80166698();
    fn_80169180();
    fn_80169194(obj, obj);
    fn_80073888(self + 0x1f14, lbl_8045CAD5 + 0x178);
    n = fn_80073194();
    OSReport(lbl_8045CAD5 + 0x17d, n >> 10);
    fn_80064CAC(self + 0x1fbc, 0);
    info = fn_80095E60(self);
    fn_80095A38(self, info, 0);
    g = (char *)fn_80090FAC();
    *(unsigned char *)(g + 0x98) = 7;
    obj = (char *)fn_80064C80(self + 0x1fbc, 7);
    {
        char tmp[4];
        *(char **)tmp = *(char **)(obj + 0x20);
        fn_803106FC(tmp, lbl_80558774, lbl_80558774,
                    (float)*(unsigned short *)(g + 0xc) - (float)lbl_805587D8,
                    (float)*(unsigned short *)(g + 0xa) - (float)lbl_805587D8);
    }
    p = *(char **)(obj + 0x20);
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497333, 0x8f, lbl_8049730C);
    }
    fn_80091108(info, *(void **)(p + 0xa8));
    q = fn_8014C77C();
    if (q != 0) {
        fn_8014C8B8();
        fn_8014C988(q);
    }
    fn_80093ADC(self, info, 1);
    fn_80099334();
    fn_8009945C(lbl_805587D0);
    fn_802B6DD0(0);
    w = fn_80158654();
    *(unsigned char *)(w + 0x6e48) = 1;
    if (*(unsigned int *)(fn_800611C0() + 0x74) & 0x10) {
        fn_801AD9E0(0, 0, 0, 0);
    }
    if (*(unsigned int *)(fn_800611C0() + 0x74) & 0x400) {
        fn_80181F4C((char *)fn_8005FE94(0) + 0x12030, 0x3ff, 1);
    }
    p = (char *)fn_802CC0A0();
    if (p != 0) {
        p = p + 0x24;
        if (p != 0) {
            fn_802CB2CC(p, 0);
            fn_80060368(fn_8005FE94(0), p);
        }
    }
    n = 0x64;
    p = fn_800611C0();
    if (*(int *)(p + 0x70) > 0x64) {
        n = *(int *)(p + 0x70);
    }
    OSReport(lbl_8045CAD5 + 0x18f, n);
    fn_8017FA20();
    fn_8017FE34(0, n);
    if (n == 0x24e && fn_8014C77C() != 0) {
        fn_8014CB54(fn_8014C77C(), 1, 0);
    }
    OSCreateAlarm(alarm);
#ifdef __MWERKS__
    OSSetPeriodicAlarm(alarm, fn_80059ABC, *(unsigned int *)0x800000f8 >> 2, 0, 0);
#else
    OSSetPeriodicAlarm(alarm, (void *)fn_80059ABC, *(unsigned int *)0x800000f8 >> 2, 0, 0);
#endif
}
#pragma cplusplus on
#pragma name_mangling off

typedef struct OSAlarm
{
    unsigned char data[0x28];
} OSAlarm;

extern long long OSGetTime(void);
extern void OSCreateAlarm(void *);
extern void OSSetPeriodicAlarm(void *, void *, int, unsigned int, unsigned int);
extern int fn_80073194(void *);
extern int fn_80078288(void);
extern void fn_8007828C(int);
