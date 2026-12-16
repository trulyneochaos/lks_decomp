// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char fn_80228CD8(void *);
extern char *fn_8012D790(void *);
extern unsigned short fn_80231748(void *);
extern unsigned char fn_802317A0(void *);
extern void *fn_800EC4AC(void *);
extern unsigned char fn_8014D0B8(void *);
extern void *fn_802D6990(void);
extern unsigned char fn_802D7200(void *, unsigned int, unsigned int);
extern unsigned int fn_8012EDDC(void);
extern int fn_800ECBAC(void *, int);
#pragma use_lmw_stmw on
typedef struct {
    void (*fn_unk)(char *, int);
    void *pad[0x26];
    void (*fn_27)(char *, int);
} Vtbl;
int fn_8011E464(char *self, void *arg)
{
    unsigned short a;
    unsigned char b;
    unsigned char c;
    int ok;
    unsigned int roll;
    unsigned int limit;
    int t;

    t = fn_80228CD8(*(void **)(self + 0x14));
    if (t != 2 && t != 8 && t != 0xa)
        return 0;

    a = fn_80231748(fn_8012D790(arg) + 0x10);
    b = fn_802317A0(fn_8012D790(arg) + 0x10);
    ok = 0;
    if ((unsigned short)(a + 0x8100 - 1) <= 6)
        return 0;
    if (a == 0x4eea && *(unsigned int *)(self + 0x37c) == 0x3e9) {
        (*(void (**)(char *, int))(*(int **)self + 0x27))(self, 0x3f3);
        return 1;
    }
    if (a == 0x77b1) {
        (*(void (**)(char *, int))(*(int **)self + 0x27))(self, 0xa6);
        return 1;
    }
    switch (b) {
    case 0:
    case 1:
        limit = 0x78;
        break;
    case 2:
    case 3:
    case 4:
        limit = 0x64;
        break;
    case 0x13:
        limit = 0x64;
        break;
    default:
        return 0;
    }
    if (fn_800EC4AC(self) != 0 && *(unsigned int *)((char *)fn_800EC4AC(self) + 0x10) != 0)
        roll = fn_8014D0B8(*(void **)((char *)fn_800EC4AC(self) + 0x10));
    else
        roll = 0;
    c = fn_802D7200(fn_802D6990(), roll & 0xff, limit);
    switch (c) {
    case 0x25: limit = 0x14; break;
    case 0x26: limit = 5; break;
    case 0x27: limit = 0x14; break;
    case 0x28: limit = 5; break;
    default: limit = 0; break;
    }
    if (fn_8012EDDC() % 100 < limit) {
        ok = 1;
        (*(void (**)(char *, int))(*(int **)self + 0x27))(self, 0x98);
    }
    fn_800ECBAC(self, 8);
    if (b == 0xe && *(unsigned int *)(self + 0x37c) != 0x3f4)
        ok = 1;
    if (a != 0x50df && a == 0x77a7) {
        if (fn_800EC4AC(self) != 0 && *(unsigned int *)((char *)fn_800EC4AC(self) + 0x10) != 0)
            roll = fn_8014D0B8(*(void **)((char *)fn_800EC4AC(self) + 0x10));
        else
            roll = 0;
        if ((roll & 0xff) == 0x18) {
            (*(void (**)(char *, int))(*(int **)self + 0x27))(self, 0xa1);
            ok = 1;
        }
    }
    return ok;
}
typedef struct {
    char pad[0x37c];
    unsigned int unk37c;
} State, TState;
