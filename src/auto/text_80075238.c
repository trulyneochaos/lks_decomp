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
    Var *sp;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    char pad[0x154 - 0x20];
    int *unk154;
} Machine;

static inline void push(Machine *this, int ty, int val)
{
    Var v; Var v2; Var v3;
    Var *cur;

    if ((char *)this->sp + this->unk18 * 8 < (char *)this->cur) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
            }
        }
        fn_80077EB8(this, this->unk14 + this->unk10 * 4);
        exit(1);
    }
    v.type = 0;
    v.v.i = 0;
    cur = this->cur - 1;
    this->cur = cur;
    v.type = cur->type;
    v.v.i = cur->v.i;
    cur->type = 0;
    cur[1].type = 0;
    v.type = ty;
    v.v.i = val;
    if ((char *)this->cur >= (char *)this->sp) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
            }
        }
        fn_80077EB8(this, this->unk14 + this->unk10 * 4);
        exit(1);
    }
    this->cur->v.i = v.v.i;
    this->cur->type = v.type;
    this->cur++;
    if (*this->unk154 < (this->cur - this->base)) {
        *this->unk154 = (this->cur - this->base);
    }
}

Var *fn_80075238(Machine *this, Var *arg)
{
    int ty = arg->type;

    if (ty != 0 && ty != 1 && ty != 2) {
    } else {
        int val = arg->v.i;
        if (ty == 2) {
            val = (int)((char *)this->unk14 + val * 4);
        }
        push(this, ty, val);
    }
    return (Var *)((char *)this->unk14 + lbl_8045F54C[ty * 4]);
}
