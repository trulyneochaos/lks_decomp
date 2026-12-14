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
extern int fn_800F0FFC(EDE8CState *);
extern int fn_800F1074(EDE8CState *);
extern int fn_800EDA64(EDE8C *);
extern int fn_80231964(char *);
extern void fn_800B8D60(void *, unsigned int);
extern void fn_800B8CC8(void *, unsigned int);
extern void fn_800F102C(EDE8CState *);
#pragma use_lmw_stmw on
int fn_800EDE8C(EDE8C *self)
{
    void *mgr;
    int i;
    unsigned short m;
    unsigned short n;

    if (self->unk_2a6 == 0) {
        return 0;
    }
    if (self->unk_2a2 == 0) {
        return 0;
    }
    mgr = fn_800AEE70();
    for (i = 0; i < 0x40; i++) {
        EDE8CState *e = &self->unk_30dc[i];
        if (e->unk_034 != 0) {
            fn_800F1074(e);
        } else if (fn_800F0FFC(e) != 0
                   && *(unsigned char *)((char *)e + 0x2c) != 0) {
            n = fn_800EDA64(self);
            m = fn_80231964((char *)e + 0x10);
            if ((m & n) == 0) {
                fn_800B8D60(mgr, e->unk_00c);
                fn_800B8CC8(fn_800AEE70(), e->unk_00c);
                fn_800F102C(e);
            }
        }
    }
    return 0;
}
