// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8045F69C[];
extern const int lbl_8045F54C[];
extern int OSReport(const char *, ...);
extern void exit(int);
extern int fn_80077EB8();

typedef struct Var {
    int type;
    int unk4;
    int unk8;
} Var;

typedef struct var_t {
    int unk0;
    int unk4;
    int unk8;
} var_t;

typedef struct Arg {
    int unk0;
    int unk4;
} Arg;

typedef struct arg_t {
    int unk0;
    int unk4;
    int type;
} arg_t;

typedef struct vm_ctx {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
} vm_ctx;

typedef struct VM {
    Var *unk0;
    Var *unk4;
    Var *unk8;
    vm_ctx *unkC;
    int unk10;
    char *unk14;
    var_t *unk18;
    char pad[0x154 - 0x1c];
    int unk154;
} VM;

#define STACK_POP(val) do {                                                      \
        Var *p_ = self->unk8;                                                    \
        self->unk8 = (Var *)((char *)p_ - 8);                                    \
        (val) = *p_;                                                             \
        p_->type = 0;                                                            \
        p_->unk4 = 0;                                                            \
    } while (0)

#define STACK_PUSH(val) do {                                                     \
        Var *q_ = self->unk8;                                                    \
        q_->type = 3;                                                            \
        q_->unk4 = (int)(val);                                                   \
        self->unk8 = q_ + 1;                                                     \
        {                                                                        \
            int n_ = (int)(self->unk8 - self->unk0);                             \
            if (self->unk154 < n_)                                               \
                self->unk154 = n_;                                               \
        }                                                                        \
    } while (0)

#define VM_ERROR(msg) do {                                                       \
        OSReport(lbl_8045F69C + 0x78, (msg));                                    \
        if (self->unk14 != 0) {                                                  \
            if (self->unk10 != 0) {                                              \
                OSReport(lbl_8045F69C + 0x8a, (msg));                            \
                fn_80077EB8(self, self->unk14 + self->unk10 * 4);                 \
                exit(1);                                                         \
            }                                                                    \
        }                                                                        \
    } while (0)

int fn_80074924(VM *self, Var *arg)
{
    Var a, b, r;
    char *p;
    int idx = arg->type;
    char *q = (char *)self->unk18;

    if (idx == 3 || idx >= 5) {
        goto fail;
    }
    p = (char *)self->unk8;
    if (p >= (char *)(self->unk0 + self->unk18->unk8 * 2)) {
        VM_ERROR(lbl_8045F69C + 0xc8);
    }
    self->unk8 = (Var *)(p - 8);
    a = *(Var *)p;
    *(int *)p = 0;
    *(int *)(p + 4) = 0;
    p = (char *)self->unk8;
    if (p > (char *)(self->unk0 + self->unk18->unk8 * 2)) {
        VM_ERROR(lbl_8045F69C + 0xdd);
    }
    self->unk8 = (Var *)(p - 8);
    b = *(Var *)p;
    *(int *)p = 0;
    *(int *)(p + 4) = 0;
    switch (a.type) {
    case 1:
        self->unk8 = (Var *)((char *)self->unk8 + 8);
        if (self->unk154 < (int)(self->unk8 - self->unk0))
            self->unk154 = (int)(self->unk8 - self->unk0);
        break;
    case 2:
        break;
    case 3:
        STACK_POP(r);
        break;
    case 4:
        STACK_POP(r);
        break;
    default:
    fail:
        VM_ERROR(lbl_8045F69C + 0x12f);
        break;
    }
    self->unkC = (vm_ctx *)(self->unk154 + (int)self->unk10);
    return *(int *)lbl_8045F54C + (int)self->unk10 + arg->type;
}
