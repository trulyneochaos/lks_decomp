// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80198F30(void);
extern void *fn_8005631C(void *, int);
extern void *fn_8005FE94(int);
extern void fn_801B4544(void);
extern int fn_801B6320(void);
extern void fn_80233F0C(void *);
extern long long OSCheckStopwatch(void *);
extern long long __div2i(int, int, int);
extern void fn_80232BEC(void *, int, int);
extern void OSStopStopwatch(void *);
extern void OSResetStopwatch(void *);
extern void fn_80059AB4(void);
extern void *fn_8005E180(void);
extern void fn_802231E8(void *, void *);
extern void fn_80099774(void *, unsigned char *, unsigned char *);
extern int fn_800994B4(void *);
extern int fn_80050694(void *);
extern int fn_8005BAAC(void);
extern int fn_801917E0(void *, int);
extern int fn_80232A24(void *, int, int);
extern void fn_8023318C(void *);
extern int fn_80234298(void *, int, int);
extern void fn_802328BC(void *);
extern void dtor_80099A6C(void *, int);
#pragma use_lmw_stmw on
typedef struct {
    unsigned char f0[0x30];
    unsigned char i0;
    unsigned char f31;
    unsigned char pad1[2];
    int f38;
} T802323B;
void fn_802323F0(char *self)
{
    void *h;
    void *p;
    void *q;
    long long ticks;
    long long t1;
    unsigned char b9;
    unsigned char b8;
    int id;
    int i;

    h = fn_80198F30();
    p = fn_8005631C(h, 1);
    q = fn_8005FE94(0);
    fn_801B4544();
    if (fn_801B6320() == 0) {
        self[0xa0] = 0;
    } else {
        self[0xa0] = 1;
    }
    fn_80233F0C(self);
    ticks = OSCheckStopwatch(self + 0xa8);
    ticks = ticks / *(volatile unsigned short *)0x800000FA / 1000;
    if (ticks > 10000) {
        if ((unsigned char)self[0xa1] >= 3) {
            fn_80232BEC(self, 0xc, -1);
        }
        OSStopStopwatch(self + 0xa8);
        OSResetStopwatch(self + 0xa8);
        self[0xa1] = 0;
    } else if (ticks == 10000) {
        OSStopStopwatch(self + 0xa8);
        OSResetStopwatch(self + 0xa8);
        self[0xa1] = 0;
    }
    t1 = OSCheckStopwatch(self);
    t1 = t1 / (*(volatile unsigned int *)0x800000F8 >> 2) / 1000;
    if (t1 > 10000) {
        if ((unsigned char)self[0x30] >= 2) {
            fn_80232BEC(self, 0x15, -1);
        }
        OSStopStopwatch(self);
        OSResetStopwatch(self);
        self[0x30] = 0;
    } else if (t1 == 10000) {
        OSStopStopwatch(self);
        OSResetStopwatch(self);
        self[0x30] = 0;
    }
    ticks = OSCheckStopwatch(self + 0x38) / (*(volatile unsigned int *)0x800000F8 >> 2) / 1000;
    if (ticks > 20000) {
        if ((unsigned char)self[0x68] >= 3) {
            fn_80232BEC(self, 0x16, -1);
        }
        OSStopStopwatch(self + 0x38);
        OSResetStopwatch(self + 0x38);
        self[0x68] = 0;
    } else if (ticks == 20000) {
        OSStopStopwatch(self + 0x38);
        OSResetStopwatch(self + 0x38);
        self[0x68] = 0;
    }
    fn_80059AB4();
    fn_802231E8(self + 0xc, fn_8005E180());
    fn_80099774(self + 0xc, &b9, &b8);
    if (b9 == 8) {
        if (q != 0 && fn_80050694(q) != 0 || (fn_80059AB4(), fn_8005BAAC() == 1)) {
        } else if (self[0x108] == 0) {
            if (fn_801917E0(h, 0x72d) != 0) {
                fn_80232A24(self, 0x1005, -1);
                fn_8023318C(self);
                self[0x108] = 1;
                fn_800994B4(self + 0xc);
                *(int *)(self + 0x10c) = fn_800994B4(self + 0xc);
            } else {
                if (fn_800994B4(self + 0xc) != *(unsigned int *)(self + 0x10c)) {
                    self[0x108] = 0;
                }
            }
        } else {
            self[0x108] = 0;
        }
        if (q != 0 && fn_80050694(q) != 0 || (fn_80059AB4(), fn_8005BAAC() == 1)) {
        } else if (self[0x110] == 0) {
            if (fn_80234298(self, -1, 0) == 1) {
                fn_80232A24(self, 0x1000, -1);
                self[0x110] = 1;
            }
        } else {
            self[0x110] = 0;
        }
        if (fn_801917E0(h, 0x187) != 0 && (unsigned char)self[8] < 0x1e && self[0x118] == 0) {
            id = 0x139c;
            if (fn_801917E0(h, 0x188) != 0) {
                if (*(int *)(self + 0x114) >= 3) {
                    *(int *)(self + 0x114) = 0;
                }
                id = id + *(int *)(self + 0x114);
            } else {
                if (*(int *)(self + 0x114) >= 2) {
                    *(int *)(self + 0x114) = 0;
                }
                id = (id + *(int *)(self + 0x114)) + 1;
            }
            fn_80232BEC(self, id, -1);
            *(int *)(self + 0x114) = *(int *)(self + 0x114) + 1;
            self[0x118] = 1;
        } else {
            self[0x118] = 0;
        }
    }
    fn_802328BC(self);
    dtor_80099A6C(self + 0xc, -1);
    i = 0;
}
