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

#pragma inline_depth off
static inline int IsValidPtr(const void *p)
{
    unsigned int v = (unsigned int)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma inline_depth on

#pragma use_lmw_stmw on
extern char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *, int, int);
extern int fn_802F477C(int *self, int index);
void *fn_802F59E8(void *self, int idx)
{
    unsigned char *s = (unsigned char *)self;
    unsigned int addr = (unsigned int)self;
    int valid = (((((((addr & 0xff000000) == 0x80000000 ||
        (addr & 0xff800000) == 0x81000000) ||
        (addr & 0xf8000000) == 0x90000000) ||
        (addr & 0xff000000) == 0xc0000000) ||
        (addr & 0xff800000) == 0xc1000000) ||
        (addr & 0xf8000000) == 0xd0000000) ||
        (addr & 0xffffc000) == 0xe0000000);
    int anmValid;
    int inRange;
    void *anm;
    int found;
    unsigned int i;
    unsigned int j;
    unsigned int n;
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x10a, lbl_8048869B + 0x61, self);
    }
    inRange = 0;
    if (idx >= 0) {
        if (idx <= *(int *)(s + 0x18) - 1)
            inRange = 1;
    }
    if (!inRange) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x10b, lbl_8048869B + 0x2f3, idx, 0, *(int *)(s + 0x18) - 1);
    }
    anm = *(void **)(*(char **)(s + 0x1c) + idx * 4);
    if (anm != 0) {
        unsigned int v = (unsigned int)anm;
        anmValid = (((((((v & 0xff000000) == 0x80000000 ||
            (v & 0xff800000) == 0x81000000) ||
            (v & 0xf8000000) == 0x90000000) ||
            (v & 0xff000000) == 0xc0000000) ||
            (v & 0xff800000) == 0xc1000000) ||
            (v & 0xf8000000) == 0xd0000000) ||
            (v & 0xffffc000) == 0xe0000000);
        if (!anmValid) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x112, lbl_8048869B + 0x32b, anm);
        }
        (*((AnmObjVt2 **)anm))->func(anm, 0x10003, 0, self);
        *(void **)(*(char **)(s + 0x1c) + idx * 4) = 0;
        found = 0;
        for (i = 0; i < *(unsigned int *)(s + 0x10); i++) {
            n = 0x8000;
            for (j = 0; j < *(unsigned int *)(s + 0x18); j++) {
                void *p = *(void **)(*(char **)(s + 0x1c) + j * 4);
                if (p != 0) {
                    if (fn_802F477C(p, i)) {
                        found = 1;
                        n = 0;
                        break;
                    }
                }
            }
            *(unsigned short *)(*(char **)(s + 0x14) + i * 2) = (unsigned short)n;
        }
        if (!found) {
            SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 0);
        }
    }
    return anm;
}
