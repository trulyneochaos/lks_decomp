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
