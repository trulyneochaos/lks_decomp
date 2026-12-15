// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8045F69C[];
extern char lbl_80558958[];
extern int OSReport(const char *, ...);
extern void exit(int);
extern int fn_80090B34(char *, char *, int);
extern int fn_80077EB8();

typedef struct Var {
    int type;
    union {
        int i;
        float f;
        char *s;
    } v;
} Var;

typedef struct Project {
    Var *base;
    int unk4;
    int unk8;
    Var *cur;
    Var *unk14;
} Project;

typedef struct {
    Var *unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    void *unk14;
    struct Project *unk18;
    char pad[0x118 - 0x1c];
    int unk118;
    char pad2[0x146 - 0x11c];
    char unk146;
    char unk147;
    char unk148;
    char unk149;
} Machine2;

int fn_80074104(Machine2 *this, Project *arg)
{
    int c;
    Var *v;

    this->unk18 = 0;
    this->unk14 = 0;
    if (arg == 0) {
        this->unk146 = 0;
        return 0;
    }
    this->unk18 = arg;
    if (fn_80090B34((char *)this->unk18 + 0x1c, lbl_80558958, 4) != 0) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0x8e);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0x8e);
                fn_80077EB8(this, (char *)this->unk14 + this->unk10 * 4);
                exit(1);
            }
        }
    }
    this->unkC = (int)this->unk0;
    this->unk8 = (int)((Var *)this->unk0 + ((int *)this->unk18)[2] * 8);
    this->unk10 = ((int *)this->unk18)[1];
    this->unk14 = (char *)arg + (((int *)this->unk18)[2] + 3 & ~3) + 0xc;
    c = 0;
    for (; c < ((int *)this->unk18)[2]; c++) {
        v = (Var *)((char *)this->unk18 + c * 8);
        ((Var *)this->unkC)[c].type = (unsigned char)v->type;
        ((Var *)this->unkC)[c].v.i = 0;
    }
    if ((char *)this->unkC != 0 && (char *)this->unk8 != 0 && (char *)this->unk18 != 0 && (char *)this->unk14 != 0) {
        c = 1;
    } else {
        c = 0;
    }
    this->unk146 = c;
    c = 0;
    this->unk148 = 0;
    this->unk149 = 0;
    return 1;
}
