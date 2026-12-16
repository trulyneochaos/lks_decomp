// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct AuxList {
    void *first;   /* 0x0 */
    void *sentinel;/* 0x4 */
} AuxList;

typedef struct AuxBlock {
    char pad_0x0[0x54];
    float cur;      /* 0x54 */
    float target;   /* 0x58 */
    int frame;      /* 0x5c */
    int started;    /* 0x60 */
} AuxBlock;

typedef struct AuxPlayer {
    char pad_0x0[0x18];
    AuxBlock block[3];        /* 0x18 */
    char pad_0x84[0xb4 - 0x84];
    AuxList list[3];          /* 0xb4 */
    char pad_0xc0[0xf0 - 0xc0];
    unsigned char state[3];   /* 0xf0 */
} AuxPlayer;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_80273EDC(AuxPlayer *, int);
extern void fn_803B700C(int);
extern void fn_803B7014(int);
extern void fn_803B701C(int);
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
extern const double lbl_8055CE78;
extern const float lbl_8055CE74;
#pragma use_lmw_stmw on
void fn_80273A9C(AuxPlayer *self, int aux, void *obj)
{
    char *base;
    int saved;

    if (aux == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479AC8, 0x198, lbl_80479AC8 + 0x43);
    }
    if (self->block[aux].started < self->block[aux].frame) {
        fn_80273EDC(self, aux);
    }
    if (self->block[aux].frame < self->block[aux].started) {
        self->block[aux].cur = self->block[aux].cur;
    } else {
        self->block[aux].cur = self->block[aux].cur +
            (float)self->block[aux].started / (float)self->block[aux].frame *
            (self->block[aux].target - self->block[aux].cur);
    }
    self->block[aux].target = lbl_8055CE74;
    self->block[aux].frame = 0;
    self->block[aux].started = 0;
    switch (aux) {
    case 0:
        fn_803B700C(0x18000);
        break;
    case 1:
        fn_803B7014(0x18000);
        break;
    case 2:
        fn_803B701C(0x18000);
        break;
    }
    if (!((int (*)(void *))(*(void ***)obj)[3])(obj)) {
        return;
    }
    saved = OSDisableInterrupts();
    if (aux < 0 || aux >= 3) {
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
    if (aux < 0 || aux >= 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8D30, 0x9e, lbl_804A8CF8, aux, 0, 3);
    }
    if (obj == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8C5C, 0x233, lbl_804A8C38);
    }
    base = (char *)&self->list[aux];
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(base, base + 4, obj);
    OSRestoreInterrupts(saved);
}
