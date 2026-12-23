// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct AuxList {
    void *first;   /* 0x0 */
    void *sentinel;/* 0x4 */
} AuxList;

typedef struct AuxBlock {
    float cur;      /* 0x0 */
    float target;   /* 0x4 */
    int frame;      /* 0x8 */
    int started;    /* 0xc */
} AuxBlock;

typedef struct AuxPlayer {
    char pad_0x0[0x54];
    AuxBlock block[3];        /* 0x54 */
    char pad_0x84[0xb4 - 0x84];
    AuxList list[3];          /* 0xb4 */
    char pad_0xc0[0xf0 - 0xc0];
    unsigned char state[3];   /* 0xf0 */
} AuxPlayer;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_80273EDC(AuxPlayer *, int);
extern void AXSetAuxAReturnVolume(int);
extern void AXSetAuxBReturnVolume(int);
extern void AXSetAuxCReturnVolume(int);
extern void fn_80274048(void);
extern void AXRegisterAuxACallback(void (*)(void), int);
extern void AXRegisterAuxBCallback(void (*)(void), int);
extern void AXRegisterAuxCCallback(void (*)(void), int);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
extern char lbl_80479AC8[];
extern char lbl_804A8D30[];
extern char lbl_804A8CF8[];
extern char lbl_804A8C5C[];
extern char lbl_804A8C38[];
extern const float lbl_8055CE74;
extern double lbl_8055CE78;
#pragma use_lmw_stmw on
extern int dummy_order(void);
void fn_80273A9C(AuxPlayer *self, int aux, void *obj)
{
    char *base;
    int saved;
    int *it;
    float f1;
    float f3;

    if (aux == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479AC8, 0x198, lbl_80479AC8 + 0x43);
    }
    if (self->block[aux].started < self->block[aux].frame) {
        fn_80273EDC(self, aux);
    }
    if (self->block[aux].started <= self->block[aux].frame) {
        f1 = self->block[aux].target;
    } else {
        f3 = (float)self->block[aux].frame - (float)self->block[aux].started;
        f1 = self->block[aux].cur +
             f3 * (self->block[aux].target - self->block[aux].cur) /
             ((float)self->block[aux].started - (float)self->block[aux].frame);
    }
    self->block[aux].cur = f1;
    self->block[aux].target = lbl_8055CE74;
    self->block[aux].frame = 0;
    self->block[aux].started = 0;
    switch (aux) {
    case 0:
        AXSetAuxAReturnVolume(0x18000);
        break;
    case 1:
        AXSetAuxBReturnVolume(0x18000);
        break;
    case 2:
        AXSetAuxCReturnVolume(0x18000);
        break;
    }
    if (((int (*)(void *))(*(void ***)obj)[3])(obj) == 0) {
        return;
    }
    saved = OSDisableInterrupts();
    if (!(aux >= 0 && aux < 3)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D30, 0x9e, lbl_804A8CF8, aux, 0, 3);
    }
    if (self->list[aux].first == 0) {
        switch (aux) {
        case 0:
            AXRegisterAuxACallback(fn_80274048, aux);
            break;
        case 1:
            AXRegisterAuxBCallback(fn_80274048, aux);
            break;
        case 2:
            AXRegisterAuxCCallback(fn_80274048, aux);
            break;
        }
    }
    self->state[aux] = 2;
    if (!(aux >= 0 && aux < 3)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D30, 0x9e, lbl_804A8CF8, aux, 0, 3);
    }
    if (obj == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8C5C, 0x233, lbl_804A8C38);
    }
    base = (char *)&self->list[aux];
    it = (int *)(base + 4);
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(base, &it, (char *)obj + 4);
    OSRestoreInterrupts(saved);
}
