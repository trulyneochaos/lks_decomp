// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct EEA48Slot {
    char pad_000[0x34];
    int unk_034;
    char pad_038[0x84];
    float unk_0bc;
    char pad_0c0[0x10];
    char pad_0d0[5];
    unsigned char unk_0d5;
    char pad_0d6[6];
} EEA48Slot;

typedef struct EEA48Obj {
    char pad_00000[0xc];
    EEA48Slot slots[0x40];
    char pad_3710[0x40];
    int unk_3750;
} EEA48Obj;

extern unsigned char fn_800AEE70(void);
extern void fn_802D272C(void *dst, int v);
extern int fn_800ED160(void *a, void *b, float t);
extern unsigned short fn_80231958(void *p);
extern unsigned short fn_800EF244(void *c);
extern void *fn_800EDC2C(void *entries, unsigned short idx);
extern void fn_800EE64C(void *dst, const void *src);
extern void fn_802D2794(void *p);
extern void fn_800F1128(void *self, unsigned short a, void *b, void *c);
extern void fn_800F13E0(void *self, unsigned short a);
extern int fn_800F0FFC(void *p);
extern int fn_800EF30C(void *a, void *b);
extern void fn_800F0304(void *p, void *e);
extern void fn_800F154C(void *p);
extern void fn_800F102C(void *p);
extern void fn_802D29B4(void *p, int v);

extern const float lbl_80559FD0;
extern const float lbl_80559FC0;
extern const float lbl_80559FD4;
extern const float lbl_80559FD8;

