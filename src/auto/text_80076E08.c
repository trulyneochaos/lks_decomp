// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef double f64;

extern char lbl_8045F69C[];
extern double lbl_80558960[];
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

static inline void vm_error(Machine *self, char *msg)
{
    OSReport(lbl_8045F69C + 0x78, msg);
    if (self->unk14 != 0) {
        if (self->unk10 != 0) {
            OSReport(lbl_8045F69C + 0x8a, msg);
            fn_80077EB8(self, (char *)self->unk14 + self->unk10 * 4);
            exit(1);
        }
    }
}

static inline void pop_zero(Machine *self, Var *a, Var *b)
{
    char *p = self->sp - 8;
    self->sp = p;
    *a = *(Var *)p;
    *(int *)p = 0;
    *(int *)(p + 4) = 0;
}

static inline void push_pop_zero(Machine *self, Var *a, Var *b)
{
    char *p = self->sp - 8;
    *(char **)((char *)&self->sp) = p;
    *a = *(Var *)p;
    *b = *(Var *)(p + 4);
    *(int *)p = 0;
    *(int *)(p + 4) = 0;
}

enum { OP_LT, OP_LE, OP_GT, OP_GE, OP_EQ, OP_NE, OP_AND, OP_OR };

static inline void push_var(Machine *self, Var *t)
{
    if (self->sp >= self->unk4) {
        vm_error(self, lbl_8045F69C + 0xc8);
    }
    *(Var *)self->sp = *t;
    self->sp += 8;
    {
        int p = (self->sp - (char *)self->base) / 8;
        if (self->unk154 < p)
            self->unk154 = p;
    }
}
int fn_80076E08(Machine *self, Var *arg)
{
    Var a, b, t;
    int res;
    int op = arg->v.i;

    if (self->sp > (char *)self->base + *(int *)((char *)self->unk18 + 8) * 8) {
        vm_error(self, lbl_8045F69C + 0xdd);
    }
    pop_zero(self, &a, &b);
    if (self->sp > (char *)self->base + *(int *)((char *)self->unk18 + 8) * 8) {
        vm_error(self, lbl_8045F69C + 0xdd);
    }
    pop_zero(self, &a, &b);
    pop_zero(self, &a, &b);

    if (a.type == 0) {
        res = 0;
        switch (op) {
        case 0: res = a.v.i < b.v.i; break;
        case 1: res = a.v.i <= b.v.i; break;
        case 2: res = a.v.i > b.v.i; break;
        case 3: res = a.v.i >= b.v.i; break;
        case 4: res = a.v.i == b.v.i; break;
        case 5: res = a.v.i != b.v.i; break;
        case 6: res = a.v.i && b.v.i; break;
        case 7: res = !a.v.i && b.v.i; break;
        }
    } else if (a.type == 1) {
        res = 0;
        switch (op) {
        case 0: res = a.v.f > b.v.f; break;
        case 1: res = a.v.f >= b.v.f; break;
        case 2: res = a.v.f < b.v.f; break;
        case 3: res = a.v.f <= b.v.f; break;
        case 4: res = a.v.f == b.v.f; break;
        case 5: res = a.v.f != b.v.f; break;
        case 6: res = a.v.f != 0.0f && b.v.f != 0.0f; break;
        case 7: res = a.v.f == 0.0f || b.v.f == 0.0f; break;
        }
    } else {
        vm_error(self, lbl_8045F69C + 0x1c5);
    }
    t.type = 0;
    t.v.i = res;
    push_var(self, &t);
    return *(int *)((char *)&lbl_8045F54C[arg->type]) + self->unk10;
}
