// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void _savegpr_23(void);
extern void _restgpr_23(void);
extern void *fn_800651A8(void);
extern void fn_80108FEC(void *self, void *a, int b);
extern void *dtor_80065418(void *self, int flag);
extern char lbl_80498D28[];
extern char lbl_80498CD4[];
extern char lbl_80498D14[];
extern char lbl_80498CB4[];
extern char lbl_8049B76C[];
extern char lbl_80498114[];
extern char lbl_804995B0[];
extern char lbl_80497CE0[];

typedef struct
{
    void *base;
    unsigned char _pad0[5];
    unsigned char b6;
    unsigned char b7;
    void *p8;
    void *p12;
    void *p16;
    void *p20;
    void *p24;
    void *p28;
    void *p32;
    void *p36;
    void *p40;
    void *p44;
    void *p48;
    void *p52;
    void *p56;
    void *p60;
    void *p64;
    void *p68;
    void *p72;
    void *p76;
    void *p80;
    void *p84;
    void *p88;
    void *p92;
    float f144;
    void *p148;
    void *p152;
    /* 0x9c */
    char pad2[0x4];
    unsigned char q0;
    unsigned char q1;
    unsigned char q2;
    unsigned char q3;
    void *q4;
    void *q8;
    void *q12;
    void *q16;
    void *q20;
    void *q24;
    void *q28;
    void *q32;
    void *q36;
    void *q40;
    void *q44;
    void *q48;
    void *q52;
    void *q56;
    void *q60;
    void *q64;
    void *q68;
    void *q72;
    void *q76;
    unsigned char r0;
    unsigned char r1;
    unsigned char r2;
    unsigned char r3;
    void *r4;
    void *r8;
    void *r12;
    void *r16;
    void *r20;
    void *r24;
    void *r28;
    void *r32;
    void *r36;
    void *r40;
    void *r44;
    void *r48;
    void *r52;
    void *r56;
    void *r60;
    void *r64;
    void *r68;
    void *r72;
} Big;

typedef struct Entry
{
    void **list;
    int count;
} Entry;

typedef struct Table
{
    Entry *entries;
} Table;

extern Table lbl_8049ADD8;
extern char lbl_8049ADC8[];

void fn_800DB8DC(void *arg0, int index, int arg2, int arg3)
{
    char *self;
    void **list;
    int i;
    Entry *e;

    e = &lbl_8049ADD8.entries[index];
    list = e->list;
    self = (char *)fn_800651A8();
    for (i = 0; i < 9; i++) {
        char *p = self + 0xcc + i * 0x148;
        *(char **)(p + 0x0) = lbl_8049B76C;
        *(char **)(p + 0x4) = lbl_80498114;
        *(char **)(p + 0x130) = lbl_80498D28;
        *(char **)(p + 0x134) = lbl_80498D14;
        *(char **)(p + 0x134) = lbl_80498D14;
        *(char **)(p + 0x130) = lbl_80498CD4;
        *(char **)(p + 0x134) = lbl_80498CB4;
    }
    *(char **)(self + 0xc54) = lbl_804995B0;
    *(char **)(self + 0xc54 + 0x48) = lbl_80497CE0;
    switch (arg2) {
    case 0:
        for (i = 0; i < e->count; i++) {
            fn_80108FEC(&self[0x8], list[i], 0);
        }
        break;
    case 1:
        for (i = 0; i < e->count; i++) {
            fn_80108FEC(&self[0x8], list[i], 1);
        }
        break;
    case 2:
        for (i = 0; i < e->count; i++) {
            fn_80108FEC(&self[0x8], list[i], arg3 < i);
        }
        break;
    case 3:
        for (i = 0; i < e->count; i++) {
            fn_80108FEC(&self[0x8], list[i], i <= arg3);
        }
        break;
    case 4:
        for (i = 0; i < e->count; i++) {
            fn_80108FEC(&self[0x8], list[i], (i + arg3) & 1);
        }
        break;
    }
    dtor_80065418(&self[0x8], -1);
}
