// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80073208(void *);
extern void fn_8005FD1C(void *);
extern unsigned long fn_8005FE94(void);
extern void *fn_8014E80C(void *);
extern void fn_8014EAC8(void *, int);
extern void *fn_800517E0(void *);
extern void fn_800518EC(void *);
extern void *fn_8007342C(unsigned int, void *);
extern void *__construct_new_array(void *, void *, void *, int, int);
extern void fn_8007351C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *fn_8014E8E0(void *, short);
extern void fn_8004B3F8(char *, short, void *);
extern void fn_80051F70(void *, int, void *);
extern int fn_8004B020(void);
extern void fn_800516A0(void);
extern int fn_800FD328(void);
extern void fn_80100404(void);
extern void dtor_80063650(void);
extern void fn_8006512C(void *);
extern unsigned long fn_800651A8(void);
extern int fn_80065568(void *);
extern void fn_800FD41C(unsigned int *, unsigned int, unsigned int);
extern void OSReport(const char *, ...);
extern char lbl_8045E9A7[];
#pragma push
#pragma use_lmw_stmw on
void fn_80063444(char *self)
{
    int a, b;
    unsigned int p;
    char *q;
    unsigned int base;
    void *ctx;
    int i;
    char *e;
    char *arr;
    char *arr2;
    int n;

    a = fn_80073208(self);
    b = fn_80073208(self + 0x24);
    fn_8005FD1C(self + 0x24);
    p = fn_8005FE94();
    ctx = fn_8014E80C(self);
    fn_8014EAC8(ctx, p - 0x1de0 + 0x10000);
    q = (char *)fn_800517E0(self + 0x24);
    fn_800518EC(q);
    arr = (char *)fn_8007342C(0x61240, self + 0x24);
    if (arr != 0) {
        arr = (char *)__construct_new_array(arr, (void *)fn_8004B020, (void *)fn_800516A0, 0x4cc, 0x144);
    }
    fn_8007351C(arr, self + 0x24);
    fn_803C7660(0, 0, 0);
    if (arr != 0) {
        for (i = 0; i < 0x144; i++) {
            e = (char *)fn_8014E8E0(ctx, i);
            fn_8004B3F8(arr + i * 0x4cc, i, e);
            fn_80051F70(q, i, arr + i * 0x4cc);
        }
    }
    n = fn_800FD328();
    arr2 = (char *)fn_8007342C(n * 0xa54 + 0x10, self);
    if (arr2 != 0) {
        arr2 = (char *)__construct_new_array(arr2, (void *)fn_80100404, (void *)dtor_80063650, 0xa54, n);
    }
    fn_8007351C(arr2, self);
    fn_803C7660(0, 0, 0);
    fn_8006512C(self + 0x24);
    fn_800651A8();
    fn_80065568(q);
    base = (unsigned int)fn_800651A8();
    fn_8006512C(self + 0x24);
    fn_800FD41C((unsigned int *)(1 + base), (unsigned int)arr2, fn_8005FE94());
    OSReport(lbl_8045E9A7 + 0xe3, (unsigned int)(fn_80073208(self) - a) >> 10);
    OSReport(lbl_8045E9A7 + 0xfa, (unsigned int)(fn_80073208(self + 0x24) - b) >> 10);
}
#pragma pop
#pragma cplusplus on
struct Arr63444 { char data[0x4cc]; };
struct Obj63444 { char data[0xa54]; };
#pragma cplusplus reset
