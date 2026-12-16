// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045F69C[];
extern int lbl_8045F54C[];
extern int OSReport(const char *, ...);
extern void exit(int);
extern void fn_80077EB8();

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
    Var *unk4;
    Var *unk8;
    Var *unkC;
    int unk10;
    int unk14;
    Var *unk18;
    int unk1C;
    char pad[0x144 - 0x20];
    unsigned char unk144;
    char pad2[0x154 - 0x145];
    int *unk154;
} Machine;

static inline Var push(Machine *this, Var v)
{
    Var t;
    Var *p;

    if ((char *)this->unk8 > (char *)this->base + this->unk18->type * 8) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
            }
        }
        fn_80077EB8(this, this->unk14 + this->unk10 * 4);
        exit(1);
    }
    this->unk8 = (Var *)((char *)this->unk8 - 8);
    t = *this->unk8;
    this->unk8->type = 0;
    this->unk8->v.i = 0;
    if ((char *)this->unk8 + 8 >= (char *)this->unkC) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xc8);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xc8);
            }
        }
        fn_80077EB8(this, this->unk14 + this->unk10 * 4);
        exit(1);
    }
    this->unk8->type = v.type;
    this->unk8->v.i = v.v.i;
    this->unk8 = (Var *)((char *)this->unk8 + 8);
    if (*this->unk154 < (this->unk8 - this->base)) {
        *this->unk154 = (this->unk8 - this->base);
    }
    return t;
}

void fn_80077688(Machine *this, Var *arg)
{
    Var v;
    Var w;

    if (this->unk144) {
        fn_80077EB8(this, (char *)this->unk14 + this->unk10 * 4);
    }
    v = push(this, v);
    v = push(this, v);
    if (v.type != 0) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xf1);
    }
    v = push(this, arg[0]);
    if (v.type != 3) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x10e);
    }
    this->unk8 = (Var *)arg[0].v.i;
    this->unkC = *(Var **)((char *)this + 0xc);
}
