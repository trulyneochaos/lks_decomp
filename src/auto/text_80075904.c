// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8045F69C[];
extern const int lbl_8045F54C[];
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

typedef struct VM {
    Var *unk0;
    char *unk4;
    char *unk8;
    int unkC;
    int unk10;
    char *unk14;
    void *unk18;
    char pad[0x154 - 0x1c];
    int unk154;
} VM;

#define STACK_POP(val) do {                                                      \
        char *p_ = self->unk8 - 8;                                                \
        self->unk8 = p_;                                                         \
        (val) = *(Var *)p_;                                                      \
        ((Var *)p_)->type = 0;                                                   \
        ((Var *)p_)->v.i = 0;                                                    \
    } while (0)

#define STACK_PUSH(val) do {                                                     \
        Var *q_ = (Var *)self->unk8;                                             \
        *q_ = (val);                                                             \
        self->unk8 = (char *)(q_ + 1);                                           \
        {                                                                        \
            int n_ = (self->unk8 - (char *)self->unk0) / 8;                      \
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
