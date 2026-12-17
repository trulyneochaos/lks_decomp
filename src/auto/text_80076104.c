// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8045F69C[];
extern int lbl_8045F54C[];
extern double lbl_80558960[];
extern int OSReport(const char *, ...);
extern void exit(int);
extern int fn_80077EB8();

typedef struct Var {
    int type;
    union {
        int i;
        float f;
        char *s;
    } v;
} Var;

typedef struct var_t {
    int unk0;
    int unk4;
    int unk8;
} var_t;

#define STACK_POP(val) do {                                                      \
        char *p_ = (char *)self->unk8 - 8;                                       \
        self->unk8 = (Var *)p_;                                                  \
        (val) = *(Var *)p_;                                                      \
        *(int *)(p_) = 0;                                                        \
        *(int *)(p_ + 4) = 0;                                                    \
    } while (0)

typedef struct VM {
    Var *unk0;
    Var *unk4;
    Var *unk8;
    int unkC;
    int unk10;
    char *unk14;
    var_t *unk18;
    char pad[0x30 - 0x1c];
    int unk30;
    char pad2[0x154 - 0x34];
    int unk154;
} VM;

int fn_80076104(VM *self, Var *arg)
{
    Var a, b, r;

    if (self->unk8 > self->unk0 + *(int *)((char *)self->unk18 + 8) * 2) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
        if (self->unk14 != 0) {
            if (self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
                fn_80077EB8(self, self->unk14 + self->unk10 * 4);
                exit(1);
            }
        }
    }
    {
        Var *p = self->unk8 - 1;
        self->unk8 = p;
        a = *p;
        *(int *)self->unk8 = 0;
        *(int *)((char *)self->unk8 + 4) = 0;
    }
    if (self->unk8 > self->unk0 + *(int *)((char *)self->unk18 + 8) * 2) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
        if (self->unk14 != 0) {
            if (self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
                fn_80077EB8(self, self->unk14 + self->unk10 * 4);
                exit(1);
            }
        }
    }
    {
        Var *p = self->unk8 - 1;
        self->unk8 = p;
        b = *p;
        *(int *)self->unk8 = 0;
        *(int *)((char *)self->unk8 + 4) = 0;
    }
    switch (a.type) {
    case 0:
        if (*(int *)((char *)self + 0x30) == 0) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x158);
            if (self->unk14 != 0) {
                if (self->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0x158);
                    fn_80077EB8(self, self->unk14 + self->unk10 * 4);
                    exit(1);
                }
            }
        }
        r.v.i = b.v.i / *(int *)((char *)self + 0x30);
        {
            Var *p = self->unk8;
            if (p >= self->unk4) {
                OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
                if (self->unk14 != 0) {
                    if (self->unk10 != 0) {
                        OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                        fn_80077EB8(self, self->unk14 + self->unk10 * 4);
                        exit(1);
                    }
                }
            }
            p->type = 0;
            p->v.i = r.v.i;
        }
        {
            Var *p = self->unk8 + 1;
            int c = (int)(p - self->unk0) / 8;
            self->unk8 = p;
            if (self->unk154 < c)
                self->unk154 = c;
        }
        break;
    case 1:
        if (lbl_80558960[0] == 0.0) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x165);
            if (self->unk14 != 0) {
                if (self->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0x165);
                    fn_80077EB8(self, self->unk14 + self->unk10 * 4);
                    exit(1);
                }
            }
        }
        r.v.f = b.v.f / *(float *)((char *)self + 0x30);
        {
            Var *p = self->unk8;
            if (p >= self->unk4) {
                OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
                if (self->unk14 != 0) {
                    if (self->unk10 != 0) {
                        OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                        fn_80077EB8(self, self->unk14 + self->unk10 * 4);
                        exit(1);
                    }
                }
            }
            p->type = 1;
            p->v.f = r.v.f;
        }
        {
            Var *p = self->unk8 + 1;
            int c = (int)(p - self->unk0) / 8;
            self->unk8 = p;
            if (self->unk154 < c)
                self->unk154 = c;
        }
        break;
    default:
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x12f);
        if (self->unk14 != 0) {
            if (self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0x12f);
                fn_80077EB8(self, self->unk14 + self->unk10 * 4);
                exit(1);
            }
        }
        break;
    }
    return *(int *)((char *)&lbl_8045F54C[arg->type]) + (int)self->unk10;
}
