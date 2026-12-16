// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_8045F54C[];
extern char lbl_8045F69C[];
extern int OSReport(const char *, ...);
extern void exit(int);
extern int fn_80077EB8();

typedef struct Var {
    int type;
    union {
        int i;
        float f;
        char *s;
        int i1;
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

Var *fn_80075504(Machine *this, Var *arg)
{
    Var val;
    Var res;
    Var none;
    Var *cur;
    float f;
    if (this->cur <= this->base + this->unk18 * 2) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
                fn_80077EB8(this, this->unk14 + this->unk10 * 4);
                exit(1);
            }
        }
    }
    *(Var **)((char *)this + 8) -= 1;
    val = *(Var *)*(Var **)((char *)this + 8);
    **(int **)((char *)this + 8) = 0;
    *(int *)(*(int *)((char *)this + 8) + 4) = 0;
    *(int *)((char *)this + 8) -= 8;
    val = *(Var *)*(Var **)((char *)this + 8);
    none.type = 0;
    none.v.i = 0;
    res = none;
    switch (val.type) {
    case 0:
        res.type = 0;
        res.v.i = val.v.i + res.v.i;
        cur = this->cur;
        if (cur >= this->base + this->unk18 * 2) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
            if (this->unk14 != 0) {
                if (this->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                    fn_80077EB8(this, this->unk14 + this->unk10 * 4);
                    exit(1);
                }
            }
        }
        cur->type = 0;
        cur->v.i = res.v.i;
        this->cur = cur + 1;
        cur = this->cur;
        if (*this->unk154 < cur - this->base) {
            *this->unk154 = cur - this->base;
        }
        break;
    case 1:
        f = val.v.f + res.v.f;
        res.type = 1;
        res.v.f = f;
        cur = this->cur;
        if (cur >= this->base + this->unk18 * 2) {
            OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
            if (this->unk14 != 0) {
                if (this->unk10 != 0) {
                    OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                    fn_80077EB8(this, this->unk14 + this->unk10 * 4);
                    exit(1);
                }
            }
        }
        cur->type = 1;
        cur->v.f = f;
        this->cur = cur + 1;
        cur = this->cur;
        if (*this->unk154 < cur - this->base) {
            *this->unk154 = cur - this->base;
        }
        break;
    default:
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x12f);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0x12f);
                fn_80077EB8(this, this->unk14 + this->unk10 * 4);
                exit(1);
            }
        }
        break;
    }
    return (Var *)((char *)this->unk14 + lbl_8045F54C[arg->type]);
}
