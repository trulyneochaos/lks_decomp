// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct EDE8CState {
    char pad_000[0xc];
    unsigned short unk_00c;
    char pad_00e[0x34 - 0xe];
    int unk_034;
    char pad_038[0xc4 - 0x38];
    float unk_0c4;
    char pad_0c8[0xdc - 0xc8];
} EDE8CState;

typedef struct EDE8C {
    char pad_000[0x2a2];
    unsigned char unk_2a2;
    char pad_2a3[0x2a6 - 0x2a3];
    unsigned char unk_2a6;
    char pad_2a7[0x30dc - 0x2a7];
    EDE8CState unk_30dc[0x40];
} EDE8C;

#pragma use_lmw_stmw on
extern void *fn_800AEE70(void);
extern int fn_800F0FFC(char *);
extern int fn_800F1074(char *);
extern int fn_800EDA64(void *);
extern int fn_80231964(char *);
extern void fn_800B8D60(void *, unsigned int);
extern void fn_800B8CC8(void *, unsigned int);
extern void fn_800F102C(char *);
#pragma use_lmw_stmw on
int fn_800EDE8C(char *self)
{
    char *mgr;
    int i;
    unsigned short m;
    unsigned short n;

    if (*(unsigned char *)(self + 0x2a6) == 0) {
        return 0;
    }
    if (*(unsigned char *)(self + 0x2a2) == 0) {
        return 0;
    }
    mgr = fn_800AEE70();
    for (i = 0; i < 0x40; i++) {
        if (*(int *)(self + i * 0xdc + 0x34) != 0) {
            fn_800F1074(self + i * 0xdc + 0xc);
        } else if (fn_800F0FFC(self + i * 0xdc + 0xc) != 0
                   && *(unsigned char *)(self + i * 0xdc + 0x2c) != 0) {
            n = fn_800EDA64(self);
            m = fn_80231964(self + i * 0xdc + 0x10);
            if ((m & n) == 0) {
                fn_800B8D60(mgr, *(unsigned short *)(self + i * 0xdc + 0xc));
                fn_800B8CC8(fn_800AEE70(), *(unsigned short *)(self + i * 0xdc + 0xc));
                fn_800F102C(self + i * 0xdc + 0xc);
            }
        }
    }
    return 0;
}
