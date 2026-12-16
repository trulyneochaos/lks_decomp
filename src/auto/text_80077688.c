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
    int unk4;
    Var *cur;
    Var *sp;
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

    if ((char *)this->cur > (char *)this->base + this->unk18->type * 8) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
            }
        }
        fn_80077EB8(this, this->unk14 + this->unk10 * 4);
        exit(1);
    }
    this->cur--;
    t.type = this->cur->type;
    t.v.i = this->cur->v.i;
    this->cur->type = 0;
    this->cur->v.i = 0;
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
    this->cur->type = v.type;
    this->cur->v.i = v.v.i;
    this->cur++;
    if (*this->unk154 < (this->cur - this->base)) {
        *this->unk154 = (this->cur - this->base);
    }
    return t;
}

void fn_80077688(Machine *this, Var *arg)
{
    Var v;
    Var t;
    Var u;
    Var w;

    if (this->unk144) {
        fn_80077EB8(this, (char *)this->unk14 + this->unk10 * 4);
    }
    t = push(this, v);
    u = push(this, w);
    if (u.type != 0) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xf1);
    }
    w = push(this, arg[0]);
    if (w.type != 3) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x10e);
    }
    this->sp = (Var *)arg[0].v.i;
    this->cur = *(Var **)((char *)this + 0xc);
}
