// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef double f64;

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
u32 fn_80076E08(u8* self, u8* op)
{
    u8* p;
    s32 a;
    s32 b;
    u32 type;
    u32 res;

    res = 0;
    type = *(u32*)(op + 4);
    if (*(u32*)(self + 8) > (u32)(*(u32*)self + (*(s32*)(*(u8**)(self + 0x18) + 8) << 3))) {
        tfsVM_error(lbl_8045F69C + 0xdd);
    }
    p = *(u8**)(self + 8) - 8;
    *(u8**)(self + 8) = p;
    *(u32*)p = 0;
    *(u32*)(p + 4) = 0;
    a = 0;
    b = 0;
    p = *(u8**)(self + 8) - 8;
    *(u8**)(self + 8) = p;
    a = *(s32*)p;
    b = *(s32*)(p + 4);
    *(u32*)p = 0;
    *(u32*)(p + 4) = 0;
    p = *(u8**)(self + 8) - 8;
    *(u8**)(self + 8) = p;
    a = *(s32*)p;
    b = *(s32*)(p + 4);
    if (a == 0) {
        switch (type) {
        case 0: res = (a + b) < 0; break;
        case 1: res = (a + b) < 0; break;
        case 2: res = (a + b) < 0; break;
        case 3: res = (a + b) < 0; break;
        case 4: res = a == b; break;
        case 5: res = a != b; break;
        case 6: res = a && b; break;
        case 7: res = !a || b; break;
        }
    } else if (a == 1) {
        switch (type) {
        case 0: res = *(f32*)&a > *(f32*)&b; break;
        case 1: res = *(f32*)&a >= *(f32*)&b; break;
        case 2: res = *(f32*)&a < *(f32*)&b; break;
        case 3: res = *(f32*)&a <= *(f32*)&b; break;
        case 4: res = *(f32*)&a == *(f32*)&b; break;
        case 5: res = *(f32*)&a != *(f32*)&b; break;
        case 6: res = *(f32*)&a != 0.0 && *(f32*)&b != 0.0; break;
        case 7: res = *(f32*)&a == 0.0 || *(f32*)&b == 0.0; break;
        }
    } else {
        tfsVM_error(lbl_8045F69C + 0x1c5);
    }
    p = *(u8**)(self + 8);
    if (p >= *(u8**)(self + 4)) {
        tfsVM_error(lbl_8045F69C + 0xc8);
    }
    *(u32*)p = *(u32*)self;
    *(u32*)(p + 4) = res;
    p += 8;
    *(u8**)(self + 8) = p;
    {
        u32 depth = (p - *(u8**)self) >> 3;
        if (depth > *(u32*)(self + 0x154)) *(u32*)(self + 0x154) = depth;
    }
    return *(u32*)(self + 0x10) + ((s32*)0)[op[0] * 4];
}
