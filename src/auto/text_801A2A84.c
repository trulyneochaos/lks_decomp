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
void fn_801A0F14();
void fn_80341E30();
int fn_80169180();
int fn_801A2F14();
int fn_801A2F20();
int fn_801A2FF0();
int fn_801A2768();
int fn_8017FA20();
int fn_8018034C();
typedef void (*Fn)(void);
int fn_801A2A84(char *self, char *arg)
{
    void *base;
    char *p;
    int i;
    int id;
    int n;
    int v;

    base = fn_8005FE94(0);
    if (*(unsigned short *)arg) {
        n = *(unsigned short *)(arg + 0x28);
        if (n + 1u == 0x10000u) {
            fn_80181F4C(fn_801A2F08(base), n, 1);
            OSReport(lbl_8047027B + 0x272, n);
        }
        if (fn_801917E0(base, 0x384) == 0 && fn_801917E0(base, 0x385) != 0) {
            fn_80181F4C(fn_801A2F08(base), 0x32b, 0);
        }
    }
    if (fn_801A2F14(base) == 0) {
        n = *(unsigned short *)(arg + 0x2c);
        for (i = 0; i < 12; i++) {
            if ((int)*(short *)(&lbl_80470238[0x0a] + i * 4) == *(short *)(arg + 0x28) ||
                (i = 0, lbl_80470238[0])) {
                break;
            }
        }
    }
}
