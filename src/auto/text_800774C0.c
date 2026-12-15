// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045F69C[];
extern char lbl_8045F54C[];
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
    Var *end;
    Var *cur;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    char pad[0x154 - 0x20];
    int *unk154;
} Machine;

int fn_800774C0(Machine *this, int *arg)
{
    int idx = arg[0];
    int top = this->unk10 + lbl_8045F54C[idx];
    int n = arg[2] * 8;
    int first;
    int val = this->unkC;

    if (this->cur >= this->base + (this->unk18 << 3)) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                fn_80077EB8(this, this->unk14 + this->unk10 * 4);
                exit(1);
            }
        }
    }

    this->cur -= 8;
    ((Var *)this->cur)->type = 3;
    ((Var *)this->cur)->v.i = val;
    if ((int)((this->cur - this->base) / 8) > *this->unk154) {
        *this->unk154 = (int)((this->cur - this->base) / 8);
    }

    if (this->cur >= this->base + (this->unk18 << 3)) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
                fn_80077EB8(this, this->unk14 + this->unk10 * 4);
                exit(1);
            }
        }
    }

    first = this->cur - this->base;
    this->cur -= n;
    ((Var *)this->cur)->type = 0;
    ((Var *)this->cur)->v.i = top;
    if ((int)((this->cur - this->base) / 8) > *this->unk154) {
        *this->unk154 = (int)((this->cur - this->base) / 8);
    }

    this->unk18 = (int)this->cur + n;
    return -first;
}
