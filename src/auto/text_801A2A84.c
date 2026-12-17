// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047027B[], lbl_804A4E34[];
extern char lbl_80470238[];
extern int jumptable_804A4E4C[];
extern void OSReport(const char *, ...);
void *fn_8005FE94();
void *fn_80198F30();
int fn_80057CB0();
int fn_80057F18();
void *fn_8005631C();
int fn_801917E0();
int fn_80181F4C();
int fn_80181F70();
int fn_80181F7C();
char *fn_80191278();
char *fn_801A2A7C();
char *fn_801A2F08();
char *fn_801A0F14(char *);
void fn_80341E30(char *);
char *fn_80169180();
int fn_801A2F14();
int fn_801A2F20();
int fn_801A2FF0();
int fn_801A2768();
int fn_8017FA20();
int fn_8018034C();
typedef void (*Fn)(void);
static void copy_entries(short *dst, short *src)
{
    int i;
    for (i = 0; i < 12; i++) {
        dst[i] = src[i * 2 + 1];
    }
    for (i = 0; i < 12; i++) {
        dst[i + 12] = src[i * 2 + 2];
    }
}
struct S {
    unsigned char f0;
    unsigned char pad[3];
    int f4;
    int f8;
    int fc;
};
#pragma use_lmw_stmw on
int fn_801A2A84(char *self, char *arg)
{
    char *base;
    struct S *obj;
    int i, j;
    int n, type;
    int c;
    short tbl[12];
    short tbl2[12];

    base = fn_8005FE94(0);
    n = *(unsigned int *)(arg + 0x28);
    if (n + 1u == 0xffffu) {
        fn_80181F4C(fn_801A2F08(base), n, 1);
        OSReport(lbl_8047027B + 0x272, n);
    }
    if (fn_801917E0(base, 0x384) == 0) {
        if (fn_801917E0(base, 0x385) != 0) {
            fn_80181F4C(fn_801A2F08(base), 0x32b, 0);
        }
    }
    obj = (struct S *)fn_801A2A7C(fn_80191278(base));
    type = *(int *)(arg + 0x2c);
    memcpy(tbl, lbl_80470238 + 2, 0x30);
    memcpy(tbl2, lbl_80470238 + 4, 0x30);
    for (i = 0; i < 12; i++) {
        if (*(unsigned int *)(arg + 0x28) == (unsigned int)tbl[i]) {
            if (tbl2[i] == 0) {
                fn_80341E30(fn_801A0F14(fn_80169180()));
            }
            break;
        }
    }
    switch (type) {
    case 0:
        OSReport(lbl_8047027B + 0x283, lbl_8047027B + 0x218, lbl_804A4E34, *(int *)(arg + 0x30));
        obj->f0 = *(int *)(arg + 0x30);
        break;
    case 1:
        OSReport(lbl_8047027B + 0x2aa, lbl_8047027B + 0x218, lbl_804A4E34, *(int *)(arg + 0x34), *(int *)(arg + 0x30));
        fn_801A2F20((int)self, *(int *)(arg + 0x34), (short)*(int *)(arg + 0x30));
        break;
    case 2:
        OSReport(lbl_8047027B + 0x2e8, lbl_8047027B + 0x218, lbl_804A4E34, *(int *)(arg + 0x34));
        obj->f4 += *(int *)(arg + 0x34);
        break;
    case 3:
        OSReport(lbl_8047027B + 0x313, lbl_8047027B + 0x218, lbl_804A4E34, *(int *)(arg + 0x34));
        obj->f8 += *(int *)(arg + 0x34);
        if (*(int *)(arg + 0x34) != 0) {
            char *h = (char *)fn_80198F30();
            int cnt = fn_80057CB0(h, 0xfa, 0x3021);
            for (j = 0; j < cnt; j++) {
                int key = fn_80057F18(h, j);
                char *item = (char *)fn_8005631C(h, key);
                if (item != 0 && fn_801A2F14(base) != 1) {
                    (*(void (**)(char *, int))(*(char **)item + 0xd0))(item, *(int *)(arg + 0x34));
                }
            }
        }
        break;
    case 4:
        OSReport(lbl_8047027B + 0x33c, lbl_8047027B + 0x218, lbl_804A4E34, *(int *)(arg + 0x34));
        obj->fc += *(int *)(arg + 0x34);
        break;
    case 5:
        OSReport(lbl_8047027B + 0x365, lbl_8047027B + 0x218, lbl_804A4E34, *(int *)(arg + 0x30), *(int *)(arg + 0x34));
        fn_801A2768(self, *(unsigned int *)(arg + 0x30), *(unsigned int *)(arg + 0x34), 0);
        break;
    case 6:
        OSReport(lbl_8047027B + 0x393, lbl_8047027B + 0x218, lbl_804A4E34, *(int *)(arg + 0x30), *(int *)(arg + 0x34));
        fn_801A2768(self, *(unsigned int *)(arg + 0x30), *(unsigned int *)(arg + 0x34), 1);
        break;
    case 7:
        OSReport(lbl_8047027B + 0x3c3, lbl_8047027B + 0x218, lbl_804A4E34, *(int *)(arg + 0x30), *(int *)(arg + 0x34));
        fn_801A2768(self, *(unsigned int *)(arg + 0x30), *(unsigned int *)(arg + 0x34), 2);
        break;
    case 8:
        fn_801A2FF0(self, *(int *)(arg + 0x34));
        OSReport(lbl_8047027B + 0x3f3, lbl_8047027B + 0x218, lbl_804A4E34, *(int *)(arg + 0x34));
        break;
    case 9:
        c = fn_80181F7C(fn_801A2F08(base), 0x29);
        c = (short)(c + (signed char)*(int *)(arg + 0x34));
        fn_80181F70(fn_801A2F08(base), 0x29, c);
        break;
    case 11:
        OSReport(lbl_8047027B + 0x247, lbl_8047027B + 0x218, lbl_804A4E34);
        break;
    default:
        OSReport(lbl_8047027B + 0x247, lbl_8047027B + 0x218, lbl_804A4E34);
        break;
    }
    if (fn_8017FA20() != 0) {
        fn_80181F70(fn_801A2F08(fn_8005FE94(0)), 5, (signed char)i);
        fn_8018034C(fn_8017FA20(), 0xb);
    }
    return 0;
}
