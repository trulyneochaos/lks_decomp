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
#pragma use_lmw_stmw on
int fn_801A2A84(char *self, char *arg)
{
    void *base;
    char *obj;
    int i, j;
    int n, id, type;
    int c;
    int *entry;
    int v;
    int *p;

    base = fn_8005FE94(0);
    n = *(unsigned short *)(arg + 0x28);
    if (n != 0xffff) {
        if (n + 1u == 0xffff) {
            fn_80181F4C(fn_801A2F08(base), n, 1);
        }
        if (fn_801917E0(base, 0x384) == 0) {
            if (fn_801917E0(base, 0x385) != 0) {
                fn_80181F4C(fn_801A2F08(base), 0x32b, 0);
            }
        }
    }
    obj = fn_801A2A7C(fn_80191278(base));
    type = *(int *)(arg + 0x2c);
    p = (int *)(lbl_80470238 + 0xa);
    for (i = 0; i < 12; i++) {
        if ((int)*(short *)((char *)p - 2) == n) {
            v = p[0];
            break;
        }
        p = (int *)((char *)p + 4);
    }
    p = (int *)(lbl_80470238 + 0xa);
    for (i = 0; i < 12; i++) {
        if ((int)*(short *)((char *)p - 2) == n) {
            v = p[0];
            id = *p;
            break;
        }
        p = (int *)((char *)p + 4);
    }
    switch (type) {
    case 0:
        OSReport(lbl_8047027B + 0x283, lbl_8047027B + 0x218, 0x5a5, lbl_804A4E34, *(int *)(arg + 0x30));
        *(unsigned char *)obj = *(int *)(arg + 0x30);
        break;
    case 1:
        OSReport(lbl_8047027B + 0x2aa, lbl_8047027B + 0x218, 0x5ad, lbl_804A4E34, *(int *)(arg + 0x34), *(int *)(arg + 0x30));
        fn_801A2F20((int)self, *(int *)(arg + 0x34), (short)*(int *)(arg + 0x30));
        break;
    case 2:
        OSReport(lbl_8047027B + 0x2e8, lbl_8047027B + 0x218, 0x5b6, lbl_804A4E34, *(int *)(arg + 0x34));
        *(int *)(obj + 4) += *(int *)(arg + 0x34);
        break;
    case 3:
        OSReport(lbl_8047027B + 0x313, lbl_8047027B + 0x218, 0x5c1, lbl_804A4E34, *(int *)(arg + 0x34));
        *(int *)(obj + 8) += *(int *)(arg + 0x34);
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
        OSReport(lbl_8047027B + 0x33c, lbl_8047027B + 0x218, 0x5cc, lbl_804A4E34, *(int *)(arg + 0x34));
        *(int *)(obj + 0xc) += *(int *)(arg + 0x34);
        break;
    case 5:
        OSReport(lbl_8047027B + 0x365, lbl_8047027B + 0x218, 0x5dc, lbl_804A4E34, *(int *)(arg + 0x30), *(int *)(arg + 0x34));
        fn_801A2768(self, *(unsigned char *)(arg + 0x30), *(unsigned char *)(arg + 0x34), 0);
        break;
    case 6:
        OSReport(lbl_8047027B + 0x393, lbl_8047027B + 0x218, 0x5f0, lbl_804A4E34, *(int *)(arg + 0x30), *(int *)(arg + 0x34));
        fn_801A2768(self, *(unsigned char *)(arg + 0x30), *(unsigned char *)(arg + 0x34), 1);
        break;
    case 7:
        OSReport(lbl_8047027B + 0x3c3, lbl_8047027B + 0x218, 0x600, lbl_804A4E34, *(int *)(arg + 0x30), *(int *)(arg + 0x34));
        fn_801A2768(self, *(unsigned char *)(arg + 0x30), *(unsigned char *)(arg + 0x34), 2);
        break;
    case 8:
        fn_801A2FF0(self, *(int *)(arg + 0x34));
        OSReport(lbl_8047027B + 0x3f3, lbl_8047027B + 0x218, 0x60a, lbl_804A4E34, *(int *)(arg + 0x34));
        break;
    case 9:
        c = fn_80181F7C(fn_801A2F08(base), 0x29);
        c += (signed char)*(int *)(arg + 0x34);
        fn_80181F70(fn_801A2F08(base), 0x29, c);
        break;
    case 10:
    default:
        OSReport(lbl_8047027B + 0x247, lbl_8047027B + 0x218, 0x59f, lbl_804A4E34);
        OSReport(lbl_8047027B + 0x247, lbl_8047027B + 0x218, 0x59f, lbl_804A4E34);
        break;
    }
    if (fn_8017FA20() != 0) {
        fn_80181F70(fn_801A2F08(fn_8005FE94(0)), 5, (signed char)entry[1]);
        fn_8018034C(fn_8017FA20(), 0xb);
    }
    return 0;
}
