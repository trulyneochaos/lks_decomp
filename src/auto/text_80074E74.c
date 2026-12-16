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

Var *fn_80074E74(Machine *this, Var *arg)
{
    switch (arg->type) {
    case 0:
        push(this, 0);
        this->cur[-1].v.i = arg->v.i;
        break;
    case 1: {
        float f = arg->v.f;
        push(this, 1);
        this->cur[-1].v.f = f;
        break;
    }
    case 2: {
        char *s = (char *)this->unk14 + arg->v.i * 4;
        push(this, 2);
        this->cur[-1].v.s = s;
        break;
    }
    }
    return (Var *)((char *)this->unk14 + lbl_8045F54C[arg->type * 4]);
}
