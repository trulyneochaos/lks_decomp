// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8045F69C[];
extern const int lbl_8045F54C[];
extern int OSReport(const char *, ...);
extern void exit(int);
extern int fn_80077EB8();
extern float fn_803D4D3C();

typedef struct Var {
    int type;
    union {
        int i;
        float f;
        char *s;
    } v;
} Var;

typedef struct Machine {
    Var *base;
    char *unk4;
    char *sp;
    int unkC;
    int unk10;
    char *unk14;
    void *unk18;
    char pad[0x154 - 0x1c];
    int unk154;
} Machine;

int fn_800765E8(Machine *self, Var *arg)
{
    Var a, b, r;
    double d;
    int n;

    if (self->sp > (char *)(self->base + *(int *)((char *)self->unk18 + 8) * 2)) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
        if (self->unk14 != 0) {
            if (self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
                fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
                exit(1);
            }
        }
    }
    a = *(Var *)((self->sp -= 8));
    *(int *)self->sp = 0;
    *(int *)(self->sp + 4) = 0;
    if (self->sp > (char *)(self->base + *(int *)((char *)self->unk18 + 8) * 2)) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
        if (self->unk14 != 0) {
            if (self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
                fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
                exit(1);
            }
        }
    }
    b = *(Var *)((self->sp -= 8));
    *(int *)self->sp = 0;
    *(int *)(self->sp + 4) = 0;
    switch (a.type) {
    case 0:
        if (b.v.i == 0) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x158);
            if (self->unk14 != 0) {
                if (self->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0x158);
                    fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
                    exit(1);
                }
            }
        }
        n = a.v.i % b.v.i;
        if (self->sp >= self->unk4) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
            if (self->unk14 != 0) {
                if (self->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                    fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
                    exit(1);
                }
            }
        }
        *(int *)self->sp = 0;
        *(int *)(self->sp + 4) = n;
        self->sp += 8;
        {
            int p = (self->sp - (char *)self->base) / 8;
            if (self->unk154 < p)
                self->unk154 = p;
        }
        break;
    case 1:
        if ((double)1.0 == (double)b.v.f) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x165);
            if (self->unk14 != 0) {
                if (self->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0x165);
                    fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
                    exit(1);
                }
            }
        }
        d = (float)((double)b.v.f);
        fn_803D4D3C(d, 1.0);
        if (self->sp >= self->unk4) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
            if (self->unk14 != 0) {
                if (self->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                    fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
                    exit(1);
                }
            }
        }
        *(int *)self->sp = 1;
        *(float *)(self->sp + 4) = (float)d;
        self->sp += 8;
        {
            int p = (self->sp - (char *)self->base) / 8;
            if (self->unk154 < p)
                self->unk154 = p;
        }
        break;
    default:
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x172);
        if (self->unk14 != 0) {
            if (self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0x172);
                fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
                exit(1);
            }
        }
        break;
    }
    return *(int *)((char *)&lbl_8045F54C[arg->type]) + (int)self->unk10;
}
