// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct AnmObjCtx {
    unsigned int mValue;
} AnmObjCtx;

typedef struct AnmObjVt {
    char pad[0x40];
    int (*IsValid)(void *self, void *pCtx);
} AnmObjVt;

typedef struct AnmObjVt2 {
    char pad[0xc];
    void (*func)(void *self, int a, void *b, void *c);
} AnmObjVt2;

extern char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *, int, int);
extern int fn_802F477C(int *self, int index);
#pragma use_lmw_stmw on
int fn_802F56E8(void *self, int idx, void *anm)
{
    unsigned char *s = (unsigned char *)self;
    unsigned int addr = (unsigned int)self;
    unsigned int anmAddr = (unsigned int)anm;
    int valid = (((((((addr & 0xff000000) == 0x80000000 ||
        (addr & 0xff800000) == 0x81000000) ||
        (addr & 0xf8000000) == 0x90000000) ||
        (addr & 0xff000000) == 0xc0000000) ||
        (addr & 0xff800000) == 0xc1000000) ||
        (addr & 0xf8000000) == 0xd0000000) ||
        (addr & 0xffffc000) == 0xe0000000);
    int anmValid;
    int i;
    int result;
    int found;
    int inRange;
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xeb, lbl_8048869B + 0x61, self);
    }
    inRange = 0;
    if (idx >= 0) {
        if (idx <= *(int *)(s + 0x18) - 1)
            inRange = 1;
    }
    if (!inRange) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xec, lbl_8048869B + 0x2f3, idx, 0, *(int *)(s + 0x18) - 1);
    }
    anmValid = (((((((anmAddr & 0xff000000) == 0x80000000 ||
        (anmAddr & 0xff800000) == 0x81000000) ||
        (anmAddr & 0xf8000000) == 0x90000000) ||
        (anmAddr & 0xff000000) == 0xc0000000) ||
        (anmAddr & 0xff800000) == 0xc1000000) ||
        (anmAddr & 0xf8000000) == 0xd0000000) ||
        (anmAddr & 0xffffc000) == 0xe0000000);
    if (!anmValid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0xed, lbl_8048869B + 0xd6, anm);
    }
    result = (*((AnmObjVt **)self))->IsValid(self, anm);
    found = 0;
    for (i = 0; i < *(int *)(s + 0x10); i++) {
        if (fn_802F477C(anm, i)) {
            *(unsigned short *)(*(char **)(s + 0x14) + i * 2) = (unsigned short)idx;
            found = 1;
        }
    }
    if (found) {
        SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 1);
    }
    *(void **)(*(char **)(s + 0x1c) + idx * 4) = anm;
    ((AnmObjVt *)anm)->IsValid(self, anm);
    return result;
}
