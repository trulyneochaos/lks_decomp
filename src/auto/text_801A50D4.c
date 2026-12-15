// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct
{
    int v[50];
} Buf801A50D4;

extern int fn_80198F30(void);
extern int fn_80198F40(void);
extern int fn_800581B4(int, void *, int);
extern int fn_800AEE70(void);
extern int fn_800B4A88(void);
extern int fn_80057CB0(int, int, int);
extern void OSReport(const char *, ...);
extern int fn_80057F18(int);
extern int fn_8005631C(void *);
extern int fn_801A52F0(void *, void *);
extern int fn_80050604(void *, void *);
extern int fn_8014CFC0(void *);
extern int fn_8014D0C4(void *);
extern int fn_8014D0B8(void *);
extern int fn_80207C74(void);
extern int fn_80208F18(int);
extern int fn_8014D7F4(void *);
extern int fn_8019BAA0(void);
extern int fn_8019B69C(int);
extern int fn_8020CF34(void);
extern int fn_8020D368(void *, int);
extern int fn_8014D7DC(void *);
extern const char lbl_80470A2C[];
extern const char lbl_80555D7C[];
void fn_801A50D4(char *self)
{
    int buf[50];
    int i;
    int *p;
    void *obj;
    int r;
    int n;
    int val;
    int a;
    void *t;

    *(unsigned short *)(self + 0x32F4) = fn_800581B4(fn_80198F30(), buf, 0xc8);
    fn_800AEE70();
    *(int *)(self + 0x32F8) = fn_800B4A88();
    n = fn_80057CB0(fn_80198F30(), 0xc8, 0x3000 + 0x20);
    *(unsigned short *)(self + 0x1278) = n;
    if (n > 0xc8) {
        OSReport(lbl_80470A2C + 0xe7, lbl_80470A2C + 0xd3, 0x28b, lbl_80555D7C);
        *(unsigned short *)(self + 0x1278) = 0xc8;
    }
    for (i = 0; i < *(unsigned short *)(self + 0x1278); i++) {
        buf[i] = fn_80057F18(fn_80198F30() + i);
    }
    p = buf;
    for (i = 0; i < *(unsigned short *)(self + 0x1278); i++, p++) {
        *(int *)(self + i * 0x24 + 0x13A0) = *p;
        obj = (void *)fn_8005631C((void *)(fn_80198F30(), *(void **)(self + i * 0x24 + 0x13A0)));
        if (obj == 0) {
            OSReport(lbl_80470A2C + 0xab, lbl_80470A2C + 0xd3, 0x298, lbl_80555D7C);
            continue;
        }
        r = fn_80198F40();
        *(int *)(self + i * 0x24 + 0x13A4) = fn_801A52F0(self, (void *)r);
        fn_80050604(obj, &a);
        *(int *)(self + i * 0x24 + 0x13A8) = fn_8014CFC0((void *)(r, fn_80198F40()));
        if (fn_8014D0C4(obj)) {
            t = (void *)fn_8014D0B8((void *)r);
            *(int *)(self + i * 0x24 + 0x13A8) = fn_80208F18(fn_80207C74() + (int)t);
        }
        *(int *)(self + i * 0x24 + 0x13AC) = (*(int (**)(void *))(*(char **)obj + 0xD8))(obj);
        *(int *)(self + i * 0x24 + 0x13B0) = a;
        *(int *)(self + i * 0x24 + 0x13B4) = val = fn_8014D7F4((void *)r);
        if (val == 0) {
            *(int *)(self + i * 0x24 + 0x13B8) = fn_8019B69C(fn_8019BAA0() + 0x106);
        } else {
            *(int *)(self + i * 0x24 + 0x13B8) = fn_8020D368((void *)fn_8020CF34(), val);
        }
        *(unsigned char *)(self + i * 0x24 + 0x13C0) = fn_8014D7DC((void *)r);
    }
    *(int *)(self + 0x1270) = 7;
    *(int *)(self + 0x1274) = 5;
}
