// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern void fn_80181F4C(char *, int, int);
extern void *fn_8007E62C(void *);
extern void fn_8031E5E0(void *, int);
extern void fn_802529F8(void *, int);
extern void fn_800EB994(void *);
extern void *fn_80059AB4(void);
typedef struct { char pad[0x164c]; void *unk164c; void *unk1650; void *unk1654; } Data804;
typedef struct Obj80111F64 { char pad0[0x38]; char field38; } Obj80111F64;
extern void *fn_8008FB58(void *, int);
extern void fn_800E0DAC(void);
extern void fn_800F18B0(void *, void *);
extern void fn_800F176C(void *, void *);
extern void *fn_800AEE70(void);
extern void *fn_800B01D4(void *, int);
extern void *fn_800E9DB4(void *, int);
extern void fn_8009B31C(void);
extern void fn_800E9C4C(void *);
extern void fn_800FCB10(void *, void *);
extern void fn_80122718(void *);
extern void *fn_80072C98(void *);
extern void fn_80072A80(void *);
extern void fn_800728C0(void *);
extern void fn_8018B8DC(void *);
void fn_80111F64(char *self, char *arg, int n, void *arg3)
{
    void *p, *r, *o;
    unsigned char c, b;

    if (*(int *)(self + 0x668) != 0 && *(unsigned short *)(self + 0x70c) >= 0x1202 &&
        *(unsigned short *)(self + 0x70c) <= 0x1221 && *(unsigned char *)(self + 0x35d) != 0 &&
        *(unsigned char *)(self + 0x2ce) != 0) {
        char *t = (char *)fn_8005FE94(0);
        fn_80181F4C(t + 0x32030, *(unsigned short *)(self + 0x70c), 1);
    }
    o = *(void **)(self + 0x540);
    if (o != 0) {
        o = fn_8007E62C(o);
        if (o != 0) {
            fn_8031E5E0(o, 1);
            fn_8031E5E0(o, 2);
            fn_8031E5E0(o, 4);
        }
    }
    fn_802529F8(self, 0xa);
    fn_800EB994(self + 0xc);
    r = *(void **)(self + 0x564);
    if (r != 0) {
        r = fn_8008FB58((char *)fn_80059AB4() + 0x164c, (int)r);
        if (r != 0) {
            Data804 *d;
            fn_800E0DAC();
            d = (Data804 *)fn_80059AB4();
            (*(void (**)(void *))((char *)d->unk1654 + 0x10))((char *)d + 0x164c);
        }
    }
    r = *(void **)(self + 0x668);
    if (r != 0) {
        fn_800F18B0(r, self);
        fn_800F176C(*(void **)(self + 0x668), self);
    }
    if (*(unsigned char *)(self + 0x6ca) != 0) {
        r = fn_800B01D4(fn_800AEE70(), (unsigned short)*(int *)(self + 0x4ac));
        if (r != 0) {
            b = *(unsigned char *)((char *)r + 0x60);
            c = b - 1;
            *(unsigned char *)((char *)r + 0x60) = c;
            if (c == 0) {
                if (fn_800E9DB4((char *)fn_800AEE70() + 0x7830, *(int *)(self + 0x4ac)) != 0) {
                    fn_8009B31C();
                    fn_800E9C4C(r);
                }
                (*(void (**)(void *))(*(char **)r + 0xc))(r);
            }
        }
    }
    fn_800FCB10(arg3, *(void **)(self + 0x18));
    if (*(int *)(self + 0x820) != 0) {
        fn_80122718(self + 0x38);
        (*(void (**)(char *, void *))(*(char **)arg + 0x10))(arg, fn_80072C98(*(void **)(self + 0x820)));
        p = *(void **)(self + 0x820);
        r = fn_80072C98(self + 0x51c);
        (*(void (**)(char *, int))(*(char **)(self + 0x51c) + 0x14))(self + 0x51c, 0);
        fn_80072A80(self + 0x51c);
        fn_800728C0(self + 0x51c);
        if (p != 0) {
            (*(void (**)(void *, void *))(*(char **)p + 0x14))(p, r);
        }
    }
    fn_8018B8DC(self + 0x544);
    *(int *)(self + 0x540) = 0;
    *(int *)(self + 0x820) = 0;
}
