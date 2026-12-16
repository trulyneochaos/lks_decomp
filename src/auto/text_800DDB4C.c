// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80464944[];
extern void *const lbl_80557568; /* sda21 */
extern float lbl_80559BA8;

extern void *fn_8005FE94(int);
extern int fn_80181F60(char *, int);
extern int fn_80181F7C(char *, int);
extern void fn_80181F70(char *, int, int);
extern void *fn_8005631C(void *, int);
extern void fn_802BE78C(void);
extern int fn_802BF788(int, int, int);
extern int fn_800D938C(void *);
extern int fn_800D9394(void *, char *);
extern void fn_800D90E4(void *, char *, int);
extern void fn_800D91B4(void *);
extern int fn_800D940C(void *);
extern void fn_8007EA50(void *, void *);
extern void fn_8007E818(void *, void *);
extern void fn_8007E914(void *, void *);
extern void fn_8007E62C(void *);
extern void fn_8031E4E8(void);
extern void *fn_8004AF38(int);
extern void fn_8004BDB4(void *, void *);
extern void *fn_800651A8(void);
extern int fn_800A2254(void *);
extern int fn_8020CF34(void);
extern void fn_8020D2A0(void *, int, void *, int);

struct Vtbl800DDB4C {
    void (*v00)(void *);
    void (*v01)(void *);
    void (*v02)(void *);
    void (*v03)(void *);
    void (*v04)(void *);
    void (*v05)(void *);
    void (*v06)(void *);
    void (*v07)(void *);
    void (*v08)(void *);
    int (*v09)(void *);
    void (*v0A)(void *, char *, int);
    void (*v0B)(void *);
    void (*v0C)(void *);
    int (*v0D)(void *);
    void (*v0E)(void *);
    void (*v0F)(void *);
    void (*v10)(void *);
    void (*v11)(void *);
    void (*v12)(void *);
    void (*v13)(void *);
    int (*v14)(void *);
    char pad15[0x58];
    void (*v2B)(void *, void *, int);
};

int fn_800DDB4C(char *self)
{
    int pad;
    int arg;
    int r3;
    int r4;
    void *o;
    int s;
    int idx;
    char buf[0x30];
    struct Vtbl800DDB4C *vt;

    if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 0x15f) == 0) {
        return 1;
    }
    o = fn_8005631C(lbl_80557568, 4);
    s = (int)fn_8005631C(lbl_80557568, 0xf);
    fn_802BE78C();
    r3 = fn_802BF788(0x13, 0, -1);
    if (o == 0 || s != 0) {
        idx = (signed char)fn_80181F7C((char *)fn_8005FE94(0) + 0x32030, 0x320);
        vt = *(struct Vtbl800DDB4C **)(self + 0x4c);
        if (fn_800D938C(self) != 0) {
            switch (idx) {
            case 1:
                vt->v0A(self + 0x4c, lbl_80464944 + 0x109, 1);
                fn_80181F70((char *)fn_8005FE94(0) + 0x32030, 0x320, 2);
                idx = 2;
                break;
            case 3:
                vt->v0A(self + 0x4c, lbl_80464944 + 0x109, 1);
                fn_80181F70((char *)fn_8005FE94(0) + 0x32030, 0x320, 4);
                idx = 4;
                break;
            case 5:
                vt->v0A(self + 0x4c, lbl_80464944 + 0x10e, 0x0);
                fn_80181F70((char *)fn_8005FE94(0) + 0x32030, 0x320, 6);
                idx = 6;
                break;
            case 7:
                if (vt->v09(self + 0x4c)) {
                    fn_80181F70((char *)fn_8005FE94(0) + 0x32030, 0x320, 7);
                    idx = 7;
                }
                break;
            }
        }
        if (idx >= 1 && idx <= 2) {
            if (vt->v0D(o) != 0) {
                r4 = (int)fn_8004AF38(3);
                vt->v2B(o, buf, r4);
                fn_8007EA50(self + 0x4c, buf);
            }
        } else if (idx >= 3 && idx <= 7) {
            if (r3 != 0) {
                fn_8004BDB4(buf + 0x28, (char *)r3 + 0xc);
                fn_8007E818(self + 0x4c, buf + 0xc);
                fn_8007E914(self + 0x4c, buf);
                fn_8007E62C(self + 0x4c);
                fn_8031E4E8();
                vt->v05(self + 0x4c);
            }
        }
    } else {
        return 1;
    }
    return 2;
}
