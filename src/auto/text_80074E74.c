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
    int unk18;
    char pad[0x154 - 0x20];
    int *unk154;
} Machine;

static inline void push(Machine *this, int ty)
{
    Var *cur = this->cur;
    if (cur >= &this->base[this->unk18 * 8]) {
        char *s = lbl_8045F69C + 0xc8;
        char *base = lbl_8045F69C;
        OSReport(base + 0x78, s);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(base + 0x8a, s);
            }
        }
        fn_80077EB8(this, this->unk14 + this->unk10 * 4);
        exit(1);
        return;
    }
    cur->type = ty;
    cur++;
    this->cur = cur;
    {
        int n = cur - this->base;
        if (*this->unk154 < n) {
            *this->unk154 = n;
        }
    }
}

Var *fn_80074E74(Machine *this, Var *arg)
{
    switch (arg->type) {
    case 0: {
        int v = arg->v.i;
        Var *cur = this->cur;
        if (cur >= (Var *)(this->sp + this->unk18 * 8)) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
            if (this->unk14 != 0) {
                if (this->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                }
            }
            fn_80077EB8(this, this->unk14 + this->unk10 * 4);
            exit(1);
        }
        cur->type = 0;
        cur->v.i = v;
        this->cur = cur + 1;
        if (*this->unk154 < (this->cur - this->base)) {
            *this->unk154 = (this->cur - this->base);
        }
        break;
    }
    case 1: {
        float f = arg->v.f;
        Var *cur = this->cur;
        if (cur >= (Var *)(this->sp + this->unk18 * 8)) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
            if (this->unk14 != 0) {
                if (this->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                }
            }
            fn_80077EB8(this, this->unk14 + this->unk10 * 4);
            exit(1);
        }
        cur->type = 1;
        cur->v.f = f;
        this->cur = cur + 1;
        if (*this->unk154 < (this->cur - this->base)) {
            *this->unk154 = (this->cur - this->base);
        }
        break;
    }
    case 2: {
        char *s = (char *)this->unk14 + arg->v.i * 4;
        Var *cur = this->cur;
        if (cur >= (Var *)(this->sp + this->unk18 * 8)) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
            if (this->unk14 != 0) {
                if (this->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                }
            }
            fn_80077EB8(this, this->unk14 + this->unk10 * 4);
            exit(1);
        }
        cur->type = 2;
        cur->v.s = s;
        this->cur = cur + 1;
        if (*this->unk154 < (this->cur - this->base)) {
            *this->unk154 = (this->cur - this->base);
        }
        break;
    }
    }
    return (Var *)((char *)this->unk14 + lbl_8045F54C[arg->type * 4]);
}
