// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char pad0[0xdc];
    float unk0xdc;
    float unk0xe0;
    float unk0xe4;
    unsigned int unk0xe8;
} StructB;

extern StructB lbl_804DB440b;

typedef struct {
    unsigned char pad0[0x9c];
    unsigned char unk0x9c[4];
    int unk0xa0;
    unsigned char pad0xa4[3];
    unsigned char unk0xa7;
    unsigned char pad0xa8[0x34];
    float unk0xdc;
    float unk0xe0;
    float unk0xe4;
    unsigned int unk0xe8;
} StructA;

extern StructA lbl_804DB440;

extern int AIGetDSPSampleRate(void);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int level);
int fn_800FA638(int a, int b) {
    int sp;
    unsigned int tmp;
    float f1;
    float f0;
    int irq;

    if (lbl_804DB440.unk0xa0 == 0) {
        return 0;
    }
    if (lbl_804DB440.unk0xa7 == 0) {
        return 0;
    }
    if (AIGetDSPSampleRate() != 0) {
        sp = 0x30;
    } else {
        sp = 0x20;
    }
    if (a > 0x7f) {
        a = 0x7f;
    }
    if (a < 0) {
        a = 0;
    }
    if (b > 0xFFFFEA60) {
        b = 0xFFFFEA60;
    }
    if (b < 0) {
        b = 0;
    }
    irq = OSDisableInterrupts();
    f1 = (float)a;
    lbl_804DB440.unk0xe0 = f1;
    if (b != 0) {
        tmp = sp * b;
        lbl_804DB440.unk0xe8 = tmp;
        f0 = f1 - lbl_804DB440.unk0xdc;
        lbl_804DB440.unk0xe4 = f0 / (float)tmp;
    } else {
        lbl_804DB440.unk0xdc = f1;
        lbl_804DB440.unk0xe8 = 0;
    }
    OSRestoreInterrupts(irq);
    return 1;
}
