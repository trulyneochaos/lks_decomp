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

static void push(Machine *this, int n)
{
    Var *cur = this->cur;
    if ((char *)cur >= this->sp + this->unk18 * 8) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
            }
        }
        fn_80077EB8(this, this->unk14 + this->unk10 * 4);
        exit(1);
    }
    cur->type = n;
    this->cur = cur + 1;
    n = (this->cur - this->base);
    if (*this->unk154 < n) {
        *this->unk154 = n;
    }
}

Var *fn_80074E74(Machine *this, Var *arg)
{
    switch (arg->type) {
    case 0:
        push(this, 0);
        this->cur[-1].v.i = arg->v.i;
        break;
    case 1:
        push(this, 1);
        this->cur[-1].v.f = arg->v.f;
        break;
    case 2:
        push(this, 2);
        this->cur[-1].v.s = ((char *)this->unk14) + arg->v.i * 4;
        break;
    }
    return (Var *)((char *)this->unk14 + lbl_8045F54C[arg->type * 4]);
}
