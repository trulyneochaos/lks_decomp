// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055D2B8;
extern float lbl_8055D298;
extern int lbl_80557568;
extern void fn_801B2C7C(int, int, float);
extern void fn_802A244C(void *);
extern void GXDrawDone(void);
extern void fn_800521D8(int);
extern void fn_800586E8(int);
extern void fn_800520B8(int);
extern void fn_800AEE70(void);
extern void fn_800AFD70(void);
extern char *fn_800651A8(void);
extern void fn_800FD5B0(char *);
extern void fn_80065094(void);
extern void fn_8023E494(void);
extern void fn_80242C7C(void);
extern void fn_8010EB68(void);
extern void fn_8010F3E4(void);
extern void fn_8010EE74(void);
extern char *fn_80059AB4(void);
extern void fn_8005DC8C(void);
extern char *fn_8005FE94(int);
extern int fn_8016CDD8(char *);
extern char *fn_80169180(void);
extern void fn_8005DC08(void);
extern void fn_800604D0(void);
extern void fn_8016C398(void);
extern void fn_802A2498(void *);
extern char *fn_80099334(void);
extern void fn_80216F20(void);
extern void fn_802A2350(void);
extern int fn_802A23C8(void);
extern void fn_8005E1C0(void);
extern void fn_802A2514(void *);
extern int fn_8005E31C(void);
extern void fn_800FD608(char *);
extern void fn_800FF210(char *);
extern void fn_800B3C24(void);
extern char *fn_801BB5A8(void);
extern void fn_80065008(char *);
extern void fn_801AD9D0(void);
extern void fn_801ADB88(int, int, int, int);
extern int fn_801AFC30(void);
extern int fn_80166698(void);
extern void fn_80169194(char *, int);
extern void fn_80169AA4(char *);
extern void fn_802E2CF4(char *);
extern int fn_8017FA20(void);
extern void fn_80180014(void);
extern void fn_8017FE34(int, int);
int fn_802A2B0C(unsigned char *self)
{
    int r;
    char *q;
    switch (self[0x18]) {
    case 0:
        fn_801B2C7C(0, 0, lbl_8055D2B8);
        fn_802A244C(self);
        GXDrawDone();
        fn_800521D8(lbl_80557568);
        fn_800586E8(lbl_80557568);
        fn_800520B8(lbl_80557568);
        fn_800AEE70();
        fn_800AFD70();
        fn_800FD5B0(fn_800651A8() + 4);
        fn_80065094();
        fn_8023E494();
        fn_80242C7C();
        self[0x18]++;
        break;
    case 1:
        fn_8010EB68();
        fn_8010F3E4();
        fn_8010EB68();
        fn_8010EE74();
        fn_80059AB4();
        fn_8005DC8C();
        r = fn_8016CDD8(fn_8005FE94(0) + 0x32a4c);
        *(int *)(fn_80169180() + 0x6a50) = r;
        fn_80059AB4();
        fn_8005DC08();
        fn_8005FE94(0);
        fn_800604D0();
        fn_8016C398();
        fn_802A2498(self);
        q = fn_80099334();
        *(float *)(q + 8) = lbl_8055D2B8;
        fn_80216F20();
        self[0x18] = 0x28;
        break;
    case 0x28:
        fn_802A2350();
        self[0x18]++;
        break;
    case 0x29:
        if (fn_802A23C8()) self[0x18] = 0x5a;
        break;
    case 0x5a:
        fn_80059AB4();
        fn_8005E1C0();
        fn_802A2514(self);
        self[0x18] = 0x64;
        break;
    case 0x64:
        fn_80059AB4();
        if (fn_8005E31C() == 0) {
            GXDrawDone();
            fn_800FD608(fn_800651A8() + 4);
            fn_800FF210(fn_800651A8() + 4);
            fn_800AEE70();
            fn_800B3C24();
            q = fn_801BB5A8();
            *(float *)(q + 0x434) = lbl_8055D298;
            fn_80065008(fn_80059AB4() + 0x1fbc);
            fn_801AD9D0();
            fn_801ADB88(0, 0, 0, 0);
            self[0x18] = 0x65;
        }
        break;
    case 0x65:
        if (fn_801AFC30()) {
            int t = fn_80166698();
            fn_80169194(fn_80169180(), t);
            fn_80169AA4(fn_80169180());
            fn_802E2CF4(fn_80169180() + 0x6a24);
            t = fn_8017FA20();
            fn_80180014();
            fn_8017FE34(t, 0x7b);
            return 1;
        }
        break;
    }
    return 2;
}
