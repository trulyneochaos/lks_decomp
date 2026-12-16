// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8045F69C[];
extern int lbl_8045F54C[];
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

typedef struct Machine {
    Var *base;
    Var *cur;
    char *sp;
    int unkC;
    int unk10;
    int unk14;
    int *unk18;
    char pad[0x154 - 0x20];
    int *unk154;
} Machine;

#define STACK_POP(val) do {                                                      \
        char *p_ = self->sp - 8;                                                 \
        self->sp = p_;                                                           \
        (val).type = *(int *)p_;                                                 \
        (val).v.i = *(int *)(p_ + 4);                                            \
        *(int *)(self->sp) = 0;                                                  \
        *(int *)(self->sp + 4) = 0;                                              \
    } while (0)

#define STACK_PUSH(val) do {                                                     \
        Var *q_ = (Var *)self->sp;                                               \
        *q_ = (val);                                                             \
        self->sp = (char *)(q_ + 1);                                             \
        {                                                                        \
            int n_ = (self->sp - (char *)self->base) / 8;                        \
            if (*self->unk154 < n_)                                              \
                *self->unk154 = n_;                                              \
        }                                                                        \
    } while (0)

#define VM_ERROR(msg) do {                                                       \
        OSReport(lbl_8045F69C + 0x78, (msg));                                    \
        if (self->unk14 != 0) {                                                  \
            if (self->unk10 != 0) {                                              \
                OSReport(lbl_8045F69C + 0x8a, (msg));                            \
                fn_80077EB8(self, self->unk14 + self->unk10 * 4);                \
                exit(1);                                                         \
            }                                                                    \
        }                                                                        \
    } while (0)

Var *fn_80075D04(Machine *self, Var *arg)
{
    Var a, b, r;
    char *msg;

    if (self->sp <= (char *)self->base + (self->unk18[2] << 3)) {
        msg = lbl_8045F69C + 0xdd;
        OSReport(lbl_8045F69C + 0x78, msg);
        if (self->unk14 != 0) {
            if (self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, msg);
                fn_80077EB8(self, self->unk14 + self->unk10 * 4);
                exit(1);
            }
        }
    }
    STACK_POP(a);
    if (self->sp <= (char *)self->base + (self->unk18[2] << 3)) {
        msg = lbl_8045F69C + 0xdd;
        OSReport(lbl_8045F69C + 0x78, msg);
        if (self->unk14 != 0) {
            if (self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, msg);
                fn_80077EB8(self, self->unk14 + self->unk10 * 4);
                exit(1);
            }
        }
    }
    STACK_POP(b);
    switch (a.type) {
    case 0:
        STACK_POP(r);
        r.type = 0;
        r.v.i = b.v.i * r.v.i;
        STACK_PUSH(r);
        break;
    case 1:
        r.type = 1;
        r.v.f = b.v.f * r.v.f;
        STACK_PUSH(r);
        break;
    default:
        msg = lbl_8045F69C + 0x12f;
        OSReport(lbl_8045F69C + 0x78, msg);
        if (self->unk14 != 0) {
            if (self->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, msg);
                fn_80077EB8(self, self->unk14 + self->unk10 * 4);
                exit(1);
            }
        }
        break;
    }
    return (Var *)((char *)self->unk14 + lbl_8045F54C[arg->type]);
}
